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
#include "libgci.h"

extern int yylineno;
extern int yylex(void);
extern int verbosidad;
extern int verTdS;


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
  YYSYMBOL_43_1 = 43,                      /* @1  */
  YYSYMBOL_44_2 = 44,                      /* @2  */
  YYSYMBOL_listDecla = 45,                 /* listDecla  */
  YYSYMBOL_decla = 46,                     /* decla  */
  YYSYMBOL_declaVar = 47,                  /* declaVar  */
  YYSYMBOL_const = 48,                     /* const  */
  YYSYMBOL_tipoSimp = 49,                  /* tipoSimp  */
  YYSYMBOL_declaFunc = 50,                 /* declaFunc  */
  YYSYMBOL_51_3 = 51,                      /* @3  */
  YYSYMBOL_52_4 = 52,                      /* @4  */
  YYSYMBOL_paramForm = 53,                 /* paramForm  */
  YYSYMBOL_listParamForm = 54,             /* listParamForm  */
  YYSYMBOL_bloque = 55,                    /* bloque  */
  YYSYMBOL_declaVarLocal = 56,             /* declaVarLocal  */
  YYSYMBOL_listInst = 57,                  /* listInst  */
  YYSYMBOL_inst = 58,                      /* inst  */
  YYSYMBOL_instSelec = 59,                 /* instSelec  */
  YYSYMBOL_60_5 = 60,                      /* @5  */
  YYSYMBOL_61_6 = 61,                      /* @6  */
  YYSYMBOL_instIter = 62,                  /* instIter  */
  YYSYMBOL_63_7 = 63,                      /* @7  */
  YYSYMBOL_64_8 = 64,                      /* @8  */
  YYSYMBOL_65_9 = 65,                      /* @9  */
  YYSYMBOL_66_10 = 66,                     /* @10  */
  YYSYMBOL_67_11 = 67,                     /* $@11  */
  YYSYMBOL_instSwitch = 68,                /* instSwitch  */
  YYSYMBOL_69_12 = 69,                     /* @12  */
  YYSYMBOL_70_13 = 70,                     /* @13  */
  YYSYMBOL_71_14 = 71,                     /* @14  */
  YYSYMBOL_72_15 = 72,                     /* $@15  */
  YYSYMBOL_73_16 = 73,                     /* @16  */
  YYSYMBOL_74_17 = 74,                     /* $@17  */
  YYSYMBOL_75_18 = 75,                     /* @18  */
  YYSYMBOL_76_19 = 76,                     /* $@19  */
  YYSYMBOL_instExpre = 77,                 /* instExpre  */
  YYSYMBOL_instEntSal = 78,                /* instEntSal  */
  YYSYMBOL_expreOP = 79,                   /* expreOP  */
  YYSYMBOL_expre = 80,                     /* expre  */
  YYSYMBOL_expreLogic = 81,                /* expreLogic  */
  YYSYMBOL_expreIgual = 82,                /* expreIgual  */
  YYSYMBOL_expreRel = 83,                  /* expreRel  */
  YYSYMBOL_expreAd = 84,                   /* expreAd  */
  YYSYMBOL_expreMul = 85,                  /* expreMul  */
  YYSYMBOL_expreUna = 86,                  /* expreUna  */
  YYSYMBOL_expreSufi = 87,                 /* expreSufi  */
  YYSYMBOL_88_20 = 88,                     /* $@20  */
  YYSYMBOL_paramAct = 89,                  /* paramAct  */
  YYSYMBOL_listParamAct = 90,              /* listParamAct  */
  YYSYMBOL_91_21 = 91,                     /* $@21  */
  YYSYMBOL_opLogic = 92,                   /* opLogic  */
  YYSYMBOL_opIgual = 93,                   /* opIgual  */
  YYSYMBOL_opRel = 94,                     /* opRel  */
  YYSYMBOL_opAd = 95,                      /* opAd  */
  YYSYMBOL_opMul = 96,                     /* opMul  */
  YYSYMBOL_opUna = 97                      /* opUna  */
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
#define YYLAST   167

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  41
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  57
/* YYNRULES -- Number of rules.  */
#define YYNRULES  99
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  169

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
       0,    43,    43,    47,    43,    61,    62,    66,    67,    71,
      76,    86,   100,   104,   109,   117,   118,   123,   128,   122,
     162,   163,   168,   175,   187,   198,   199,   203,   204,   208,
     209,   210,   211,   212,   213,   229,   235,   228,   256,   258,
     263,   266,   268,   255,   295,   303,   307,   311,   313,   317,
     319,   323,   294,   334,   335,   339,   348,   357,   358,   362,
     364,   384,   413,   415,   441,   445,   463,   467,   485,   489,
     504,   508,   524,   526,   558,   560,   562,   577,   596,   595,
     620,   621,   626,   633,   632,   642,   643,   647,   648,   652,
     653,   654,   655,   659,   660,   664,   665,   669,   670,   671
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
  "programa", "@1", "@2", "listDecla", "decla", "declaVar", "const",
  "tipoSimp", "declaFunc", "@3", "@4", "paramForm", "listParamForm",
  "bloque", "declaVarLocal", "listInst", "inst", "instSelec", "@5", "@6",
  "instIter", "@7", "@8", "@9", "@10", "$@11", "instSwitch", "@12", "@13",
  "@14", "$@15", "@16", "$@17", "@18", "$@19", "instExpre", "instEntSal",
  "expreOP", "expre", "expreLogic", "expreIgual", "expreRel", "expreAd",
  "expreMul", "expreUna", "expreSufi", "$@20", "paramAct", "listParamAct",
  "$@21", "opLogic", "opIgual", "opRel", "opAd", "opMul", "opUna", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-63)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-84)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     -63,     9,   -63,   -63,    16,   -63,   -63,    16,   -63,   -63,
     -24,   -63,   -63,    31,     8,     4,   -63,    26,   -63,   -63,
     -63,    32,    44,    16,   -63,    46,    47,    52,   -63,   -63,
      49,   -63,    16,    59,   -63,   -63,   -63,    16,   -63,    56,
      -4,    31,    69,    70,    65,    74,    80,    12,   -63,   -63,
     -63,    12,   -63,   -63,    28,   -63,   -63,   -63,   -63,   -63,
     -63,   -63,    75,    23,    10,   103,    36,    45,   -63,   -63,
      76,    12,    12,    86,    91,    12,    94,   100,    40,    12,
     -63,    12,   -63,   -63,   -63,    76,   -63,   -63,    76,   -63,
     -63,   -63,   -63,    76,   -63,   -63,    76,   -63,   -63,    76,
      27,   -63,   101,    98,   -63,   -63,   104,   105,   102,   -63,
     -63,   -63,    12,   106,    10,   103,    36,    45,   -63,    12,
     -63,   -63,   -63,   107,   108,   -63,   109,   110,   -63,   114,
     112,    83,    12,   -63,   -63,   -63,   111,   -63,    12,   -63,
     -63,   113,   130,    12,   -63,   135,   -63,   -63,   -63,    83,
     -63,    83,   -63,   -63,   -63,    12,   136,   119,   -63,   -63,
      83,    83,   -63,   -63,   139,   -63,    83,   117,   -63
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       2,     0,     3,     1,     0,    15,    16,     4,     5,     7,
       0,     8,     6,    17,     0,     0,     9,     0,    13,    14,
      12,     0,     0,    20,    10,     0,     0,     0,    21,    11,
      22,    18,     0,     0,    23,    25,    19,    27,    26,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    97,    98,
      99,     0,    27,    54,    76,    74,    28,    32,    33,    34,
      30,    31,     0,    59,    62,    64,    66,    68,    70,    72,
       0,     0,    57,     0,     0,     0,     0,     0,     0,     0,
      78,     0,    53,    85,    86,     0,    87,    88,     0,    91,
      92,    89,    90,     0,    93,    94,     0,    95,    96,     0,
      76,    73,     0,     0,    58,    44,     0,     0,     0,    75,
      29,    60,    80,     0,    63,    65,    67,    69,    71,     0,
      35,    38,    45,     0,     0,    24,    82,     0,    81,    77,
       0,     0,     0,    46,    55,    56,     0,    79,     0,    77,
      36,     0,     0,     0,    61,     0,    39,    47,    84,     0,
      40,     0,    37,    41,    48,    57,     0,     0,    49,    42,
       0,     0,    50,    43,     0,    51,     0,     0,    52
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -63,   -63,   -63,   -63,   -63,   147,   118,   142,   -16,   -63,
     -63,   -63,   -63,   125,   -63,   -63,   115,   -32,   -63,   -63,
     -63,   -63,   -63,   -63,   -63,   -63,   -63,   -63,   -63,   -63,
     -63,   -63,   -63,   -63,   -63,   -63,   -63,   -63,     3,   -47,
     -63,    77,    71,    67,    68,   -62,   -63,   -63,   -63,    18,
     -63,   -63,   -63,   -63,   -63,   -63,   -63
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     1,     2,     4,     7,     8,     9,    55,    10,    11,
      17,    33,    27,    28,    36,    37,    40,    56,    57,   131,
     145,    58,   132,   150,   153,   155,   161,    59,   122,   133,
     142,   151,   156,   160,   164,   166,    60,    61,   103,    62,
      63,    64,    65,    66,    67,    68,    69,   112,   127,   128,
     136,    85,    88,    93,    96,    99,    70
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      76,    18,    19,    42,    77,    43,    44,    26,   101,     3,
      45,    46,    47,    18,    19,    13,    26,    18,    19,     5,
       6,    39,    48,    49,   102,   104,    50,    51,   107,    86,
      87,    52,   111,    53,   113,    54,    20,   118,    48,    49,
      83,    84,    50,    51,    22,    18,    19,    42,    20,    43,
      44,    54,    20,    79,    45,    46,    14,    23,    80,    80,
     119,    81,    94,    95,    15,   126,    48,    49,    16,    24,
      50,    51,   130,    97,    98,    52,   110,    53,    25,    54,
      20,    18,    19,    29,    31,   141,    30,    32,    18,    19,
      42,   144,    43,    44,    35,    41,   126,    45,    46,   140,
      71,    72,    48,    49,    73,    74,    50,    51,   104,    48,
      49,    75,    82,    50,    51,   100,    20,   152,    52,   154,
      53,   105,    54,    20,    89,    90,    91,    92,   162,   163,
     106,   108,   109,   120,   167,   121,   123,   124,   125,   138,
     129,   147,   137,   149,   134,   135,   139,   -83,   158,   143,
     146,   159,   165,   168,    12,    38,    21,    34,   157,   115,
     116,   148,   114,     0,   117,     0,     0,    78
};

static const yytype_int16 yycheck[] =
{
      47,     5,     6,     7,    51,     9,    10,    23,    70,     0,
      14,    15,    16,     5,     6,    39,    32,     5,     6,     3,
       4,    37,    26,    27,    71,    72,    30,    31,    75,    19,
      20,    35,    79,    37,    81,    39,    40,    99,    26,    27,
      17,    18,    30,    31,    40,     5,     6,     7,    40,     9,
      10,    39,    40,    25,    14,    15,    25,    31,    31,    31,
      33,    33,    26,    27,    33,   112,    26,    27,    37,    37,
      30,    31,   119,    28,    29,    35,    36,    37,    34,    39,
      40,     5,     6,    37,    32,   132,    39,    38,     5,     6,
       7,   138,     9,    10,    35,    39,   143,    14,    15,   131,
      31,    31,    26,    27,    39,    31,    30,    31,   155,    26,
      27,    31,    37,    30,    31,    39,    40,   149,    35,   151,
      37,    35,    39,    40,    21,    22,    23,    24,   160,   161,
      39,    37,    32,    32,   166,    37,    32,    32,    36,    25,
      34,    11,    32,     8,    37,    37,    34,    38,    12,    38,
      37,    32,    13,    36,     7,    37,    14,    32,   155,    88,
      93,   143,    85,    -1,    96,    -1,    -1,    52
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    42,    43,     0,    44,     3,     4,    45,    46,    47,
      49,    50,    46,    39,    25,    33,    37,    51,     5,     6,
      40,    48,    40,    31,    37,    34,    49,    53,    54,    37,
      39,    32,    38,    52,    54,    35,    55,    56,    47,    49,
      57,    39,     7,     9,    10,    14,    15,    16,    26,    27,
      30,    31,    35,    37,    39,    48,    58,    59,    62,    68,
      77,    78,    80,    81,    82,    83,    84,    85,    86,    87,
      97,    31,    31,    39,    31,    31,    80,    80,    57,    25,
      31,    33,    37,    17,    18,    92,    19,    20,    93,    21,
      22,    23,    24,    94,    26,    27,    95,    28,    29,    96,
      39,    86,    80,    79,    80,    35,    39,    80,    37,    32,
      36,    80,    88,    80,    82,    83,    84,    85,    86,    33,
      32,    37,    69,    32,    32,    36,    80,    89,    90,    34,
      80,    60,    63,    70,    37,    37,    91,    32,    25,    34,
      58,    80,    71,    38,    80,    61,    37,    11,    90,     8,
      64,    72,    58,    65,    58,    66,    73,    79,    12,    32,
      74,    67,    58,    58,    75,    13,    76,    58,    36
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    41,    43,    44,    42,    45,    45,    46,    46,    47,
      47,    47,    48,    48,    48,    49,    49,    51,    52,    50,
      53,    53,    54,    54,    55,    56,    56,    57,    57,    58,
      58,    58,    58,    58,    58,    60,    61,    59,    63,    64,
      65,    66,    67,    62,    69,    70,    71,    72,    73,    74,
      75,    76,    68,    77,    77,    78,    78,    79,    79,    80,
      80,    80,    81,    81,    82,    82,    83,    83,    84,    84,
      85,    85,    86,    86,    87,    87,    87,    87,    88,    87,
      89,    89,    90,    91,    90,    92,    92,    93,    93,    94,
      94,    94,    94,    95,    95,    96,    96,    97,    97,    97
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     0,     0,     3,     1,     2,     1,     1,     3,
       5,     6,     1,     1,     1,     1,     1,     0,     0,     8,
       0,     1,     2,     4,     7,     0,     2,     0,     2,     3,
       1,     1,     1,     1,     1,     0,     0,     9,     0,     0,
       0,     0,     0,    14,     0,     0,     0,     0,     0,     0,
       0,     0,    18,     2,     1,     5,     5,     0,     1,     1,
       3,     6,     1,     3,     1,     3,     1,     3,     1,     3,
       1,     3,     1,     2,     1,     3,     1,     4,     0,     5,
       0,     1,     1,     0,     4,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1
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
  case 2: /* @1: %empty  */
#line 43 "src/asin.y"
          { niv = 0; dvar = 0; cargaContexto(niv);
            (yyval.cent) = creaLans(si);
            emite(INCTOP, crArgNul(), crArgNul(), crArgEnt(-1));   /* talla globales: se completa al final */
          }
#line 1291 "asin.c"
    break;

  case 3: /* @2: %empty  */
#line 47 "src/asin.y"
          { (yyval.cent) = creaLans(si);
            emite(GOTOS, crArgNul(), crArgNul(), crArgEtq(-1));    /* salto a main: se completa al final */
          }
#line 1299 "asin.c"
    break;

  case 4: /* programa: @1 @2 listDecla  */
#line 51 "src/asin.y"
          { SIMB sim = obtTdS("main");
            if (sim.t == T_ERROR || sim.t == T_ARRAY || sim.ref < 0)
                yyerror("No existe la funcion main");      /* no esta, o no es una funcion */
            else
                completaLans((yyvsp[-1].cent), crArgEtq(sim.d));   /* sim.d = direccion de entrada de main */
            completaLans((yyvsp[-2].cent), crArgEnt(dvar));        /* dvar = talla del segmento global */
          }
#line 1311 "asin.c"
    break;

  case 9: /* declaVar: tipoSimp ID_ PYC_  */
#line 72 "src/asin.y"
          { if (!insTdS((yyvsp[-1].ident), VARIABLE, (yyvsp[-2].tipo), niv, dvar, -1))
                yyerror("Identificador repetido");
            else dvar += TALLA_TIPO_SIMPLE;
          }
#line 1320 "asin.c"
    break;

  case 10: /* declaVar: tipoSimp ID_ ASIG_ const PYC_  */
#line 77 "src/asin.y"
          { if ((yyvsp[-1].expre).t != T_ERROR && (yyvsp[-1].expre).t != (yyvsp[-4].tipo))
                yyerror("Error de tipos en la inicializacion de la variable");
            if (!insTdS((yyvsp[-3].ident), VARIABLE, (yyvsp[-4].tipo), niv, dvar, -1))
                yyerror("Identificador repetido");
            else {
                emite(EASIG, crArgPos(niv,(yyvsp[-1].expre).d), crArgNul(), crArgPos(niv, dvar));
                dvar += TALLA_TIPO_SIMPLE;
            }
          }
#line 1334 "asin.c"
    break;

  case 11: /* declaVar: tipoSimp ID_ CORA_ CTE_ CORC_ PYC_  */
#line 87 "src/asin.y"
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
#line 1349 "asin.c"
    break;

  case 12: /* const: CTE_  */
#line 101 "src/asin.y"
          { (yyval.expre).t = T_ENTERO; (yyval.expre).d = creaVarTemp();
            emite(EASIG, crArgEnt((yyvsp[0].cent)), crArgNul(), crArgPos(niv, (yyval.expre).d));
          }
#line 1357 "asin.c"
    break;

  case 13: /* const: TRUE_  */
#line 105 "src/asin.y"
          { (yyval.expre).t = T_LOGICO;
            (yyval.expre).d = creaVarTemp();
            emite(EASIG, crArgEnt(1), crArgNul(), crArgPos(niv, (yyval.expre).d));
          }
#line 1366 "asin.c"
    break;

  case 14: /* const: FALSE_  */
#line 110 "src/asin.y"
          { (yyval.expre).t = T_LOGICO;
            (yyval.expre).d = creaVarTemp();
            emite(EASIG, crArgEnt(0), crArgNul(), crArgPos(niv, (yyval.expre).d));
          }
#line 1375 "asin.c"
    break;

  case 15: /* tipoSimp: INT_  */
#line 117 "src/asin.y"
                { (yyval.tipo) = T_ENTERO; }
#line 1381 "asin.c"
    break;

  case 16: /* tipoSimp: BOOL_  */
#line 118 "src/asin.y"
                { (yyval.tipo) = T_LOGICO; }
#line 1387 "asin.c"
    break;

  case 17: /* @3: %empty  */
#line 123 "src/asin.y"
          { niv++; cargaContexto(niv);
            (yyval.cent) = dvar;                 /* guarda el dvar global */
            dvar = 0;
          }
#line 1396 "asin.c"
    break;

  case 18: /* @4: %empty  */
#line 128 "src/asin.y"
          { /* desp de la funcion = direccion de entrada (la usara CALL) */
            if (!insTdS((yyvsp[-4].ident), FUNCION, (yyvsp[-5].tipo), niv-1, si, (yyvsp[-1].par).ref)) {
                if (strcmp((yyvsp[-4].ident), "main") == 0)
                    yyerror("El programa tiene mas de un main");
                else
                    yyerror("Identificador de funcion repetido");
            }

            emite(PUSHFP, crArgNul(), crArgNul(), crArgNul());
            emite(FPTOP,  crArgNul(), crArgNul(), crArgNul());
            (yyval.cent) = creaLans(si);
            emite(INCTOP, crArgNul(), crArgNul(), crArgEnt(-1));   /* se completa abajo */
          }
#line 1414 "asin.c"
    break;

  case 19: /* declaFunc: tipoSimp ID_ @3 PARA_ paramForm PARC_ @4 bloque  */
#line 142 "src/asin.y"
          { /* valor de retorno: hueco justo debajo de los parametros */
            emite(EASIG, crArgPos(niv, (yyvsp[0].expre).d), crArgNul(),
                  crArgPos(niv, -TALLA_SEGENLACES - (yyvsp[-3].par).talla - TALLA_TIPO_SIMPLE));

            emite(TOPFP, crArgNul(), crArgNul(), crArgNul());
            emite(FPPOP, crArgNul(), crArgNul(), crArgNul());
            if (strcmp((yyvsp[-6].ident), "main") == 0) emite(FIN, crArgNul(), crArgNul(), crArgNul());
            else                         emite(RET, crArgNul(), crArgNul(), crArgNul());

            /* dvar = locales + temporales de la funcion */
            completaLans((yyvsp[-1].cent), crArgEnt(dvar));

            if (verTdS) mostrarTdS();
            descargaContexto(niv); niv--;
            dvar = (yyvsp[-5].cent);                 /* restaura el dvar global */
          }
#line 1435 "asin.c"
    break;

  case 20: /* paramForm: %empty  */
#line 162 "src/asin.y"
          { (yyval.par).ref = insTdD(-1, T_VACIO); (yyval.par).talla = 0; (yyval.par).err = 0; }
#line 1441 "asin.c"
    break;

  case 21: /* paramForm: listParamForm  */
#line 164 "src/asin.y"
          { (yyval.par) = (yyvsp[0].par); }
#line 1447 "asin.c"
    break;

  case 22: /* listParamForm: tipoSimp ID_  */
#line 169 "src/asin.y"
          { (yyval.par).ref = insTdD(-1, (yyvsp[-1].tipo));
            (yyval.par).talla = TALLA_TIPO_SIMPLE; (yyval.par).err = 0;
            if (!insTdS((yyvsp[0].ident), PARAMETRO, (yyvsp[-1].tipo), niv,
                        -TALLA_SEGENLACES - (yyval.par).talla, -1))
                yyerror("Identificador de parametro repetido");
          }
#line 1458 "asin.c"
    break;

  case 23: /* listParamForm: tipoSimp ID_ COMA_ listParamForm  */
#line 176 "src/asin.y"
          { (yyval.par).ref = insTdD((yyvsp[0].par).ref, (yyvsp[-3].tipo));
            (yyval.par).talla = (yyvsp[0].par).talla + TALLA_TIPO_SIMPLE; (yyval.par).err = 0;
            if (!insTdS((yyvsp[-2].ident), PARAMETRO, (yyvsp[-3].tipo), niv,
                        -TALLA_SEGENLACES - (yyval.par).talla, -1))
                yyerror("Identificador de parametro repetido");
          }
#line 1469 "asin.c"
    break;

  case 24: /* bloque: LLAVA_ declaVarLocal listInst RETURN_ expre PYC_ LLAVC_  */
#line 188 "src/asin.y"
          { INF inf = obtTdD(-1);
            if (inf.tipo == T_ERROR)
                yyerror("Error en la declaracion de la funcion");
            else if ((yyvsp[-2].expre).t != T_ERROR && inf.tipo != (yyvsp[-2].expre).t)
                yyerror("Error de tipos en el 'return'");
            (yyval.expre) = (yyvsp[-2].expre);                         /* sube t y d de la expresion del return */
          }
#line 1481 "asin.c"
    break;

  case 35: /* @5: %empty  */
#line 229 "src/asin.y"
          { if ((yyvsp[-1].expre).t != T_ERROR && (yyvsp[-1].expre).t != T_LOGICO)
                yyerror("La condicion del if debe ser de tipo logico (bool)");
            (yyval.cent) = creaLans(si);
            emite(EIGUAL, crArgPos(niv, (yyvsp[-1].expre).d), crArgEnt(0), crArgEtq(-1));
          }
#line 1491 "asin.c"
    break;

  case 36: /* @6: %empty  */
#line 235 "src/asin.y"
          { (yyval.cent) = creaLans(si);
            emite(GOTOS, crArgNul(), crArgNul(), crArgEtq(-1));
            completaLans((yyvsp[-1].cent), crArgEtq(si));     /* salto falso -> else */
          }
#line 1500 "asin.c"
    break;

  case 37: /* instSelec: IF_ PARA_ expre PARC_ @5 inst @6 ELSE_ inst  */
#line 240 "src/asin.y"
          { completaLans((yyvsp[-2].cent), crArgEtq(si));     /* fin del then -> fin */
          }
#line 1507 "asin.c"
    break;

  case 38: /* @7: %empty  */
#line 256 "src/asin.y"
          { (yyval.cent) = si; }
#line 1513 "asin.c"
    break;

  case 39: /* @8: %empty  */
#line 258 "src/asin.y"
          { if ((yyvsp[-1].expre).t != T_ERROR && (yyvsp[-1].expre).t != T_LOGICO)
                yyerror("La condicion de control del for debe ser de tipo logico (bool)");
            (yyval.cent) = creaLans(si);                  /* $8: salida del for  */
            emite(EIGUAL, crArgPos(niv, (yyvsp[-1].expre).d), crArgEnt(0), crArgEtq(-1));
          }
#line 1523 "asin.c"
    break;

  case 40: /* @9: %empty  */
#line 263 "src/asin.y"
          { (yyval.cent) = creaLans(si);                  /* $9: salto al cuerpo */
            emite(GOTOS, crArgNul(), crArgNul(), crArgEtq(-1));
          }
#line 1531 "asin.c"
    break;

  case 41: /* @10: %empty  */
#line 266 "src/asin.y"
          { (yyval.cent) = si; }
#line 1537 "asin.c"
    break;

  case 42: /* $@11: %empty  */
#line 268 "src/asin.y"
          { emite(GOTOS, crArgNul(), crArgNul(), crArgEtq((yyvsp[-7].cent)));  /* -> COND */
            completaLans((yyvsp[-3].cent), crArgEtq(si));     /* salto -> CUERPO     */
          }
#line 1545 "asin.c"
    break;

  case 43: /* instIter: FOR_ PARA_ expreOP PYC_ @7 expre PYC_ @8 @9 @10 expreOP PARC_ $@11 inst  */
#line 272 "src/asin.y"
          { if ((yyvsp[-11].expre).t != T_ERROR && (yyvsp[-11].expre).t != T_VACIO &&
                (yyvsp[-11].expre).t != T_ENTERO && (yyvsp[-11].expre).t != T_LOGICO)
                yyerror("La expresion inicial del 'for' debe ser de tipo simple");
            if ((yyvsp[-3].expre).t != T_ERROR && (yyvsp[-3].expre).t != T_VACIO &&
                (yyvsp[-3].expre).t != T_ENTERO && (yyvsp[-3].expre).t != T_LOGICO)
                yyerror("La expresion final del 'for' debe ser de tipo simple");
            emite(GOTOS, crArgNul(), crArgNul(), crArgEtq((yyvsp[-4].cent)));   /* -> INC */
            completaLans((yyvsp[-6].cent), crArgEtq(si));     /* salida del for -> FIN */
          }
#line 1559 "asin.c"
    break;

  case 44: /* @12: %empty  */
#line 295 "src/asin.y"
          { SIMB sim = obtTdS((yyvsp[-1].ident));
            if (sim.t == T_ERROR)
                yyerror("Objeto no declarado");
            else if (sim.t != T_ENTERO || sim.ref >= 0)
                yyerror("El selector del SWITCH debe ser una variable de tipo entero");
            (yyval.cent) = creaLans(si);                                        /* $4 */
            emite(EMEN, crArgPos(sim.n, sim.d), crArgEnt(0), crArgEtq(-1));
          }
#line 1572 "asin.c"
    break;

  case 45: /* @13: %empty  */
#line 303 "src/asin.y"
          { SIMB sim = obtTdS((yyvsp[-2].ident));
            (yyval.cent) = creaLans(si);                                        /* $5 */
            emite(EIGUAL, crArgPos(sim.n, sim.d), crArgEnt(0), crArgEtq(-1));
          }
#line 1581 "asin.c"
    break;

  case 46: /* @14: %empty  */
#line 307 "src/asin.y"
          { (yyval.cent) = creaLans(si);                                        /* $6 */
            emite(GOTOS, crArgNul(), crArgNul(), crArgEtq(-1));
          }
#line 1589 "asin.c"
    break;

  case 47: /* $@15: %empty  */
#line 311 "src/asin.y"
          { completaLans((yyvsp[-3].cent), crArgEtq(si)); }
#line 1595 "asin.c"
    break;

  case 48: /* @16: %empty  */
#line 313 "src/asin.y"
          { (yyval.cent) = creaLans(si);                                        /* $10 */
            emite(GOTOS, crArgNul(), crArgNul(), crArgEtq(-1));
          }
#line 1603 "asin.c"
    break;

  case 49: /* $@17: %empty  */
#line 317 "src/asin.y"
          { completaLans((yyvsp[-6].cent), crArgEtq(si)); }
#line 1609 "asin.c"
    break;

  case 50: /* @18: %empty  */
#line 319 "src/asin.y"
          { (yyval.cent) = fusionaLans((yyvsp[-3].cent), creaLans(si));                /* $14 */
            emite(GOTOS, crArgNul(), crArgNul(), crArgEtq(-1));
          }
#line 1617 "asin.c"
    break;

  case 51: /* $@19: %empty  */
#line 323 "src/asin.y"
          { completaLans((yyvsp[-9].cent), crArgEtq(si)); }
#line 1623 "asin.c"
    break;

  case 52: /* instSwitch: SWITCH_ ID_ LLAVA_ @12 @13 @14 LESS_ $@15 inst @16 EQUAL_ $@17 inst @18 GREATER_ $@19 inst LLAVC_  */
#line 326 "src/asin.y"
          { completaLans((yyvsp[-4].cent), crArgEtq(si)); }
#line 1629 "asin.c"
    break;

  case 55: /* instEntSal: READ_ PARA_ ID_ PARC_ PYC_  */
#line 340 "src/asin.y"
          { SIMB sim = obtTdS((yyvsp[-2].ident));
            if (sim.t == T_ERROR)
                yyerror("Objeto no declarado");
            else if (sim.t != T_ENTERO || sim.ref >= 0)
                yyerror("La instruccion read requiere una variable de tipo entero");
            else
                emite(EREAD, crArgNul(), crArgNul(), crArgPos(sim.n, sim.d));
          }
#line 1642 "asin.c"
    break;

  case 56: /* instEntSal: PRINT_ PARA_ expre PARC_ PYC_  */
#line 349 "src/asin.y"
          { if ((yyvsp[-2].expre).t != T_ERROR && (yyvsp[-2].expre).t != T_ENTERO)
                yyerror("La instruccion print requiere una expresion de tipo entero");
            else if ((yyvsp[-2].expre).t != T_ERROR)
                emite(EWRITE, crArgNul(), crArgNul(), crArgPos(niv, (yyvsp[-2].expre).d));
          }
#line 1652 "asin.c"
    break;

  case 57: /* expreOP: %empty  */
#line 357 "src/asin.y"
                       { (yyval.expre).t = T_VACIO; (yyval.expre).d = 0; }
#line 1658 "asin.c"
    break;

  case 58: /* expreOP: expre  */
#line 358 "src/asin.y"
                       { (yyval.expre) = (yyvsp[0].expre); }
#line 1664 "asin.c"
    break;

  case 59: /* expre: expreLogic  */
#line 363 "src/asin.y"
          { (yyval.expre) = (yyvsp[0].expre); }
#line 1670 "asin.c"
    break;

  case 60: /* expre: ID_ ASIG_ expre  */
#line 365 "src/asin.y"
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
                else {
                    (yyval.expre).t = sim.t;
                    emite(EASIG, crArgPos(niv, (yyvsp[0].expre).d), crArgNul(), crArgPos(sim.n, sim.d));
                    (yyval.expre).d = creaVarTemp();
                    emite(EASIG, crArgPos(sim.n, sim.d), crArgNul(), crArgPos(niv, (yyval.expre).d));
                }
            }
          }
#line 1694 "asin.c"
    break;

  case 61: /* expre: ID_ CORA_ expre CORC_ ASIG_ expre  */
#line 385 "src/asin.y"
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
                if (ok && (yyvsp[-3].expre).t != T_ERROR && (yyvsp[0].expre).t != T_ERROR) {
                    (yyval.expre).t = dim.telem;
                    emite(EVA, crArgPos(sim.n, sim.d), crArgPos(niv, (yyvsp[-3].expre).d), crArgPos(niv, (yyvsp[0].expre).d));
                    (yyval.expre).d = creaVarTemp();
                    emite(EASIG, crArgPos(niv, (yyvsp[0].expre).d), crArgNul(), crArgPos(niv, (yyval.expre).d));
                }
            }
          }
#line 1724 "asin.c"
    break;

  case 62: /* expreLogic: expreIgual  */
#line 414 "src/asin.y"
          { (yyval.expre) = (yyvsp[0].expre); }
#line 1730 "asin.c"
    break;

  case 63: /* expreLogic: expreLogic opLogic expreIgual  */
#line 416 "src/asin.y"
          { (yyval.expre).t = T_ERROR; (yyval.expre).d = 0;
            if ((yyvsp[-2].expre).t != T_ERROR && (yyvsp[0].expre).t != T_ERROR) {
                if ((yyvsp[-2].expre).t == T_LOGICO && (yyvsp[0].expre).t == T_LOGICO){
                    (yyval.expre).t = T_LOGICO;
                    (yyval.expre).d = creaVarTemp();
                    if ((yyvsp[-1].cent) == AND_) {
                        emite(EASIG, crArgEnt(0), crArgNul(), crArgPos(niv, (yyval.expre).d));
                        emite(EIGUAL, crArgPos(niv, (yyvsp[-2].expre).d), crArgEnt(0), crArgEtq(si + 3));
                        emite(EIGUAL, crArgPos(niv, (yyvsp[0].expre).d), crArgEnt(0), crArgEtq(si + 2));
                        emite(EASIG, crArgEnt(1), crArgNul(), crArgPos(niv, (yyval.expre).d));
                    } else {
                        emite(EASIG, crArgEnt(1), crArgNul(), crArgPos(niv, (yyval.expre).d));
                        emite(EDIST, crArgPos(niv, (yyvsp[-2].expre).d), crArgEnt(0), crArgEtq(si + 3));
                        emite(EDIST, crArgPos(niv, (yyvsp[0].expre).d), crArgEnt(0), crArgEtq(si + 2));
                        emite(EASIG, crArgEnt(0), crArgNul(), crArgPos(niv, (yyval.expre).d));
                    }
                }
                else{
                    yyerror("Los operandos de && y || deben ser logicos");
                }
            }
          }
#line 1757 "asin.c"
    break;

  case 64: /* expreIgual: expreRel  */
#line 442 "src/asin.y"
          { (yyval.expre) = (yyvsp[0].expre);
            (yyval.expre).d = (yyvsp[0].expre).d;
          }
#line 1765 "asin.c"
    break;

  case 65: /* expreIgual: expreIgual opIgual expreRel  */
#line 446 "src/asin.y"
          { (yyval.expre).t = T_ERROR; (yyval.expre).d = 0;
            if ((yyvsp[-2].expre).t != T_ERROR && (yyvsp[0].expre).t != T_ERROR) {
                if ((yyvsp[-2].expre).t == (yyvsp[0].expre).t && ((yyvsp[-2].expre).t == T_ENTERO || (yyvsp[-2].expre).t == T_LOGICO)){
                    (yyval.expre).t = T_LOGICO;
                    (yyval.expre).d = creaVarTemp();
                    emite(EASIG,crArgEnt(0),crArgNul(),crArgPos(niv,(yyval.expre).d));
                    emite((yyvsp[-1].cent),crArgPos(niv,(yyvsp[-2].expre).d),crArgPos(niv,(yyvsp[0].expre).d),crArgEtq(si + 2));
                    emite(GOTOS,crArgNul(),crArgNul(),crArgEtq(si + 2));
                    emite(EASIG,crArgEnt(1),crArgNul(),crArgPos(niv,(yyval.expre).d));
                }
                else
                    yyerror("Los operandos de == y != deben ser del mismo tipo (entero o logico)");
            }
          }
#line 1784 "asin.c"
    break;

  case 66: /* expreRel: expreAd  */
#line 464 "src/asin.y"
          { (yyval.expre) = (yyvsp[0].expre);
            (yyval.expre).d = (yyvsp[0].expre).d;
          }
#line 1792 "asin.c"
    break;

  case 67: /* expreRel: expreRel opRel expreAd  */
#line 468 "src/asin.y"
          { (yyval.expre).t = T_ERROR; (yyval.expre).d = 0;
            if ((yyvsp[-2].expre).t != T_ERROR && (yyvsp[0].expre).t != T_ERROR) {
                if ((yyvsp[-2].expre).t == T_ENTERO && (yyvsp[0].expre).t == T_ENTERO){
                    (yyval.expre).t = T_LOGICO;
                    (yyval.expre).d = creaVarTemp();
                    emite(EASIG,crArgEnt(0),crArgNul(),crArgPos(niv,(yyval.expre).d));
                    emite((yyvsp[-1].cent),crArgPos(niv,(yyvsp[-2].expre).d),crArgPos(niv,(yyvsp[0].expre).d),crArgEtq(si + 2));
                    emite(GOTOS,crArgNul(),crArgNul(),crArgEtq(si + 2));
                    emite(EASIG,crArgEnt(1),crArgNul(),crArgPos(niv,(yyval.expre).d));
                }
                else
                    yyerror("Los operandos de la comparacion deben ser enteros");
            }
          }
#line 1811 "asin.c"
    break;

  case 68: /* expreAd: expreMul  */
#line 486 "src/asin.y"
          { (yyval.expre) = (yyvsp[0].expre);
            (yyval.expre).d = (yyvsp[0].expre).d;
          }
#line 1819 "asin.c"
    break;

  case 69: /* expreAd: expreAd opAd expreMul  */
#line 490 "src/asin.y"
          { (yyval.expre).t = T_ERROR; (yyval.expre).d = 0;
            if ((yyvsp[-2].expre).t != T_ERROR && (yyvsp[0].expre).t != T_ERROR) {
                if ((yyvsp[-2].expre).t == T_ENTERO && (yyvsp[0].expre).t == T_ENTERO)
                    (yyval.expre).t = T_ENTERO;
                else
                    yyerror("Los operandos de + y - deben ser enteros");

            (yyval.expre).d = creaVarTemp();
            emite((yyvsp[-1].cent),crArgPos(niv,(yyvsp[-2].expre).d),crArgPos(niv,(yyvsp[0].expre).d),crArgPos(niv,(yyval.expre).d));
            }
          }
#line 1835 "asin.c"
    break;

  case 70: /* expreMul: expreUna  */
#line 505 "src/asin.y"
          { (yyval.expre) = (yyvsp[0].expre);
            (yyval.expre).d = (yyvsp[0].expre).d;
          }
#line 1843 "asin.c"
    break;

  case 71: /* expreMul: expreMul opMul expreUna  */
#line 509 "src/asin.y"
          { (yyval.expre).t = T_ERROR; (yyval.expre).d = 0;
            if ((yyvsp[-2].expre).t != T_ERROR && (yyvsp[0].expre).t != T_ERROR) {
                if ((yyvsp[-2].expre).t == T_ENTERO && (yyvsp[0].expre).t == T_ENTERO)
                    (yyval.expre).t = T_ENTERO;
                else
                    yyerror("Los operandos de * y / deben ser enteros");

            (yyval.expre).d = creaVarTemp();
            emite((yyvsp[-1].cent),crArgPos(niv,(yyvsp[-2].expre).d),crArgPos(niv,(yyvsp[0].expre).d),crArgPos(niv,(yyval.expre).d));

            }
          }
#line 1860 "asin.c"
    break;

  case 72: /* expreUna: expreSufi  */
#line 525 "src/asin.y"
          { (yyval.expre) = (yyvsp[0].expre); }
#line 1866 "asin.c"
    break;

  case 73: /* expreUna: opUna expreUna  */
#line 527 "src/asin.y"
          { (yyval.expre).t = T_ERROR; (yyval.expre).d = 0;
            if ((yyvsp[0].expre).t != T_ERROR) {
                if ((yyvsp[-1].cent) == 3) {                      /* NOT '!' */
                    if ((yyvsp[0].expre).t == T_LOGICO) {
                        (yyval.expre).t = T_LOGICO;
                        (yyval.expre).d = creaVarTemp();
                        /* Si $2 == 0 -> resultado 1; si $2 != 0 -> resultado 0 */
                        emite(EASIG, crArgEnt(1), crArgNul(), crArgPos(niv, (yyval.expre).d));
                        emite(EIGUAL, crArgPos(niv, (yyvsp[0].expre).d), crArgEnt(0), crArgEtq(si + 2));
                        emite(EASIG, crArgEnt(0), crArgNul(), crArgPos(niv, (yyval.expre).d));
                    } else {
                        yyerror("El operador ! requiere un operando logico");
                    }
                } else {                            /* + y - unarios */
                    if ((yyvsp[0].expre).t == T_ENTERO) {
                        (yyval.expre).t = T_ENTERO;
                        (yyval.expre).d = creaVarTemp();
                        if ((yyvsp[-1].cent) == 1) {              /* '+' unario */
                            emite(EASIG, crArgPos(niv, (yyvsp[0].expre).d), crArgNul(), crArgPos(niv, (yyval.expre).d));
                        } else {                    /* '-' unario */
                            emite(ESIG, crArgPos(niv, (yyvsp[0].expre).d), crArgNul(), crArgPos(niv, (yyval.expre).d));
                        }
                    } else {
                        yyerror("Los operadores unarios + y - requieren un operando entero");
                    }
                }
            }
          }
#line 1899 "asin.c"
    break;

  case 74: /* expreSufi: const  */
#line 559 "src/asin.y"
          { (yyval.expre) = (yyvsp[0].expre); }
#line 1905 "asin.c"
    break;

  case 75: /* expreSufi: PARA_ expre PARC_  */
#line 561 "src/asin.y"
          { (yyval.expre) = (yyvsp[-1].expre); }
#line 1911 "asin.c"
    break;

  case 76: /* expreSufi: ID_  */
#line 563 "src/asin.y"
          { SIMB sim = obtTdS((yyvsp[0].ident));
            (yyval.expre).t = T_ERROR; (yyval.expre).d = 0;
            if (sim.t == T_ERROR)
                yyerror("Objeto no declarado");
            else if (sim.t == T_ARRAY)
                yyerror("Un array debe usarse con indice");
            else if (sim.ref >= 0)
                yyerror("Una funcion no puede usarse como variable");
            else {
                (yyval.expre).t = sim.t;
                (yyval.expre).d = creaVarTemp();
                emite(EASIG, crArgPos(sim.n, sim.d), crArgNul(), crArgPos(niv, (yyval.expre).d));
            }
          }
#line 1930 "asin.c"
    break;

  case 77: /* expreSufi: ID_ CORA_ expre CORC_  */
#line 578 "src/asin.y"
          { SIMB sim = obtTdS((yyvsp[-3].ident));
            (yyval.expre).t = T_ERROR; (yyval.expre).d = 0;
            if (sim.t == T_ERROR)
                yyerror("Objeto no declarado");
            else if (sim.t != T_ARRAY)
                yyerror("La variable debe ser de tipo array");
            else {
                DIM dim = obtTdA(sim.ref);
                if ((yyvsp[-1].expre).t != T_ERROR && (yyvsp[-1].expre).t != T_ENTERO)
                    yyerror("El indice del array debe ser entero");
                (yyval.expre).t = dim.telem;
                if ((yyvsp[-1].expre).t != T_ERROR) {
                    (yyval.expre).d = creaVarTemp();
                    emite(EAV, crArgPos(sim.n, sim.d), crArgPos(niv, (yyvsp[-1].expre).d), crArgPos(niv, (yyval.expre).d));
                }
            }
          }
#line 1952 "asin.c"
    break;

  case 78: /* $@20: %empty  */
#line 596 "src/asin.y"
          { emite(EPUSH, crArgNul(), crArgNul(), crArgEnt(0)); }
#line 1958 "asin.c"
    break;

  case 79: /* expreSufi: ID_ PARA_ $@20 paramAct PARC_  */
#line 598 "src/asin.y"
          { SIMB sim = obtTdS((yyvsp[-4].ident));
            (yyval.expre).t = T_ERROR; (yyval.expre).d = 0;
            if (sim.t == T_ERROR)
                yyerror("Objeto no declarado");
            else if (sim.t == T_ARRAY || sim.ref < 0)
                yyerror("El identificador no es una funcion");
            else if (!(yyvsp[-1].par).err) {
                if (!cmpDom(sim.ref, (yyvsp[-1].par).ref))
                    yyerror("En el dominio de los parametros actuales");
                else {
                    (yyval.expre).t = obtTdD(sim.ref).tipo;
                    emite(CALL,   crArgNul(), crArgNul(), crArgEtq(sim.d));
                    emite(DECTOP, crArgNul(), crArgNul(), crArgEnt((yyvsp[-1].par).talla));
                    (yyval.expre).d = creaVarTemp();
                    emite(EPOP,   crArgNul(), crArgNul(), crArgPos(niv, (yyval.expre).d));
                }
            }
          }
#line 1981 "asin.c"
    break;

  case 80: /* paramAct: %empty  */
#line 620 "src/asin.y"
          { (yyval.par).ref = insTdD(-1, T_VACIO); (yyval.par).talla = 0; (yyval.par).err = 0; }
#line 1987 "asin.c"
    break;

  case 81: /* paramAct: listParamAct  */
#line 622 "src/asin.y"
          { (yyval.par) = (yyvsp[0].par); }
#line 1993 "asin.c"
    break;

  case 82: /* listParamAct: expre  */
#line 627 "src/asin.y"
          { emite(EPUSH, crArgNul(), crArgNul(), crArgPos(niv, (yyvsp[0].expre).d));
            (yyval.par).ref = insTdD(-1, (yyvsp[0].expre).t);
            (yyval.par).talla = TALLA_TIPO_SIMPLE;
            (yyval.par).err = ((yyvsp[0].expre).t == T_ERROR);
          }
#line 2003 "asin.c"
    break;

  case 83: /* $@21: %empty  */
#line 633 "src/asin.y"
          { emite(EPUSH, crArgNul(), crArgNul(), crArgPos(niv, (yyvsp[0].expre).d)); }
#line 2009 "asin.c"
    break;

  case 84: /* listParamAct: expre $@21 COMA_ listParamAct  */
#line 635 "src/asin.y"
          { (yyval.par).ref = insTdD((yyvsp[0].par).ref, (yyvsp[-3].expre).t);
            (yyval.par).talla = (yyvsp[0].par).talla + TALLA_TIPO_SIMPLE;
            (yyval.par).err = ((yyvsp[-3].expre).t == T_ERROR) || (yyvsp[0].par).err;
          }
#line 2018 "asin.c"
    break;

  case 85: /* opLogic: AND_  */
#line 642 "src/asin.y"
               { (yyval.cent) = AND_;}
#line 2024 "asin.c"
    break;

  case 86: /* opLogic: OR_  */
#line 643 "src/asin.y"
               { (yyval.cent) = OR_;}
#line 2030 "asin.c"
    break;

  case 87: /* opIgual: IGUAL_  */
#line 647 "src/asin.y"
                 {(yyval.cent) = EIGUAL;}
#line 2036 "asin.c"
    break;

  case 88: /* opIgual: DIF_  */
#line 648 "src/asin.y"
               {(yyval.cent) = EDIST;}
#line 2042 "asin.c"
    break;

  case 89: /* opRel: MAYOR_  */
#line 652 "src/asin.y"
                 {(yyval.cent) = EMAY;}
#line 2048 "asin.c"
    break;

  case 90: /* opRel: MENOR_  */
#line 653 "src/asin.y"
                 {(yyval.cent) = EMEN;}
#line 2054 "asin.c"
    break;

  case 91: /* opRel: MAYORIGUAL_  */
#line 654 "src/asin.y"
                      {(yyval.cent) = EMAYEQ;}
#line 2060 "asin.c"
    break;

  case 92: /* opRel: MENORIGUAL_  */
#line 655 "src/asin.y"
                      {(yyval.cent) = EMENEQ;}
#line 2066 "asin.c"
    break;

  case 93: /* opAd: MAS_  */
#line 659 "src/asin.y"
               {(yyval.cent) = ESUM;}
#line 2072 "asin.c"
    break;

  case 94: /* opAd: MENOS_  */
#line 660 "src/asin.y"
                 {(yyval.cent) = EDIF;}
#line 2078 "asin.c"
    break;

  case 95: /* opMul: POR_  */
#line 664 "src/asin.y"
               {(yyval.cent) = EMULT;}
#line 2084 "asin.c"
    break;

  case 96: /* opMul: DIV_  */
#line 665 "src/asin.y"
               {(yyval.cent) = EDIVI;}
#line 2090 "asin.c"
    break;

  case 97: /* opUna: MAS_  */
#line 669 "src/asin.y"
                    { (yyval.cent) = 1; }
#line 2096 "asin.c"
    break;

  case 98: /* opUna: MENOS_  */
#line 670 "src/asin.y"
                    { (yyval.cent) = 2; }
#line 2102 "asin.c"
    break;

  case 99: /* opUna: NOT_  */
#line 671 "src/asin.y"
                    { (yyval.cent) = 3; }
#line 2108 "asin.c"
    break;


#line 2112 "asin.c"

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

#line 674 "src/asin.y"

