/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "src/asin.y"

#include <stdio.h>
#include <string.h>
#include "header.h"
#include "libtds.h"

extern int yylineno;
extern int yylex(void);
extern int verbosidad;
extern int verTdS;

int nMain = 0;

#line 85 "asin.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "asin.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_INT_ = 3,                       /* INT_  */
  YYSYMBOL_BOOL_ = 4,                      /* BOOL_  */
  YYSYMBOL_TRUE_ = 5,                      /* TRUE_  */
  YYSYMBOL_FALSE_ = 6,                     /* FALSE_  */
  YYSYMBOL_IF_ = 7,                        /* IF_  */
  YYSYMBOL_ELSE_ = 8,                      /* ELSE_  */
  YYSYMBOL_FOR_ = 9,                       /* FOR_  */
  YYSYMBOL_SWITCH_ = 10,                   /* SWITCH_  */
  YYSYMBOL_LESS_ = 11,                     /* LESS_  */
  YYSYMBOL_EQUAL_ = 12,                    /* EQUAL_  */
  YYSYMBOL_GREATER_ = 13,                  /* GREATER_  */
  YYSYMBOL_READ_ = 14,                     /* READ_  */
  YYSYMBOL_PRINT_ = 15,                    /* PRINT_  */
  YYSYMBOL_RETURN_ = 16,                   /* RETURN_  */
  YYSYMBOL_AND_ = 17,                      /* AND_  */
  YYSYMBOL_OR_ = 18,                       /* OR_  */
  YYSYMBOL_IGUAL_ = 19,                    /* IGUAL_  */
  YYSYMBOL_DIF_ = 20,                      /* DIF_  */
  YYSYMBOL_MAYORIGUAL_ = 21,               /* MAYORIGUAL_  */
  YYSYMBOL_MENORIGUAL_ = 22,               /* MENORIGUAL_  */
  YYSYMBOL_MAYOR_ = 23,                    /* MAYOR_  */
  YYSYMBOL_MENOR_ = 24,                    /* MENOR_  */
  YYSYMBOL_ASIG_ = 25,                     /* ASIG_  */
  YYSYMBOL_MAS_ = 26,                      /* MAS_  */
  YYSYMBOL_MENOS_ = 27,                    /* MENOS_  */
  YYSYMBOL_POR_ = 28,                      /* POR_  */
  YYSYMBOL_DIV_ = 29,                      /* DIV_  */
  YYSYMBOL_NOT_ = 30,                      /* NOT_  */
  YYSYMBOL_PARA_ = 31,                     /* PARA_  */
  YYSYMBOL_PARC_ = 32,                     /* PARC_  */
  YYSYMBOL_CORA_ = 33,                     /* CORA_  */
  YYSYMBOL_CORC_ = 34,                     /* CORC_  */
  YYSYMBOL_LLAVA_ = 35,                    /* LLAVA_  */
  YYSYMBOL_LLAVC_ = 36,                    /* LLAVC_  */
  YYSYMBOL_PYC_ = 37,                      /* PYC_  */
  YYSYMBOL_COMA_ = 38,                     /* COMA_  */
  YYSYMBOL_ID_ = 39,                       /* ID_  */
  YYSYMBOL_CTE_ = 40,                      /* CTE_  */
  YYSYMBOL_YYACCEPT = 41,                  /* $accept  */
  YYSYMBOL_programa = 42,                  /* programa  */
  YYSYMBOL_43_1 = 43,                      /* $@1  */
  YYSYMBOL_listDecla = 44,                 /* listDecla  */
  YYSYMBOL_decla = 45,                     /* decla  */
  YYSYMBOL_declaVar = 46,                  /* declaVar  */
  YYSYMBOL_const = 47,                     /* const  */
  YYSYMBOL_tipoSimp = 48,                  /* tipoSimp  */
  YYSYMBOL_declaFunc = 49,                 /* declaFunc  */
  YYSYMBOL_50_2 = 50,                      /* @2  */
  YYSYMBOL_51_3 = 51,                      /* $@3  */
  YYSYMBOL_paramForm = 52,                 /* paramForm  */
  YYSYMBOL_listParamForm = 53,             /* listParamForm  */
  YYSYMBOL_bloque = 54,                    /* bloque  */
  YYSYMBOL_declaVarLocal = 55,             /* declaVarLocal  */
  YYSYMBOL_listInst = 56,                  /* listInst  */
  YYSYMBOL_inst = 57,                      /* inst  */
  YYSYMBOL_instSwitch = 58,                /* instSwitch  */
  YYSYMBOL_Less = 59,                      /* Less  */
  YYSYMBOL_Equal = 60,                     /* Equal  */
  YYSYMBOL_Greater = 61,                   /* Greater  */
  YYSYMBOL_instExpre = 62,                 /* instExpre  */
  YYSYMBOL_instEntSal = 63,                /* instEntSal  */
  YYSYMBOL_instSelec = 64,                 /* instSelec  */
  YYSYMBOL_instIter = 65,                  /* instIter  */
  YYSYMBOL_expreOP = 66,                   /* expreOP  */
  YYSYMBOL_expre = 67,                     /* expre  */
  YYSYMBOL_expreLogic = 68,                /* expreLogic  */
  YYSYMBOL_expreIgual = 69,                /* expreIgual  */
  YYSYMBOL_expreRel = 70,                  /* expreRel  */
  YYSYMBOL_expreAd = 71,                   /* expreAd  */
  YYSYMBOL_expreMul = 72,                  /* expreMul  */
  YYSYMBOL_expreUna = 73,                  /* expreUna  */
  YYSYMBOL_expreSufi = 74,                 /* expreSufi  */
  YYSYMBOL_paramAct = 75,                  /* paramAct  */
  YYSYMBOL_listParamAct = 76,              /* listParamAct  */
  YYSYMBOL_opLogic = 77,                   /* opLogic  */
  YYSYMBOL_opIgual = 78,                   /* opIgual  */
  YYSYMBOL_opRel = 79,                     /* opRel  */
  YYSYMBOL_opAd = 80,                      /* opAd  */
  YYSYMBOL_opMul = 81,                     /* opMul  */
  YYSYMBOL_opUna = 82                      /* opUna  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_uint8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  3
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   163

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  41
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  42
/* YYNRULES -- Number of rules.  */
#define YYNRULES  84
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  154

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   295


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    43,    43,    43,    51,    52,    56,    57,    61,    66,
      73,    87,    88,    89,    93,    94,    99,   104,    98,   117,
     118,   123,   130,   142,   152,   153,   157,   158,   162,   163,
     164,   165,   166,   167,   171,   181,   185,   189,   193,   194,
     198,   205,   212,   219,   226,   227,   231,   233,   248,   273,
     275,   287,   289,   301,   303,   315,   317,   329,   331,   343,
     345,   360,   362,   364,   375,   388,   405,   406,   411,   416,
     424,   425,   429,   430,   434,   435,   436,   437,   441,   442,
     446,   447,   451,   452,   453
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "INT_", "BOOL_",
  "TRUE_", "FALSE_", "IF_", "ELSE_", "FOR_", "SWITCH_", "LESS_", "EQUAL_",
  "GREATER_", "READ_", "PRINT_", "RETURN_", "AND_", "OR_", "IGUAL_",
  "DIF_", "MAYORIGUAL_", "MENORIGUAL_", "MAYOR_", "MENOR_", "ASIG_",
  "MAS_", "MENOS_", "POR_", "DIV_", "NOT_", "PARA_", "PARC_", "CORA_",
  "CORC_", "LLAVA_", "LLAVC_", "PYC_", "COMA_", "ID_", "CTE_", "$accept",
  "programa", "$@1", "listDecla", "decla", "declaVar", "const", "tipoSimp",
  "declaFunc", "@2", "$@3", "paramForm", "listParamForm", "bloque",
  "declaVarLocal", "listInst", "inst", "instSwitch", "Less", "Equal",
  "Greater", "instExpre", "instEntSal", "instSelec", "instIter", "expreOP",
  "expre", "expreLogic", "expreIgual", "expreRel", "expreAd", "expreMul",
  "expreUna", "expreSufi", "paramAct", "listParamAct", "opLogic",
  "opIgual", "opRel", "opAd", "opMul", "opUna", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-47)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     -47,     8,    82,   -47,   -47,   -47,    82,   -47,   -47,   -28,
     -47,   -47,    28,    -4,   -27,   -47,    -2,   -47,   -47,   -47,
      14,     4,    82,   -47,    29,    30,    41,   -47,   -47,    33,
     -47,    82,    40,   -47,   -47,   -47,    82,   -47,    38,     0,
      28,    50,    56,    52,    70,    75,    15,   -47,   -47,   -47,
      15,   -47,   -47,    39,   -47,   -47,   -47,   -47,   -47,   -47,
     -47,    77,     1,    76,    88,    78,    89,   -47,   -47,    17,
      15,    15,    81,    83,    15,    84,    94,    53,    15,    15,
      15,   -47,   -47,   -47,    17,   -47,   -47,    17,   -47,   -47,
     -47,   -47,    17,   -47,   -47,    17,   -47,   -47,    17,    19,
     -47,    97,    98,   -47,   114,    99,   104,   102,   -47,   -47,
     -47,   101,   108,   -47,   107,    76,    88,    78,    89,   -47,
      15,    93,    15,    93,   130,   106,   109,   -47,    15,   -47,
     120,   113,   140,   112,   -47,    93,   137,   -47,   -47,   -47,
      15,   -47,    93,    15,   -47,    93,   115,   -47,   -47,   121,
     -47,   -47,    93,   -47
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       2,     0,     0,     1,    14,    15,     3,     4,     6,     0,
       7,     5,    16,     0,     0,     8,     0,    12,    13,    11,
       0,     0,    19,     9,     0,     0,     0,    20,    10,    21,
      17,     0,     0,    22,    24,    18,    26,    25,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    82,    83,    84,
       0,    26,    39,    63,    61,    27,    33,    29,    30,    31,
      32,     0,    46,    49,    51,    53,    55,    57,    59,     0,
       0,    44,     0,     0,     0,     0,     0,     0,     0,    66,
       0,    38,    70,    71,     0,    72,    73,     0,    76,    77,
      74,    75,     0,    78,    79,     0,    80,    81,     0,    63,
      60,     0,     0,    45,     0,     0,     0,     0,    62,    28,
      47,    68,     0,    67,     0,    50,    52,    54,    56,    58,
       0,     0,     0,     0,     0,     0,     0,    23,     0,    65,
      64,     0,     0,     0,    35,     0,     0,    40,    41,    69,
       0,    64,     0,    44,    36,     0,     0,    48,    42,     0,
      37,    34,     0,    43
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -47,   -47,   -47,   -47,   146,   118,   142,   -19,   -47,   -47,
     -47,   -47,   125,   -47,   -47,   110,    -8,   -47,   -47,   -47,
     -47,   -47,   -47,   -47,   -47,    16,   -46,   -47,    73,    71,
      68,    67,   -20,   -47,   -47,    35,   -47,   -47,   -47,   -47,
     -47,   -47
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     1,     2,     6,     7,     8,    54,     9,    10,    16,
      32,    26,    27,    35,    36,    39,    55,    56,   124,   136,
     146,    57,    58,    59,    60,   102,    61,    62,    63,    64,
      65,    66,    67,    68,   112,   113,    84,    87,    92,    95,
      98,    69
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      75,    17,    18,    25,    76,    17,    18,    41,     3,    42,
      43,    12,    25,    21,    44,    45,    46,    38,    82,    83,
      17,    18,    17,    18,   101,   103,    47,    48,   106,    22,
      49,    50,   110,   111,   114,    51,    19,    52,    24,    53,
      19,    47,    48,    47,    48,    49,    50,    49,    50,   100,
      79,    23,   120,    13,    53,    19,    99,    19,    17,    18,
      41,    14,    42,    43,    78,    15,    28,    44,    45,    29,
      79,    31,    80,    30,   131,    34,   133,    40,   119,    47,
      48,    70,   111,    49,    50,     4,     5,    71,    51,   109,
      52,    72,    53,    19,   147,    85,    86,   103,    17,    18,
      41,    73,    42,    43,    93,    94,    74,    44,    45,    88,
      89,    90,    91,   132,    81,   134,   104,    96,    97,    47,
      48,   107,   105,    49,    50,   123,   108,   144,    51,   121,
      52,   125,    53,    19,   148,   122,   126,   150,   127,   128,
     129,   130,   135,   137,   153,   140,   138,   141,   142,   143,
     145,   151,    11,   152,    37,    20,    33,   115,   116,   149,
     117,    77,   118,   139
};

static const yytype_uint8 yycheck[] =
{
      46,     5,     6,    22,    50,     5,     6,     7,     0,     9,
      10,    39,    31,    40,    14,    15,    16,    36,    17,    18,
       5,     6,     5,     6,    70,    71,    26,    27,    74,    31,
      30,    31,    78,    79,    80,    35,    40,    37,    34,    39,
      40,    26,    27,    26,    27,    30,    31,    30,    31,    69,
      31,    37,    33,    25,    39,    40,    39,    40,     5,     6,
       7,    33,     9,    10,    25,    37,    37,    14,    15,    39,
      31,    38,    33,    32,   120,    35,   122,    39,    98,    26,
      27,    31,   128,    30,    31,     3,     4,    31,    35,    36,
      37,    39,    39,    40,   140,    19,    20,   143,     5,     6,
       7,    31,     9,    10,    26,    27,    31,    14,    15,    21,
      22,    23,    24,   121,    37,   123,    35,    28,    29,    26,
      27,    37,    39,    30,    31,    11,    32,   135,    35,    32,
      37,    32,    39,    40,   142,    37,    32,   145,    36,    38,
      32,    34,    12,    37,   152,    25,    37,    34,     8,    37,
      13,    36,     6,    32,    36,    13,    31,    84,    87,   143,
      92,    51,    95,   128
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    42,    43,     0,     3,     4,    44,    45,    46,    48,
      49,    45,    39,    25,    33,    37,    50,     5,     6,    40,
      47,    40,    31,    37,    34,    48,    52,    53,    37,    39,
      32,    38,    51,    53,    35,    54,    55,    46,    48,    56,
      39,     7,     9,    10,    14,    15,    16,    26,    27,    30,
      31,    35,    37,    39,    47,    57,    58,    62,    63,    64,
      65,    67,    68,    69,    70,    71,    72,    73,    74,    82,
      31,    31,    39,    31,    31,    67,    67,    56,    25,    31,
      33,    37,    17,    18,    77,    19,    20,    78,    21,    22,
      23,    24,    79,    26,    27,    80,    28,    29,    81,    39,
      73,    67,    66,    67,    35,    39,    67,    37,    32,    36,
      67,    67,    75,    76,    67,    69,    70,    71,    72,    73,
      33,    32,    37,    11,    59,    32,    32,    36,    38,    32,
      34,    67,    57,    67,    57,    12,    60,    37,    37,    76,
      25,    34,     8,    37,    57,    13,    61,    67,    57,    66,
      57,    36,    32,    57
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    41,    43,    42,    44,    44,    45,    45,    46,    46,
      46,    47,    47,    47,    48,    48,    50,    51,    49,    52,
      52,    53,    53,    54,    55,    55,    56,    56,    57,    57,
      57,    57,    57,    57,    58,    59,    60,    61,    62,    62,
      63,    63,    64,    65,    66,    66,    67,    67,    67,    68,
      68,    69,    69,    70,    70,    71,    71,    72,    72,    73,
      73,    74,    74,    74,    74,    74,    75,    75,    76,    76,
      77,    77,    78,    78,    79,    79,    79,    79,    80,    80,
      81,    81,    82,    82,    82
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     0,     2,     1,     2,     1,     1,     3,     5,
       6,     1,     1,     1,     1,     1,     0,     0,     8,     0,
       1,     2,     4,     7,     0,     2,     0,     2,     3,     1,
       1,     1,     1,     1,     7,     2,     2,     2,     2,     1,
       5,     5,     7,     9,     0,     1,     1,     3,     6,     1,
       3,     1,     3,     1,     3,     1,     3,     1,     3,     1,
       2,     1,     3,     1,     4,     4,     0,     1,     1,     3,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* $@1: %empty  */
#line 43 "src/asin.y"
          { niv = 0; dvar = 0; cargaContexto(niv); }
#line 1264 "asin.c"
    break;

  case 3: /* programa: $@1 listDecla  */
#line 45 "src/asin.y"
          { if (nMain == 0) yyerror("No existe la funcion main");
            else if (nMain > 1) yyerror("El programa tiene mas de un main");
          }
#line 1272 "asin.c"
    break;

  case 8: /* declaVar: tipoSimp ID_ PYC_  */
#line 62 "src/asin.y"
          { if (!insTdS((yyvsp[-1].ident), VARIABLE, (yyvsp[-2].tipo), niv, dvar, -1))
                yyerror("Identificador repetido");
            else dvar += TALLA_TIPO_SIMPLE;
          }
#line 1281 "asin.c"
    break;

  case 9: /* declaVar: tipoSimp ID_ ASIG_ const PYC_  */
#line 67 "src/asin.y"
          { if ((yyvsp[-1].expre).t != T_ERROR && (yyvsp[-1].expre).t != (yyvsp[-4].tipo))
                yyerror("Error de tipos en la inicializacion de la variable");
            if (!insTdS((yyvsp[-3].ident), VARIABLE, (yyvsp[-4].tipo), niv, dvar, -1))
                yyerror("Identificador repetido");
            else dvar += TALLA_TIPO_SIMPLE;
          }
#line 1292 "asin.c"
    break;

  case 10: /* declaVar: tipoSimp ID_ CORA_ CTE_ CORC_ PYC_  */
#line 74 "src/asin.y"
          { int numelem = (yyvsp[-2].cent);
            if ((yyvsp[-2].cent) <= 0) {
                yyerror("Talla inapropiada del array");
                numelem = 0;
            }
            int refe = insTdA((yyvsp[-5].tipo), numelem);
            if (!insTdS((yyvsp[-4].ident), VARIABLE, T_ARRAY, niv, dvar, refe))
                yyerror("Identificador repetido");
            else dvar += numelem * TALLA_TIPO_SIMPLE;
          }
#line 1307 "asin.c"
    break;

  case 11: /* const: CTE_  */
#line 87 "src/asin.y"
                 { (yyval.expre).t = T_ENTERO; (yyval.expre).d = (yyvsp[0].cent); }
#line 1313 "asin.c"
    break;

  case 12: /* const: TRUE_  */
#line 88 "src/asin.y"
                 { (yyval.expre).t = T_LOGICO; (yyval.expre).d = 1; }
#line 1319 "asin.c"
    break;

  case 13: /* const: FALSE_  */
#line 89 "src/asin.y"
                 { (yyval.expre).t = T_LOGICO; (yyval.expre).d = 0; }
#line 1325 "asin.c"
    break;

  case 14: /* tipoSimp: INT_  */
#line 93 "src/asin.y"
                { (yyval.tipo) = T_ENTERO; }
#line 1331 "asin.c"
    break;

  case 15: /* tipoSimp: BOOL_  */
#line 94 "src/asin.y"
                { (yyval.tipo) = T_LOGICO; }
#line 1337 "asin.c"
    break;

  case 16: /* @2: %empty  */
#line 99 "src/asin.y"
          { niv++; cargaContexto(niv);
            (yyval.cent) = dvar;               /* guarda el dvar global */
            dvar = 0;
          }
#line 1346 "asin.c"
    break;

  case 17: /* $@3: %empty  */
#line 104 "src/asin.y"
          { if (!insTdS((yyvsp[-4].ident), FUNCION, (yyvsp[-5].tipo), niv-1, -1, (yyvsp[-1].par).ref))
                yyerror("Identificador de funcion repetido");
            if (strcmp((yyvsp[-4].ident), "main") == 0) nMain++;
          }
#line 1355 "asin.c"
    break;

  case 18: /* declaFunc: tipoSimp ID_ @2 PARA_ paramForm PARC_ $@3 bloque  */
#line 109 "src/asin.y"
          { if (verTdS) mostrarTdS();
            descargaContexto(niv); niv--;
            dvar = (yyvsp[-5].cent);               /* restaura el dvar global */
          }
#line 1364 "asin.c"
    break;

  case 19: /* paramForm: %empty  */
#line 117 "src/asin.y"
          { (yyval.par).ref = insTdD(-1, T_VACIO); (yyval.par).talla = 0; (yyval.par).err = 0; }
#line 1370 "asin.c"
    break;

  case 20: /* paramForm: listParamForm  */
#line 119 "src/asin.y"
          { (yyval.par) = (yyvsp[0].par); }
#line 1376 "asin.c"
    break;

  case 21: /* listParamForm: tipoSimp ID_  */
#line 124 "src/asin.y"
          { (yyval.par).ref = insTdD(-1, (yyvsp[-1].tipo));
            (yyval.par).talla = TALLA_TIPO_SIMPLE; (yyval.par).err = 0;
            if (!insTdS((yyvsp[0].ident), PARAMETRO, (yyvsp[-1].tipo), niv,
                        -TALLA_SEGENLACES - (yyval.par).talla, -1))
                yyerror("Identificador de parametro repetido");
          }
#line 1387 "asin.c"
    break;

  case 22: /* listParamForm: tipoSimp ID_ COMA_ listParamForm  */
#line 131 "src/asin.y"
          { (yyval.par).ref = insTdD((yyvsp[0].par).ref, (yyvsp[-3].tipo));
            (yyval.par).talla = (yyvsp[0].par).talla + TALLA_TIPO_SIMPLE; (yyval.par).err = 0;
            if (!insTdS((yyvsp[-2].ident), PARAMETRO, (yyvsp[-3].tipo), niv,
                        -TALLA_SEGENLACES - (yyval.par).talla, -1))
                yyerror("Identificador de parametro repetido");
          }
#line 1398 "asin.c"
    break;

  case 23: /* bloque: LLAVA_ declaVarLocal listInst RETURN_ expre PYC_ LLAVC_  */
#line 143 "src/asin.y"
          { INF inf = obtTdD(-1);
            if (inf.tipo == T_ERROR)
                yyerror("Error en la declaracion de la funcion");
            else if ((yyvsp[-2].expre).t != T_ERROR && inf.tipo != (yyvsp[-2].expre).t)
                yyerror("Error de tipos en el 'return'");
          }
#line 1409 "asin.c"
    break;

  case 34: /* instSwitch: SWITCH_ ID_ LLAVA_ Less Equal Greater LLAVC_  */
#line 172 "src/asin.y"
          { SIMB sim = obtTdS((yyvsp[-5].ident));
            if (sim.t == T_ERROR)
                yyerror("Objeto no declarado");
            else if (sim.t != T_ENTERO || sim.ref >= 0)
                yyerror("El selector del SWITCH debe ser una variable de tipo entero");
          }
#line 1420 "asin.c"
    break;

  case 40: /* instEntSal: READ_ PARA_ ID_ PARC_ PYC_  */
#line 199 "src/asin.y"
          { SIMB sim = obtTdS((yyvsp[-2].ident));
            if (sim.t == T_ERROR)
                yyerror("Objeto no declarado");
            else if (sim.t != T_ENTERO || sim.ref >= 0)
                yyerror("La instruccion read requiere una variable de tipo entero");
          }
#line 1431 "asin.c"
    break;

  case 41: /* instEntSal: PRINT_ PARA_ expre PARC_ PYC_  */
#line 206 "src/asin.y"
          { if ((yyvsp[-2].expre).t != T_ERROR && (yyvsp[-2].expre).t != T_ENTERO)
                yyerror("La instruccion print requiere una expresion de tipo entero");
          }
#line 1439 "asin.c"
    break;

  case 42: /* instSelec: IF_ PARA_ expre PARC_ inst ELSE_ inst  */
#line 213 "src/asin.y"
          { if ((yyvsp[-4].expre).t != T_ERROR && (yyvsp[-4].expre).t != T_LOGICO)
                yyerror("La condicion del if debe ser de tipo logico (bool)");
          }
#line 1447 "asin.c"
    break;

  case 43: /* instIter: FOR_ PARA_ expreOP PYC_ expre PYC_ expreOP PARC_ inst  */
#line 220 "src/asin.y"
          { if ((yyvsp[-4].expre).t != T_ERROR && (yyvsp[-4].expre).t != T_LOGICO)
                yyerror("La condicion de control del for debe ser de tipo logico (bool)");
          }
#line 1455 "asin.c"
    break;

  case 44: /* expreOP: %empty  */
#line 226 "src/asin.y"
                       { (yyval.expre).t = T_VACIO; (yyval.expre).d = 0; }
#line 1461 "asin.c"
    break;

  case 45: /* expreOP: expre  */
#line 227 "src/asin.y"
                       { (yyval.expre) = (yyvsp[0].expre); }
#line 1467 "asin.c"
    break;

  case 46: /* expre: expreLogic  */
#line 232 "src/asin.y"
          { (yyval.expre) = (yyvsp[0].expre); }
#line 1473 "asin.c"
    break;

  case 47: /* expre: ID_ ASIG_ expre  */
#line 234 "src/asin.y"
          { SIMB sim = obtTdS((yyvsp[-2].ident));
            (yyval.expre).t = T_ERROR; (yyval.expre).d = 0;
            if (sim.t == T_ERROR)
                yyerror("Objeto no declarado");
            else if (sim.t == T_ARRAY)
                yyerror("No se puede asignar a un array sin indice");
            else if (sim.ref >= 0)
                yyerror("Una funcion no puede usarse como variable");
            else if ((yyvsp[0].expre).t != T_ERROR) {
                if (sim.t != (yyvsp[0].expre).t)
                    yyerror("Error de tipos en la asignacion");
                else (yyval.expre).t = sim.t;
            }
          }
#line 1492 "asin.c"
    break;

  case 48: /* expre: ID_ CORA_ expre CORC_ ASIG_ expre  */
#line 249 "src/asin.y"
          { SIMB sim = obtTdS((yyvsp[-5].ident));
            (yyval.expre).t = T_ERROR; (yyval.expre).d = 0;
            if (sim.t == T_ERROR)
                yyerror("Objeto no declarado");
            else if (sim.t != T_ARRAY)
                yyerror("La variable debe ser de tipo array");
            else {
                DIM dim = obtTdA(sim.ref);
                int ok = 1;
                if ((yyvsp[-3].expre).t != T_ERROR && (yyvsp[-3].expre).t != T_ENTERO) {
                    yyerror("El indice del array debe ser entero");
                    ok = 0;
                }
                if ((yyvsp[0].expre).t != T_ERROR && (yyvsp[0].expre).t != dim.telem) {
                    yyerror("El tipo de la expresion no coincide con el del array");
                    ok = 0;
                }
                if (ok && (yyvsp[-3].expre).t != T_ERROR && (yyvsp[0].expre).t != T_ERROR)
                    (yyval.expre).t = dim.telem;
            }
          }
#line 1518 "asin.c"
    break;

  case 49: /* expreLogic: expreIgual  */
#line 274 "src/asin.y"
          { (yyval.expre) = (yyvsp[0].expre); }
#line 1524 "asin.c"
    break;

  case 50: /* expreLogic: expreLogic opLogic expreIgual  */
#line 276 "src/asin.y"
          { (yyval.expre).t = T_ERROR; (yyval.expre).d = 0;
            if ((yyvsp[-2].expre).t != T_ERROR && (yyvsp[0].expre).t != T_ERROR) {
                if ((yyvsp[-2].expre).t == T_LOGICO && (yyvsp[0].expre).t == T_LOGICO)
                    (yyval.expre).t = T_LOGICO;
                else
                    yyerror("Los operandos de && y || deben ser logicos");
            }
          }
#line 1537 "asin.c"
    break;

  case 51: /* expreIgual: expreRel  */
#line 288 "src/asin.y"
          { (yyval.expre) = (yyvsp[0].expre); }
#line 1543 "asin.c"
    break;

  case 52: /* expreIgual: expreIgual opIgual expreRel  */
#line 290 "src/asin.y"
          { (yyval.expre).t = T_ERROR; (yyval.expre).d = 0;
            if ((yyvsp[-2].expre).t != T_ERROR && (yyvsp[0].expre).t != T_ERROR) {
                if ((yyvsp[-2].expre).t == (yyvsp[0].expre).t && ((yyvsp[-2].expre).t == T_ENTERO || (yyvsp[-2].expre).t == T_LOGICO))
                    (yyval.expre).t = T_LOGICO;
                else
                    yyerror("Los operandos de == y != deben ser del mismo tipo (entero o logico)");
            }
          }
#line 1556 "asin.c"
    break;

  case 53: /* expreRel: expreAd  */
#line 302 "src/asin.y"
          { (yyval.expre) = (yyvsp[0].expre); }
#line 1562 "asin.c"
    break;

  case 54: /* expreRel: expreRel opRel expreAd  */
#line 304 "src/asin.y"
          { (yyval.expre).t = T_ERROR; (yyval.expre).d = 0;
            if ((yyvsp[-2].expre).t != T_ERROR && (yyvsp[0].expre).t != T_ERROR) {
                if ((yyvsp[-2].expre).t == T_ENTERO && (yyvsp[0].expre).t == T_ENTERO)
                    (yyval.expre).t = T_LOGICO;
                else
                    yyerror("Los operandos de la comparacion deben ser enteros");
            }
          }
#line 1575 "asin.c"
    break;

  case 55: /* expreAd: expreMul  */
#line 316 "src/asin.y"
          { (yyval.expre) = (yyvsp[0].expre); }
#line 1581 "asin.c"
    break;

  case 56: /* expreAd: expreAd opAd expreMul  */
#line 318 "src/asin.y"
          { (yyval.expre).t = T_ERROR; (yyval.expre).d = 0;
            if ((yyvsp[-2].expre).t != T_ERROR && (yyvsp[0].expre).t != T_ERROR) {
                if ((yyvsp[-2].expre).t == T_ENTERO && (yyvsp[0].expre).t == T_ENTERO)
                    (yyval.expre).t = T_ENTERO;
                else
                    yyerror("Los operandos de + y - deben ser enteros");
            }
          }
#line 1594 "asin.c"
    break;

  case 57: /* expreMul: expreUna  */
#line 330 "src/asin.y"
          { (yyval.expre) = (yyvsp[0].expre); }
#line 1600 "asin.c"
    break;

  case 58: /* expreMul: expreMul opMul expreUna  */
#line 332 "src/asin.y"
          { (yyval.expre).t = T_ERROR; (yyval.expre).d = 0;
            if ((yyvsp[-2].expre).t != T_ERROR && (yyvsp[0].expre).t != T_ERROR) {
                if ((yyvsp[-2].expre).t == T_ENTERO && (yyvsp[0].expre).t == T_ENTERO)
                    (yyval.expre).t = T_ENTERO;
                else
                    yyerror("Los operandos de * y / deben ser enteros");
            }
          }
#line 1613 "asin.c"
    break;

  case 59: /* expreUna: expreSufi  */
#line 344 "src/asin.y"
          { (yyval.expre) = (yyvsp[0].expre); }
#line 1619 "asin.c"
    break;

  case 60: /* expreUna: opUna expreUna  */
#line 346 "src/asin.y"
          { (yyval.expre).t = T_ERROR; (yyval.expre).d = 0;
            if ((yyvsp[0].expre).t != T_ERROR) {
                if ((yyvsp[-1].cent) == 3) {                      /* NOT */
                    if ((yyvsp[0].expre).t == T_LOGICO) (yyval.expre).t = T_LOGICO;
                    else yyerror("El operador ! requiere un operando logico");
                } else {                            /* + y - unarios */
                    if ((yyvsp[0].expre).t == T_ENTERO) (yyval.expre).t = T_ENTERO;
                    else yyerror("Los operadores unarios + y - requieren un operando entero");
                }
            }
          }
#line 1635 "asin.c"
    break;

  case 61: /* expreSufi: const  */
#line 361 "src/asin.y"
          { (yyval.expre) = (yyvsp[0].expre); }
#line 1641 "asin.c"
    break;

  case 62: /* expreSufi: PARA_ expre PARC_  */
#line 363 "src/asin.y"
          { (yyval.expre) = (yyvsp[-1].expre); }
#line 1647 "asin.c"
    break;

  case 63: /* expreSufi: ID_  */
#line 365 "src/asin.y"
          { SIMB sim = obtTdS((yyvsp[0].ident));
            (yyval.expre).t = T_ERROR; (yyval.expre).d = 0;
            if (sim.t == T_ERROR)
                yyerror("Objeto no declarado");
            else if (sim.t == T_ARRAY)
                yyerror("Un array debe usarse con indice");
            else if (sim.ref >= 0)
                yyerror("Una funcion no puede usarse como variable");
            else (yyval.expre).t = sim.t;
          }
#line 1662 "asin.c"
    break;

  case 64: /* expreSufi: ID_ CORA_ expre CORC_  */
#line 376 "src/asin.y"
          { SIMB sim = obtTdS((yyvsp[-3].ident));
            (yyval.expre).t = T_ERROR; (yyval.expre).d = 0;
            if (sim.t == T_ERROR)
                yyerror("Objeto no declarado");
            else if (sim.t != T_ARRAY)
                yyerror("La variable debe ser de tipo array");
            else {
                if ((yyvsp[-1].expre).t != T_ERROR && (yyvsp[-1].expre).t != T_ENTERO)
                    yyerror("El indice del array debe ser entero");
                (yyval.expre).t = obtTdA(sim.ref).telem;
            }
          }
#line 1679 "asin.c"
    break;

  case 65: /* expreSufi: ID_ PARA_ paramAct PARC_  */
#line 389 "src/asin.y"
          { SIMB sim = obtTdS((yyvsp[-3].ident));
            (yyval.expre).t = T_ERROR; (yyval.expre).d = 0;
            if (sim.t == T_ERROR)
                yyerror("Objeto no declarado");
            else if (sim.t == T_ARRAY || sim.ref < 0)
                yyerror("El identificador no es una funcion");
            else if (!(yyvsp[-1].par).err) {
                if (!cmpDom(sim.ref, (yyvsp[-1].par).ref))
                    yyerror("En el dominio de los parametros actuales");
                else (yyval.expre).t = obtTdD(sim.ref).tipo;   /* tipo del rango de la funcion */
            }
          }
#line 1696 "asin.c"
    break;

  case 66: /* paramAct: %empty  */
#line 405 "src/asin.y"
          { (yyval.par).ref = insTdD(-1, T_VACIO); (yyval.par).talla = 0; (yyval.par).err = 0; }
#line 1702 "asin.c"
    break;

  case 67: /* paramAct: listParamAct  */
#line 407 "src/asin.y"
          { (yyval.par) = (yyvsp[0].par); }
#line 1708 "asin.c"
    break;

  case 68: /* listParamAct: expre  */
#line 412 "src/asin.y"
          { (yyval.par).ref = insTdD(-1, (yyvsp[0].expre).t);
            (yyval.par).talla = TALLA_TIPO_SIMPLE;
            (yyval.par).err = ((yyvsp[0].expre).t == T_ERROR);
          }
#line 1717 "asin.c"
    break;

  case 69: /* listParamAct: expre COMA_ listParamAct  */
#line 417 "src/asin.y"
          { (yyval.par).ref = insTdD((yyvsp[0].par).ref, (yyvsp[-2].expre).t);
            (yyval.par).talla = (yyvsp[0].par).talla + TALLA_TIPO_SIMPLE;
            (yyval.par).err = ((yyvsp[-2].expre).t == T_ERROR) || (yyvsp[0].par).err;
          }
#line 1726 "asin.c"
    break;

  case 82: /* opUna: MAS_  */
#line 451 "src/asin.y"
                    { (yyval.cent) = 1; }
#line 1732 "asin.c"
    break;

  case 83: /* opUna: MENOS_  */
#line 452 "src/asin.y"
                    { (yyval.cent) = 2; }
#line 1738 "asin.c"
    break;

  case 84: /* opUna: NOT_  */
#line 453 "src/asin.y"
                    { (yyval.cent) = 3; }
#line 1744 "asin.c"
    break;


#line 1748 "asin.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 456 "src/asin.y"

