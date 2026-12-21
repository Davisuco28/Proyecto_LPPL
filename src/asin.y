 %{
#include <stdio.h>
#include <string.h>
#include "header.h"
#include "libtds.h"
#include "libgci.h"

extern int yylineno;
extern int yylex(void);
extern int verbosidad;
extern int verTdS;

%}

%union {
    char *ident;
    int cent;
    struct {
        int t;      /* tipo de la expresion */
        int d;      /* desplazamiento/valor auxiliar */
    } expre;
    int tipo;
    struct { int ref; int talla; int err; } par;
}

%token INT_ BOOL_ TRUE_ FALSE_ IF_ ELSE_ FOR_ SWITCH_
%token LESS_ EQUAL_ GREATER_ READ_ PRINT_ RETURN_
%token AND_ OR_ IGUAL_ DIF_ MAYORIGUAL_ MENORIGUAL_ MAYOR_ MENOR_
%token ASIG_ MAS_ MENOS_ POR_ DIV_ NOT_
%token PARA_ PARC_ CORA_ CORC_ LLAVA_ LLAVC_ PYC_ COMA_

%token <ident> ID_
%token <cent> CTE_

%type <tipo> tipoSimp
%type <expre> const expre expreLogic expreIgual expreRel expreAd expreMul expreUna expreSufi expreOP bloque
%type <cent> opUna opLogic opIgual opRel opAd opMul
%type <par> paramForm listParamForm paramAct listParamAct

%%

programa
        : { niv = 0; dvar = 0; cargaContexto(niv);
            $<cent>$ = creaLans(si);
            emite(INCTOP, crArgNul(), crArgNul(), crArgEnt(-1));   /* talla globales: se completa al final */
          }
          { $<cent>$ = creaLans(si);
            emite(GOTOS, crArgNul(), crArgNul(), crArgEtq(-1));    /* salto a main: se completa al final */
          }
          listDecla
          { SIMB sim = obtTdS("main");
            if (sim.t == T_ERROR || sim.t == T_ARRAY || sim.ref < 0)
                yyerror("No existe la funcion main");      /* no esta, o no es una funcion */
            else
                completaLans($<cent>2, crArgEtq(sim.d));   /* sim.d = direccion de entrada de main */
            completaLans($<cent>1, crArgEnt(dvar));        /* dvar = talla del segmento global */
          }
        ;

listDecla
        : decla
        | listDecla decla
        ;

decla
        : declaVar
        | declaFunc
        ;

declaVar
        : tipoSimp ID_ PYC_
          { if (!insTdS($2, VARIABLE, $1, niv, dvar, -1))
                yyerror("Identificador repetido");
            else dvar += TALLA_TIPO_SIMPLE;
          }
        | tipoSimp ID_ ASIG_ const PYC_
          { if ($4.t != T_ERROR && $4.t != $1)
                yyerror("Error de tipos en la inicializacion de la variable");
            if (!insTdS($2, VARIABLE, $1, niv, dvar, -1))
                yyerror("Identificador repetido");
            else {
                emite(EASIG, crArgPos(niv,$4.d), crArgNul(), crArgPos(niv, dvar));
                dvar += TALLA_TIPO_SIMPLE;
            }
          }
        | tipoSimp ID_ CORA_ CTE_ CORC_ PYC_
          { int numelem = $4;
            if ($4 <= 0) {
                yyerror("Talla inapropiada del array");
                numelem = 0;
            }
            int refe = insTdA($1, numelem);
            if (!insTdS($2, VARIABLE, T_ARRAY, niv, dvar, refe))
                yyerror("Identificador repetido");
            else dvar += numelem * TALLA_TIPO_SIMPLE;
          }
        ;

const
        : CTE_
          { $$.t = T_ENTERO; $$.d = creaVarTemp();
            emite(EASIG, crArgEnt($1), crArgNul(), crArgPos(niv, $$.d));
          }
        | TRUE_
          { $$.t = T_LOGICO;
            $$.d = creaVarTemp();
            emite(EASIG, crArgEnt(1), crArgNul(), crArgPos(niv, $$.d));
          }
        | FALSE_
          { $$.t = T_LOGICO;
            $$.d = creaVarTemp();
            emite(EASIG, crArgEnt(0), crArgNul(), crArgPos(niv, $$.d));
          }
        ;

tipoSimp
        : INT_  { $$ = T_ENTERO; }
        | BOOL_ { $$ = T_LOGICO; }
        ;

declaFunc
        : tipoSimp ID_
          { niv++; cargaContexto(niv);
            $<cent>$ = dvar;                 /* guarda el dvar global */
            dvar = 0;
          }
          PARA_ paramForm PARC_
          { /* desp de la funcion = direccion de entrada (la usara CALL) */
            if (!insTdS($2, FUNCION, $1, niv-1, si, $5.ref)) {
                if (strcmp($2, "main") == 0)
                    yyerror("El programa tiene mas de un main");
                else
                    yyerror("Identificador de funcion repetido");
            }

            emite(PUSHFP, crArgNul(), crArgNul(), crArgNul());
            emite(FPTOP,  crArgNul(), crArgNul(), crArgNul());
            $<cent>$ = creaLans(si);
            emite(INCTOP, crArgNul(), crArgNul(), crArgEnt(-1));   /* se completa abajo */
          }
          bloque
          { /* valor de retorno: hueco justo debajo de los parametros */
            emite(EASIG, crArgPos(niv, $8.d), crArgNul(),
                  crArgPos(niv, -TALLA_SEGENLACES - $5.talla - TALLA_TIPO_SIMPLE));

            emite(TOPFP, crArgNul(), crArgNul(), crArgNul());
            emite(FPPOP, crArgNul(), crArgNul(), crArgNul());
            if (strcmp($2, "main") == 0) emite(FIN, crArgNul(), crArgNul(), crArgNul());
            else                         emite(RET, crArgNul(), crArgNul(), crArgNul());

            /* dvar = locales + temporales de la funcion */
            completaLans($<cent>7, crArgEnt(dvar));

            if (verTdS) mostrarTdS();
            descargaContexto(niv); niv--;
            dvar = $<cent>3;                 /* restaura el dvar global */
          }
        ;

paramForm
        : /* lambda */
          { $$.ref = insTdD(-1, T_VACIO); $$.talla = 0; $$.err = 0; }
        | listParamForm
          { $$ = $1; }
        ;

listParamForm
        : tipoSimp ID_
          { $$.ref = insTdD(-1, $1);
            $$.talla = TALLA_TIPO_SIMPLE; $$.err = 0;
            if (!insTdS($2, PARAMETRO, $1, niv,
                        -TALLA_SEGENLACES - $$.talla, -1))
                yyerror("Identificador de parametro repetido");
          }
        | tipoSimp ID_ COMA_ listParamForm
          { $$.ref = insTdD($4.ref, $1);
            $$.talla = $4.talla + TALLA_TIPO_SIMPLE; $$.err = 0;
            if (!insTdS($2, PARAMETRO, $1, niv,
                        -TALLA_SEGENLACES - $$.talla, -1))
                yyerror("Identificador de parametro repetido");
          }
        ;

/* obtTdD(-1) devuelve la informacion de la funcion que se esta compilando;
   si su declaracion fallo (p.ej. identificador repetido) tipo == T_ERROR   */
bloque
        : LLAVA_ declaVarLocal listInst RETURN_ expre PYC_ LLAVC_
          { INF inf = obtTdD(-1);
            if (inf.tipo == T_ERROR)
                yyerror("Error en la declaracion de la funcion");
            else if ($5.t != T_ERROR && inf.tipo != $5.t)
                yyerror("Error de tipos en el 'return'");
            $$ = $5;                         /* sube t y d de la expresion del return */
          }
        ;

declaVarLocal
        : /* lambda */
        | declaVarLocal declaVar
        ;

listInst
        : /* lambda */
        | listInst inst
        ;

inst
        : LLAVA_ listInst LLAVC_
        | instExpre
        | instEntSal
        | instSelec
        | instIter
        | instSwitch
        ;

/*****************************************************************************/
/*  TRABAJADOR 2: estructuras de control (if-else, for, switch) con LANS     */
/*****************************************************************************/

/* if (expre) inst else inst
       <condicion>
       EIGUAL cond, 0 -> ELSE      (LANS $5)
       <then>
       GOTOS -> FIN                (LANS $7)
   ELSE: <else>
   FIN:                                                                      */
instSelec
        : IF_ PARA_ expre PARC_
          { if ($3.t != T_ERROR && $3.t != T_LOGICO)
                yyerror("La condicion del if debe ser de tipo logico (bool)");
            $<cent>$ = creaLans(si);
            emite(EIGUAL, crArgPos(niv, $3.d), crArgEnt(0), crArgEtq(-1));
          }
          inst
          { $<cent>$ = creaLans(si);
            emite(GOTOS, crArgNul(), crArgNul(), crArgEtq(-1));
            completaLans($<cent>5, crArgEtq(si));     /* salto falso -> else */
          }
          ELSE_ inst
          { completaLans($<cent>7, crArgEtq(si));     /* fin del then -> fin */
          }
        ;

/* for (expreOP ; expre ; expreOP) inst
       <init>
   COND: <condicion>                       ($5 = direccion COND)
       EIGUAL cond, 0 -> FIN               (LANS $8)
       GOTOS -> CUERPO                     (LANS $9)
   INC:  <incremento>                      ($10 = direccion INC)
       GOTOS -> COND
   CUERPO: <inst>
       GOTOS -> INC
   FIN:                                                                      */
instIter
        : FOR_ PARA_ expreOP PYC_
          { $<cent>$ = si; }                          /* $5: direccion COND  */
          expre PYC_
          { if ($6.t != T_ERROR && $6.t != T_LOGICO)
                yyerror("La condicion de control del for debe ser de tipo logico (bool)");
            $<cent>$ = creaLans(si);                  /* $8: salida del for  */
            emite(EIGUAL, crArgPos(niv, $6.d), crArgEnt(0), crArgEtq(-1));
          }
          { $<cent>$ = creaLans(si);                  /* $9: salto al cuerpo */
            emite(GOTOS, crArgNul(), crArgNul(), crArgEtq(-1));
          }
          { $<cent>$ = si; }                          /* $10: direccion INC  */
          expreOP PARC_
          { if ($3.t != T_ERROR && $3.t != T_VACIO &&
                $3.t != T_ENTERO && $3.t != T_LOGICO)
                yyerror("La expresion inicial del 'for' debe ser de tipo simple");
            if ($11.t != T_ERROR && $11.t != T_VACIO &&
                $11.t != T_ENTERO && $11.t != T_LOGICO)
                yyerror("La expresion final del 'for' debe ser de tipo simple");
            emite(GOTOS, crArgNul(), crArgNul(), crArgEtq($<cent>5));  /* -> COND */
            completaLans($<cent>9, crArgEtq(si));     /* salto -> CUERPO     */
          }
          inst
          { emite(GOTOS, crArgNul(), crArgNul(), crArgEtq($<cent>10));   /* -> INC */
            completaLans($<cent>8, crArgEtq(si));     /* salida del for -> FIN */
          }
        ;

/* SWITCH ID { LESS inst EQUAL inst GREATER inst }
   SUPUESTO: se compara el valor de ID con 0. Si el enunciado dice otra cosa,
   cambiar los dos crArgEnt(0) de las acciones $4 y $5.
       EMEN   id, 0 -> LESS        (LANS $4)
       EIGUAL id, 0 -> EQUAL       (LANS $5)
       GOTOS        -> GREATER     (LANS $6)
   LESS:    <inst> ; GOTOS -> FIN  (LANS $10)
   EQUAL:   <inst> ; GOTOS -> FIN  (LANS $14 = $10 fusionada con esta)
   GREATER: <inst>
   FIN:                                                                      */
instSwitch
        : SWITCH_ ID_ LLAVA_
          { SIMB sim = obtTdS($2);
            if (sim.t == T_ERROR)
                yyerror("Objeto no declarado");
            else if (sim.t != T_ENTERO || sim.ref >= 0)
                yyerror("El selector del SWITCH debe ser una variable de tipo entero");
            $<cent>$ = creaLans(si);                                        /* $4 */
            emite(EMEN, crArgPos(sim.n, sim.d), crArgEnt(0), crArgEtq(-1));
          }
          { SIMB sim = obtTdS($2);
            $<cent>$ = creaLans(si);                                        /* $5 */
            emite(EIGUAL, crArgPos(sim.n, sim.d), crArgEnt(0), crArgEtq(-1));
          }
          { $<cent>$ = creaLans(si);                                        /* $6 */
            emite(GOTOS, crArgNul(), crArgNul(), crArgEtq(-1));
          }
          LESS_
          { completaLans($<cent>4, crArgEtq(si)); }                         /* $8 */
          inst                                                              /* $9 */
          { $<cent>$ = creaLans(si);                                        /* $10 */
            emite(GOTOS, crArgNul(), crArgNul(), crArgEtq(-1));
          }
          EQUAL_
          { completaLans($<cent>5, crArgEtq(si)); }                         /* $12 */
          inst                                                              /* $13 */
          { $<cent>$ = fusionaLans($<cent>10, creaLans(si));                /* $14 */
            emite(GOTOS, crArgNul(), crArgNul(), crArgEtq(-1));
          }
          GREATER_
          { completaLans($<cent>6, crArgEtq(si)); }                         /* $16 */
          inst                                                              /* $17 */
          LLAVC_
          { completaLans($<cent>14, crArgEtq(si)); }                        /* $19 */
        ;

/*****************************************************************************/
/*  Fin de la parte del trabajador 2. Resto de reglas (companeros).          */
/*****************************************************************************/

instExpre
        : expre PYC_
        | PYC_
        ;

instEntSal
        : READ_ PARA_ ID_ PARC_ PYC_
          { SIMB sim = obtTdS($3);
            if (sim.t == T_ERROR)
                yyerror("Objeto no declarado");
            else if (sim.t != T_ENTERO || sim.ref >= 0)
                yyerror("La instruccion read requiere una variable de tipo entero");
            else
                emite(EREAD, crArgNul(), crArgNul(), crArgPos(sim.n, sim.d));
          }
        | PRINT_ PARA_ expre PARC_ PYC_
          { if ($3.t != T_ERROR && $3.t != T_ENTERO)
                yyerror("La instruccion print requiere una expresion de tipo entero");
            else if ($3.t != T_ERROR)
                emite(EWRITE, crArgNul(), crArgNul(), crArgPos(niv, $3.d));
          }
        ;

expreOP
        : /* lambda */ { $$.t = T_VACIO; $$.d = 0; }
        | expre        { $$ = $1; }
        ;

expre
        : expreLogic
          { $$ = $1; }
        | ID_ ASIG_ expre
          { SIMB sim = obtTdS($1);
            $$.t = T_ERROR; $$.d = 0;
            if (sim.t == T_ERROR)
                yyerror("Objeto no declarado");
            else if (sim.t == T_ARRAY)
                yyerror("No se puede asignar a un array sin indice");
            else if (sim.ref >= 0)
                yyerror("Una funcion no puede usarse como variable");
            else if ($3.t != T_ERROR) {
                if (sim.t != $3.t)
                    yyerror("Error de tipos en la asignacion");
                else {
                    $$.t = sim.t;
                    emite(EASIG, crArgPos(niv, $3.d), crArgNul(), crArgPos(sim.n, sim.d));
                    $$.d = creaVarTemp();
                    emite(EASIG, crArgPos(sim.n, sim.d), crArgNul(), crArgPos(niv, $$.d));
                }
            }
          }
        | ID_ CORA_ expre CORC_ ASIG_ expre
          { SIMB sim = obtTdS($1);
            $$.t = T_ERROR; $$.d = 0;
            if (sim.t == T_ERROR)
                yyerror("Objeto no declarado");
            else if (sim.t != T_ARRAY)
                yyerror("La variable debe ser de tipo array");
            else {
                DIM dim = obtTdA(sim.ref);
                int ok = 1;
                if ($3.t != T_ERROR && $3.t != T_ENTERO) {
                    yyerror("El indice del array debe ser entero");
                    ok = 0;
                }
                if ($6.t != T_ERROR && $6.t != dim.telem) {
                    yyerror("El tipo de la expresion no coincide con el del array");
                    ok = 0;
                }
                if (ok && $3.t != T_ERROR && $6.t != T_ERROR) {
                    $$.t = dim.telem;
                    emite(EVA, crArgPos(sim.n, sim.d), crArgPos(niv, $3.d), crArgPos(niv, $6.d));
                    $$.d = creaVarTemp();
                    emite(EASIG, crArgPos(niv, $6.d), crArgNul(), crArgPos(niv, $$.d));
                }
            }
          }
        ;

expreLogic
        : expreIgual
          { $$ = $1; }
        | expreLogic opLogic expreIgual
          { $$.t = T_ERROR; $$.d = 0;
            if ($1.t != T_ERROR && $3.t != T_ERROR) {
                if ($1.t == T_LOGICO && $3.t == T_LOGICO){
                    $$.t = T_LOGICO;
                    $$.d = creaVarTemp();
                    if ($2 == AND_) {
                        emite(EASIG, crArgEnt(0), crArgNul(), crArgPos(niv, $$.d));
                        emite(EIGUAL, crArgPos(niv, $1.d), crArgEnt(0), crArgEtq(si + 3));
                        emite(EIGUAL, crArgPos(niv, $3.d), crArgEnt(0), crArgEtq(si + 2));
                        emite(EASIG, crArgEnt(1), crArgNul(), crArgPos(niv, $$.d));
                    } else {
                        emite(EASIG, crArgEnt(1), crArgNul(), crArgPos(niv, $$.d));
                        emite(EDIST, crArgPos(niv, $1.d), crArgEnt(0), crArgEtq(si + 3));
                        emite(EDIST, crArgPos(niv, $3.d), crArgEnt(0), crArgEtq(si + 2));
                        emite(EASIG, crArgEnt(0), crArgNul(), crArgPos(niv, $$.d));
                    }
                }
                else{
                    yyerror("Los operandos de && y || deben ser logicos");
                }
            }
          }
        ;

expreIgual
        : expreRel
          { $$ = $1;
            $$.d = $1.d;
          }
        | expreIgual opIgual expreRel
          { $$.t = T_ERROR; $$.d = 0;
            if ($1.t != T_ERROR && $3.t != T_ERROR) {
                if ($1.t == $3.t && ($1.t == T_ENTERO || $1.t == T_LOGICO)){
                    $$.t = T_LOGICO;
                    $$.d = creaVarTemp();
                    emite(EASIG,crArgEnt(0),crArgNul(),crArgPos(niv,$$.d));
                    emite($2,crArgPos(niv,$1.d),crArgPos(niv,$3.d),crArgEtq(si + 2));
                    emite(GOTOS,crArgNul(),crArgNul(),crArgEtq(si + 2));
                    emite(EASIG,crArgEnt(1),crArgNul(),crArgPos(niv,$$.d));
                }
                else
                    yyerror("Los operandos de == y != deben ser del mismo tipo (entero o logico)");
            }
          }
        ;

expreRel
        : expreAd
          { $$ = $1;
            $$.d = $1.d;
          }
        | expreRel opRel expreAd
          { $$.t = T_ERROR; $$.d = 0;
            if ($1.t != T_ERROR && $3.t != T_ERROR) {
                if ($1.t == T_ENTERO && $3.t == T_ENTERO){
                    $$.t = T_LOGICO;
                    $$.d = creaVarTemp();
                    emite(EASIG,crArgEnt(0),crArgNul(),crArgPos(niv,$$.d));
                    emite($2,crArgPos(niv,$1.d),crArgPos(niv,$3.d),crArgEtq(si + 2));
                    emite(GOTOS,crArgNul(),crArgNul(),crArgEtq(si + 2));
                    emite(EASIG,crArgEnt(1),crArgNul(),crArgPos(niv,$$.d));
                }
                else
                    yyerror("Los operandos de la comparacion deben ser enteros");
            }
          }
        ;

expreAd
        : expreMul
          { $$ = $1;
            $$.d = $1.d;
          }
        | expreAd opAd expreMul
          { $$.t = T_ERROR; $$.d = 0;
            if ($1.t != T_ERROR && $3.t != T_ERROR) {
                if ($1.t == T_ENTERO && $3.t == T_ENTERO)
                    $$.t = T_ENTERO;
                else
                    yyerror("Los operandos de + y - deben ser enteros");

            $$.d = creaVarTemp();
            emite($2,crArgPos(niv,$1.d),crArgPos(niv,$3.d),crArgPos(niv,$$.d));
            }
          }
        ;

expreMul
        : expreUna
          { $$ = $1;
            $$.d = $1.d;
          }
        | expreMul opMul expreUna
          { $$.t = T_ERROR; $$.d = 0;
            if ($1.t != T_ERROR && $3.t != T_ERROR) {
                if ($1.t == T_ENTERO && $3.t == T_ENTERO)
                    $$.t = T_ENTERO;
                else
                    yyerror("Los operandos de * y / deben ser enteros");

            $$.d = creaVarTemp();
            emite($2,crArgPos(niv,$1.d),crArgPos(niv,$3.d),crArgPos(niv,$$.d));

            }
          }
        ;

expreUna
        : expreSufi
          { $$ = $1; }
        | opUna expreUna
          { $$.t = T_ERROR; $$.d = 0;
            if ($2.t != T_ERROR) {
                if ($1 == 3) {                      /* NOT '!' */
                    if ($2.t == T_LOGICO) {
                        $$.t = T_LOGICO;
                        $$.d = creaVarTemp();
                        /* Si $2 == 0 -> resultado 1; si $2 != 0 -> resultado 0 */
                        emite(EASIG, crArgEnt(1), crArgNul(), crArgPos(niv, $$.d));
                        emite(EIGUAL, crArgPos(niv, $2.d), crArgEnt(0), crArgEtq(si + 2));
                        emite(EASIG, crArgEnt(0), crArgNul(), crArgPos(niv, $$.d));
                    } else {
                        yyerror("El operador ! requiere un operando logico");
                    }
                } else {                            /* + y - unarios */
                    if ($2.t == T_ENTERO) {
                        $$.t = T_ENTERO;
                        $$.d = creaVarTemp();
                        if ($1 == 1) {              /* '+' unario */
                            emite(EASIG, crArgPos(niv, $2.d), crArgNul(), crArgPos(niv, $$.d));
                        } else {                    /* '-' unario */
                            emite(ESIG, crArgPos(niv, $2.d), crArgNul(), crArgPos(niv, $$.d));
                        }
                    } else {
                        yyerror("Los operadores unarios + y - requieren un operando entero");
                    }
                }
            }
          }
        ;

expreSufi
        : const
          { $$ = $1; }
        | PARA_ expre PARC_
          { $$ = $2; }
        | ID_
          { SIMB sim = obtTdS($1);
            $$.t = T_ERROR; $$.d = 0;
            if (sim.t == T_ERROR)
                yyerror("Objeto no declarado");
            else if (sim.t == T_ARRAY)
                yyerror("Un array debe usarse con indice");
            else if (sim.ref >= 0)
                yyerror("Una funcion no puede usarse como variable");
            else {
                $$.t = sim.t;
                $$.d = creaVarTemp();
                emite(EASIG, crArgPos(sim.n, sim.d), crArgNul(), crArgPos(niv, $$.d));
            }
          }
        | ID_ CORA_ expre CORC_
          { SIMB sim = obtTdS($1);
            $$.t = T_ERROR; $$.d = 0;
            if (sim.t == T_ERROR)
                yyerror("Objeto no declarado");
            else if (sim.t != T_ARRAY)
                yyerror("La variable debe ser de tipo array");
            else {
                DIM dim = obtTdA(sim.ref);
                if ($3.t != T_ERROR && $3.t != T_ENTERO)
                    yyerror("El indice del array debe ser entero");
                $$.t = dim.telem;
                if ($3.t != T_ERROR) {
                    $$.d = creaVarTemp();
                    emite(EAV, crArgPos(sim.n, sim.d), crArgPos(niv, $3.d), crArgPos(niv, $$.d));
                }
            }
          }
        | ID_ PARA_
          { emite(EPUSH, crArgNul(), crArgNul(), crArgEnt(0)); }   /* hueco del valor de retorno */
          paramAct PARC_
          { SIMB sim = obtTdS($1);
            $$.t = T_ERROR; $$.d = 0;
            if (sim.t == T_ERROR)
                yyerror("Objeto no declarado");
            else if (sim.t == T_ARRAY || sim.ref < 0)
                yyerror("El identificador no es una funcion");
            else if (!$4.err) {
                if (!cmpDom(sim.ref, $4.ref))
                    yyerror("En el dominio de los parametros actuales");
                else {
                    $$.t = obtTdD(sim.ref).tipo;
                    emite(CALL,   crArgNul(), crArgNul(), crArgEtq(sim.d));
                    emite(DECTOP, crArgNul(), crArgNul(), crArgEnt($4.talla));
                    $$.d = creaVarTemp();
                    emite(EPOP,   crArgNul(), crArgNul(), crArgPos(niv, $$.d));
                }
            }
          }
        ;

paramAct
        : /* lambda */
          { $$.ref = insTdD(-1, T_VACIO); $$.talla = 0; $$.err = 0; }
        | listParamAct
          { $$ = $1; }
        ;

listParamAct
        : expre
          { emite(EPUSH, crArgNul(), crArgNul(), crArgPos(niv, $1.d));
            $$.ref = insTdD(-1, $1.t);
            $$.talla = TALLA_TIPO_SIMPLE;
            $$.err = ($1.t == T_ERROR);
          }
        | expre
          { emite(EPUSH, crArgNul(), crArgNul(), crArgPos(niv, $1.d)); }
          COMA_ listParamAct
          { $$.ref = insTdD($4.ref, $1.t);
            $$.talla = $4.talla + TALLA_TIPO_SIMPLE;
            $$.err = ($1.t == T_ERROR) || $4.err;
          }
        ;

opLogic
        : AND_ { $$ = AND_;}
        | OR_  { $$ = OR_;}
        ;

opIgual
        : IGUAL_ {$$ = EIGUAL;}
        | DIF_ {$$ = EDIST;}
        ;

opRel
        : MAYOR_ {$$ = EMAY;}
        | MENOR_ {$$ = EMEN;}
        | MAYORIGUAL_ {$$ = EMAYEQ;}
        | MENORIGUAL_ {$$ = EMENEQ;}
        ;

opAd
        : MAS_ {$$ = ESUM;}
        | MENOS_ {$$ = EDIF;}
        ;

opMul
        : POR_ {$$ = EMULT;}
        | DIV_ {$$ = EDIVI;}
        ;

opUna
        : MAS_      { $$ = 1; }
        | MENOS_    { $$ = 2; }
        | NOT_      { $$ = 3; }
        ;

%%
