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
#line 4 "parser.y"

#include <stdio.h>
#include <stdlib.h>

/* Prototipos */
int yylex(void);
void yyerror(const char *s);
extern int yylineno;
extern char* yytext;

#line 82 "parser.tab.c"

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

#include "parser.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_T_ID = 3,                       /* T_ID  */
  YYSYMBOL_T_NUMBER = 4,                   /* T_NUMBER  */
  YYSYMBOL_T_STRING = 5,                   /* T_STRING  */
  YYSYMBOL_T_CHAR_LITERAL = 6,             /* T_CHAR_LITERAL  */
  YYSYMBOL_T_INT = 7,                      /* T_INT  */
  YYSYMBOL_T_FLOAT = 8,                    /* T_FLOAT  */
  YYSYMBOL_T_BOOL = 9,                     /* T_BOOL  */
  YYSYMBOL_T_CHAR_TYPE = 10,               /* T_CHAR_TYPE  */
  YYSYMBOL_T_FUNC = 11,                    /* T_FUNC  */
  YYSYMBOL_T_MAIN = 12,                    /* T_MAIN  */
  YYSYMBOL_T_IF = 13,                      /* T_IF  */
  YYSYMBOL_T_ELSE = 14,                    /* T_ELSE  */
  YYSYMBOL_T_WHILE = 15,                   /* T_WHILE  */
  YYSYMBOL_T_FOR = 16,                     /* T_FOR  */
  YYSYMBOL_T_SWITCH = 17,                  /* T_SWITCH  */
  YYSYMBOL_T_CASE = 18,                    /* T_CASE  */
  YYSYMBOL_T_DEFAULT = 19,                 /* T_DEFAULT  */
  YYSYMBOL_T_RETURN = 20,                  /* T_RETURN  */
  YYSYMBOL_T_BREAK = 21,                   /* T_BREAK  */
  YYSYMBOL_T_CONTINUE = 22,                /* T_CONTINUE  */
  YYSYMBOL_T_TRUE = 23,                    /* T_TRUE  */
  YYSYMBOL_T_FALSE = 24,                   /* T_FALSE  */
  YYSYMBOL_T_LPAREN = 25,                  /* T_LPAREN  */
  YYSYMBOL_T_RPAREN = 26,                  /* T_RPAREN  */
  YYSYMBOL_T_LBRACE = 27,                  /* T_LBRACE  */
  YYSYMBOL_T_RBRACE = 28,                  /* T_RBRACE  */
  YYSYMBOL_T_LBRACKET = 29,                /* T_LBRACKET  */
  YYSYMBOL_T_RBRACKET = 30,                /* T_RBRACKET  */
  YYSYMBOL_T_SEMICOLON = 31,               /* T_SEMICOLON  */
  YYSYMBOL_T_COMMA = 32,                   /* T_COMMA  */
  YYSYMBOL_T_COLON = 33,                   /* T_COLON  */
  YYSYMBOL_T_ASSIGN = 34,                  /* T_ASSIGN  */
  YYSYMBOL_T_OR = 35,                      /* T_OR  */
  YYSYMBOL_T_AND = 36,                     /* T_AND  */
  YYSYMBOL_T_EQ = 37,                      /* T_EQ  */
  YYSYMBOL_T_NEQ = 38,                     /* T_NEQ  */
  YYSYMBOL_T_LT = 39,                      /* T_LT  */
  YYSYMBOL_T_GT = 40,                      /* T_GT  */
  YYSYMBOL_T_LTE = 41,                     /* T_LTE  */
  YYSYMBOL_T_GTE = 42,                     /* T_GTE  */
  YYSYMBOL_T_PLUS = 43,                    /* T_PLUS  */
  YYSYMBOL_T_MINUS = 44,                   /* T_MINUS  */
  YYSYMBOL_T_TIMES = 45,                   /* T_TIMES  */
  YYSYMBOL_T_DIV = 46,                     /* T_DIV  */
  YYSYMBOL_T_MOD = 47,                     /* T_MOD  */
  YYSYMBOL_T_NOT = 48,                     /* T_NOT  */
  YYSYMBOL_T_INC = 49,                     /* T_INC  */
  YYSYMBOL_T_DEC = 50,                     /* T_DEC  */
  YYSYMBOL_T_MOVE = 51,                    /* T_MOVE  */
  YYSYMBOL_T_STOP = 52,                    /* T_STOP  */
  YYSYMBOL_T_TURNLEFT = 53,                /* T_TURNLEFT  */
  YYSYMBOL_T_TURNRIGHT = 54,               /* T_TURNRIGHT  */
  YYSYMBOL_T_READ = 55,                    /* T_READ  */
  YYSYMBOL_T_BATTERY = 56,                 /* T_BATTERY  */
  YYSYMBOL_T_DELAY = 57,                   /* T_DELAY  */
  YYSYMBOL_T_SENSOR_IZQ = 58,              /* T_SENSOR_IZQ  */
  YYSYMBOL_T_SENSOR_DER = 59,              /* T_SENSOR_DER  */
  YYSYMBOL_T_IFX = 60,                     /* T_IFX  */
  YYSYMBOL_YYACCEPT = 61,                  /* $accept  */
  YYSYMBOL_programa = 62,                  /* programa  */
  YYSYMBOL_external_decl_list = 63,        /* external_decl_list  */
  YYSYMBOL_external_declaration = 64,      /* external_declaration  */
  YYSYMBOL_declaracion_main = 65,          /* declaracion_main  */
  YYSYMBOL_declaracion_de_funcion = 66,    /* declaracion_de_funcion  */
  YYSYMBOL_parametros_opt = 67,            /* parametros_opt  */
  YYSYMBOL_parametros = 68,                /* parametros  */
  YYSYMBOL_param = 69,                     /* param  */
  YYSYMBOL_param_index_opt = 70,           /* param_index_opt  */
  YYSYMBOL_declaracion_de_variable = 71,   /* declaracion_de_variable  */
  YYSYMBOL_variable_list = 72,             /* variable_list  */
  YYSYMBOL_variable = 73,                  /* variable  */
  YYSYMBOL_variable_indexes_opt = 74,      /* variable_indexes_opt  */
  YYSYMBOL_variable_index = 75,            /* variable_index  */
  YYSYMBOL_bloque = 76,                    /* bloque  */
  YYSYMBOL_bloque_body = 77,               /* bloque_body  */
  YYSYMBOL_decl_or_stmt_list = 78,         /* decl_or_stmt_list  */
  YYSYMBOL_decl_or_stmt = 79,              /* decl_or_stmt  */
  YYSYMBOL_sentencia = 80,                 /* sentencia  */
  YYSYMBOL_expresion_stmt = 81,            /* expresion_stmt  */
  YYSYMBOL_if_stmt = 82,                   /* if_stmt  */
  YYSYMBOL_while_stmt = 83,                /* while_stmt  */
  YYSYMBOL_for_stmt = 84,                  /* for_stmt  */
  YYSYMBOL_for_init_opt = 85,              /* for_init_opt  */
  YYSYMBOL_for_init_decl = 86,             /* for_init_decl  */
  YYSYMBOL_for_cond_opt = 87,              /* for_cond_opt  */
  YYSYMBOL_for_upd_opt = 88,               /* for_upd_opt  */
  YYSYMBOL_switch_stmt = 89,               /* switch_stmt  */
  YYSYMBOL_switch_cases = 90,              /* switch_cases  */
  YYSYMBOL_case_list_opt = 91,             /* case_list_opt  */
  YYSYMBOL_case_stmt = 92,                 /* case_stmt  */
  YYSYMBOL_default_stmt = 93,              /* default_stmt  */
  YYSYMBOL_statements = 94,                /* statements  */
  YYSYMBOL_return_stmt = 95,               /* return_stmt  */
  YYSYMBOL_accion_carrito_stmt = 96,       /* accion_carrito_stmt  */
  YYSYMBOL_move = 97,                      /* move  */
  YYSYMBOL_stop = 98,                      /* stop  */
  YYSYMBOL_turnleft = 99,                  /* turnleft  */
  YYSYMBOL_turnright = 100,                /* turnright  */
  YYSYMBOL_delay = 101,                    /* delay  */
  YYSYMBOL_expresion = 102,                /* expresion  */
  YYSYMBOL_asignacion = 103,               /* asignacion  */
  YYSYMBOL_logica_or = 104,                /* logica_or  */
  YYSYMBOL_logica_and = 105,               /* logica_and  */
  YYSYMBOL_igualdad = 106,                 /* igualdad  */
  YYSYMBOL_comparacion = 107,              /* comparacion  */
  YYSYMBOL_suma = 108,                     /* suma  */
  YYSYMBOL_producto = 109,                 /* producto  */
  YYSYMBOL_unario = 110,                   /* unario  */
  YYSYMBOL_lvalue = 111,                   /* lvalue  */
  YYSYMBOL_primario = 112,                 /* primario  */
  YYSYMBOL_read_expr = 113,                /* read_expr  */
  YYSYMBOL_battery_expr = 114,             /* battery_expr  */
  YYSYMBOL_sensor_const = 115,             /* sensor_const  */
  YYSYMBOL_argumentos_opt = 116,           /* argumentos_opt  */
  YYSYMBOL_argumentos = 117,               /* argumentos  */
  YYSYMBOL_literal = 118,                  /* literal  */
  YYSYMBOL_tipo = 119                      /* tipo  */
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
#define YYLAST   264

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  61
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  59
/* YYNRULES -- Number of rules.  */
#define YYNRULES  128
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  221

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   315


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
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    49,    49,    52,    54,    58,    59,    60,    66,    70,
      73,    75,    79,    80,    84,    88,    89,    93,    97,    98,
     102,   103,   106,   108,   112,   119,   122,   124,   128,   129,
     133,   134,   138,   139,   140,   141,   142,   143,   144,   145,
     146,   147,   151,   152,   158,   159,   163,   167,   171,   172,
     173,   177,   181,   182,   186,   187,   191,   195,   196,   199,
     201,   205,   209,   212,   214,   218,   219,   226,   227,   228,
     229,   230,   233,   234,   235,   236,   237,   243,   247,   248,
     252,   253,   257,   258,   262,   263,   264,   268,   269,   270,
     271,   272,   276,   277,   278,   282,   283,   284,   285,   289,
     290,   291,   292,   293,   297,   298,   303,   304,   305,   306,
     307,   308,   312,   313,   318,   319,   322,   324,   328,   329,
     335,   336,   337,   338,   339,   343,   344,   345,   346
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
  "\"end of file\"", "error", "\"invalid token\"", "T_ID", "T_NUMBER",
  "T_STRING", "T_CHAR_LITERAL", "T_INT", "T_FLOAT", "T_BOOL",
  "T_CHAR_TYPE", "T_FUNC", "T_MAIN", "T_IF", "T_ELSE", "T_WHILE", "T_FOR",
  "T_SWITCH", "T_CASE", "T_DEFAULT", "T_RETURN", "T_BREAK", "T_CONTINUE",
  "T_TRUE", "T_FALSE", "T_LPAREN", "T_RPAREN", "T_LBRACE", "T_RBRACE",
  "T_LBRACKET", "T_RBRACKET", "T_SEMICOLON", "T_COMMA", "T_COLON",
  "T_ASSIGN", "T_OR", "T_AND", "T_EQ", "T_NEQ", "T_LT", "T_GT", "T_LTE",
  "T_GTE", "T_PLUS", "T_MINUS", "T_TIMES", "T_DIV", "T_MOD", "T_NOT",
  "T_INC", "T_DEC", "T_MOVE", "T_STOP", "T_TURNLEFT", "T_TURNRIGHT",
  "T_READ", "T_BATTERY", "T_DELAY", "T_SENSOR_IZQ", "T_SENSOR_DER",
  "T_IFX", "$accept", "programa", "external_decl_list",
  "external_declaration", "declaracion_main", "declaracion_de_funcion",
  "parametros_opt", "parametros", "param", "param_index_opt",
  "declaracion_de_variable", "variable_list", "variable",
  "variable_indexes_opt", "variable_index", "bloque", "bloque_body",
  "decl_or_stmt_list", "decl_or_stmt", "sentencia", "expresion_stmt",
  "if_stmt", "while_stmt", "for_stmt", "for_init_opt", "for_init_decl",
  "for_cond_opt", "for_upd_opt", "switch_stmt", "switch_cases",
  "case_list_opt", "case_stmt", "default_stmt", "statements",
  "return_stmt", "accion_carrito_stmt", "move", "stop", "turnleft",
  "turnright", "delay", "expresion", "asignacion", "logica_or",
  "logica_and", "igualdad", "comparacion", "suma", "producto", "unario",
  "lvalue", "primario", "read_expr", "battery_expr", "sensor_const",
  "argumentos_opt", "argumentos", "literal", "tipo", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-145)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    -145,     2,    69,  -145,  -145,  -145,  -145,  -145,  -145,  -145,
    -145,  -145,    35,  -145,    33,    24,  -145,    13,   -17,    -3,
    -145,    37,   173,   173,  -145,    69,    69,  -145,    43,  -145,
    -145,  -145,  -145,  -145,   173,   173,   173,   173,   173,    56,
      87,    84,  -145,    14,    89,    48,    60,    52,    63,  -145,
      19,  -145,  -145,  -145,  -145,  -145,   113,   108,  -145,   138,
     117,   173,   121,  -145,   127,  -145,  -145,  -145,    68,   131,
    -145,   173,   173,   173,   173,   173,   173,   173,   173,   173,
     173,   173,   173,   173,   173,  -145,   133,    69,   129,   133,
    -145,   135,   134,  -145,  -145,  -145,   146,  -145,    89,    48,
      60,    60,    52,    52,    52,    52,    63,    63,  -145,  -145,
    -145,  -145,    10,  -145,  -145,   173,  -145,  -145,  -145,   173,
    -145,   148,   149,   150,   156,   159,   140,   154,  -145,   161,
     162,   163,   166,   167,  -145,  -145,   171,    10,  -145,  -145,
    -145,  -145,  -145,  -145,  -145,  -145,   174,  -145,  -145,  -145,
    -145,  -145,   185,    37,   172,  -145,   173,   173,   145,   173,
    -145,   187,  -145,  -145,   173,   178,   173,   173,   173,  -145,
    -145,  -145,  -145,  -145,   180,   193,   189,  -145,  -145,    37,
     198,  -145,   199,  -145,   200,   201,   204,    67,    67,   173,
     202,   205,  -145,  -145,  -145,  -145,   217,  -145,   206,  -145,
    -145,    67,   173,   207,   110,  -145,   210,  -145,  -145,     5,
     208,  -145,  -145,    67,   209,  -145,  -145,  -145,    67,    67,
    -145
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       3,     0,     2,     1,   125,   126,   127,   128,     4,     7,
       5,     6,     0,    22,     0,     0,    18,    20,     0,     0,
      17,     0,     0,     0,    23,    10,    10,    19,   104,   120,
     121,   122,   123,   124,     0,     0,     0,     0,     0,     0,
       0,     0,    77,    78,    80,    82,    84,    87,    92,    95,
     106,    99,   108,   109,   110,    21,     0,    11,    12,     0,
       0,   116,     0,   101,   106,   100,   102,   103,     0,     0,
      24,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   105,     0,     0,    16,     0,
     118,     0,   117,   111,   114,   115,     0,   113,    81,    83,
      85,    86,    88,    89,    90,    91,    93,    94,    96,    97,
      98,    79,    26,     9,    13,     0,    14,     8,   107,     0,
     112,     0,     0,     0,     0,     0,     0,     0,    43,     0,
       0,     0,     0,     0,    30,    41,     0,    27,    28,    31,
      40,    32,    33,    34,    35,    36,     0,    67,    68,    69,
      70,    71,     0,     0,     0,   119,     0,     0,    50,     0,
      66,     0,    37,    38,     0,     0,     0,     0,     0,    25,
      29,    39,    42,    15,     0,     0,     0,    48,    49,     0,
       0,    65,     0,    73,     0,     0,     0,     0,     0,    53,
      51,     0,    72,    74,    75,    76,    44,    46,     0,    52,
      59,     0,    55,     0,    57,    45,     0,    54,    56,     0,
       0,    60,    58,     0,     0,    63,    47,    63,    62,    61,
      64
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -145,  -145,  -145,  -145,  -145,  -145,   212,  -145,   152,  -145,
     231,    61,   222,  -145,   227,   -65,  -145,  -145,   122,  -144,
    -145,  -145,  -145,  -145,  -145,  -145,  -145,  -145,  -145,  -145,
    -145,  -145,  -145,    28,  -145,  -145,  -145,  -145,  -145,  -145,
    -145,   -22,   176,  -145,   190,   191,    57,    29,    53,   -31,
     175,  -145,  -145,  -145,  -145,  -145,  -145,    55,     1
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     1,     2,     8,     9,    10,    56,    57,    58,   116,
     134,    15,    16,    17,    85,   135,   136,   137,   138,   139,
     140,   141,   142,   143,   176,   177,   198,   206,   144,   203,
     204,   211,   212,   218,   145,   146,   147,   148,   149,   150,
     151,   152,    42,    43,    44,    45,    46,    47,    48,    49,
      50,    51,    52,    53,    96,    91,    92,    54,    59
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      41,    55,     3,    12,    63,    65,    66,    67,    25,    29,
      30,    31,    62,    28,    29,    30,    31,     4,     5,     6,
       7,   113,    26,   121,   117,   122,   123,   124,    32,    33,
     125,   126,   127,    32,    33,    34,    18,   112,    13,    90,
      13,   128,    22,   196,   197,    19,    14,    23,    22,    71,
     108,   109,   110,    84,    35,    20,    21,   205,    36,    37,
      38,   129,   130,   131,   132,    39,    40,   133,    61,   216,
      28,    29,    30,    31,   220,   220,     4,     5,     6,     7,
     121,    68,   122,   123,   124,    73,    74,   125,   126,   127,
      32,    33,    34,   154,   112,    79,    80,   155,   128,    75,
      76,    77,    78,   161,   102,   103,   104,   105,    81,    82,
      83,    35,    69,   153,    70,    36,    37,    38,   129,   130,
     131,   132,    39,    40,   133,    72,    94,    95,   209,   210,
     100,   101,   106,   107,   174,   175,   178,   180,   153,    86,
      87,    88,   182,    89,   184,   185,   186,    93,    28,    29,
      30,    31,     4,     5,     6,     7,    22,    97,   115,   179,
     112,   118,    28,    29,    30,    31,   119,   199,    32,    33,
      34,   162,   120,   156,   157,   158,    28,    29,    30,    31,
     207,   159,    32,    33,    34,   163,   164,   165,   166,    35,
     160,   167,   168,    36,    37,    38,    32,    33,    34,   169,
      39,    40,   173,    35,   183,   171,   187,    36,    37,    38,
      64,    64,    64,    64,    39,    40,   172,    35,   181,   188,
     189,    36,    37,    38,   191,   192,   193,   194,    39,    40,
     195,   201,   200,    11,    21,   208,   213,   202,    60,   114,
     190,   215,   217,    27,    24,   219,    64,    64,    64,    64,
      64,    64,    64,    64,    64,    64,    64,    64,    64,   170,
     111,    98,     0,    99,   214
};

static const yytype_int16 yycheck[] =
{
      22,    23,     0,     2,    35,    36,    37,    38,    25,     4,
       5,     6,    34,     3,     4,     5,     6,     7,     8,     9,
      10,    86,    25,    13,    89,    15,    16,    17,    23,    24,
      20,    21,    22,    23,    24,    25,     3,    27,     3,    61,
       3,    31,    29,   187,   188,    12,    11,    34,    29,    35,
      81,    82,    83,    34,    44,    31,    32,   201,    48,    49,
      50,    51,    52,    53,    54,    55,    56,    57,    25,   213,
       3,     4,     5,     6,   218,   219,     7,     8,     9,    10,
      13,    25,    15,    16,    17,    37,    38,    20,    21,    22,
      23,    24,    25,   115,    27,    43,    44,   119,    31,    39,
      40,    41,    42,   125,    75,    76,    77,    78,    45,    46,
      47,    44,    25,   112,    30,    48,    49,    50,    51,    52,
      53,    54,    55,    56,    57,    36,    58,    59,    18,    19,
      73,    74,    79,    80,   156,   157,   158,   159,   137,    26,
      32,     3,   164,    26,   166,   167,   168,    26,     3,     4,
       5,     6,     7,     8,     9,    10,    29,    26,    29,   158,
      27,    26,     3,     4,     5,     6,    32,   189,    23,    24,
      25,    31,    26,    25,    25,    25,     3,     4,     5,     6,
     202,    25,    23,    24,    25,    31,    25,    25,    25,    44,
      31,    25,    25,    48,    49,    50,    23,    24,    25,    28,
      55,    56,    30,    44,    26,    31,    26,    48,    49,    50,
      35,    36,    37,    38,    55,    56,    31,    44,    31,    26,
      31,    48,    49,    50,    26,    26,    26,    26,    55,    56,
      26,    14,    27,     2,    32,    28,    26,    31,    26,    87,
     179,    33,    33,    21,    17,   217,    71,    72,    73,    74,
      75,    76,    77,    78,    79,    80,    81,    82,    83,   137,
      84,    71,    -1,    72,   209
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    62,    63,     0,     7,     8,     9,    10,    64,    65,
      66,    71,   119,     3,    11,    72,    73,    74,     3,    12,
      31,    32,    29,    34,    75,    25,    25,    73,     3,     4,
       5,     6,    23,    24,    25,    44,    48,    49,    50,    55,
      56,   102,   103,   104,   105,   106,   107,   108,   109,   110,
     111,   112,   113,   114,   118,   102,    67,    68,    69,   119,
      67,    25,   102,   110,   111,   110,   110,   110,    25,    25,
      30,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    34,    75,    26,    32,     3,    26,
     102,   116,   117,    26,    58,    59,   115,    26,   105,   106,
     107,   107,   108,   108,   108,   108,   109,   109,   110,   110,
     110,   103,    27,    76,    69,    29,    70,    76,    26,    32,
      26,    13,    15,    16,    17,    20,    21,    22,    31,    51,
      52,    53,    54,    57,    71,    76,    77,    78,    79,    80,
      81,    82,    83,    84,    89,    95,    96,    97,    98,    99,
     100,   101,   102,   119,   102,   102,    25,    25,    25,    25,
      31,   102,    31,    31,    25,    25,    25,    25,    25,    28,
      79,    31,    31,    30,   102,   102,    85,    86,   102,   119,
     102,    31,   102,    26,   102,   102,   102,    26,    26,    31,
      72,    26,    26,    26,    26,    26,    80,    80,    87,   102,
      27,    14,    31,    90,    91,    80,    88,   102,    28,    18,
      19,    92,    93,    26,   118,    33,    80,    33,    94,    94,
      80
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    61,    62,    63,    63,    64,    64,    64,    65,    66,
      67,    67,    68,    68,    69,    70,    70,    71,    72,    72,
      73,    73,    74,    74,    75,    76,    77,    77,    78,    78,
      79,    79,    80,    80,    80,    80,    80,    80,    80,    80,
      80,    80,    81,    81,    82,    82,    83,    84,    85,    85,
      85,    86,    87,    87,    88,    88,    89,    90,    90,    91,
      91,    92,    93,    94,    94,    95,    95,    96,    96,    96,
      96,    96,    97,    98,    99,   100,   101,   102,   103,   103,
     104,   104,   105,   105,   106,   106,   106,   107,   107,   107,
     107,   107,   108,   108,   108,   109,   109,   109,   109,   110,
     110,   110,   110,   110,   111,   111,   112,   112,   112,   112,
     112,   112,   113,   114,   115,   115,   116,   116,   117,   117,
     118,   118,   118,   118,   118,   119,   119,   119,   119
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     0,     2,     1,     1,     1,     7,     7,
       0,     1,     1,     3,     3,     3,     0,     3,     1,     3,
       2,     4,     0,     2,     3,     3,     0,     1,     1,     2,
       1,     1,     1,     1,     1,     1,     1,     2,     2,     2,
       1,     1,     2,     1,     5,     7,     5,     9,     1,     1,
       0,     2,     1,     0,     1,     0,     7,     1,     2,     0,
       2,     4,     3,     0,     2,     3,     2,     1,     1,     1,
       1,     1,     4,     3,     4,     4,     4,     1,     1,     3,
       1,     3,     1,     3,     1,     3,     3,     1,     3,     3,
       3,     3,     1,     3,     3,     1,     3,     3,     3,     1,
       2,     2,     2,     2,     1,     2,     1,     4,     1,     1,
       1,     3,     4,     3,     1,     1,     0,     1,     1,     3,
       1,     1,     1,     1,     1,     1,     1,     1,     1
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

#line 1364 "parser.tab.c"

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

#line 349 "parser.y"


/* * CÓDIGO C ADICIONAL (Driver)
 */
void yyerror(const char *s) {
    fprintf(stderr, "Error de sintaxis en la línea %d cerca de '%s': %s\n", yylineno, yytext, s);
    exit(1);
}

extern FILE *yyin;
int main(int argc, char **argv) {
    if (argc > 1) {
        FILE *fp = fopen(argv[1], "r");
        if (!fp) {
            perror(argv[1]);
            return 1;
        }
        yyin = fp;
    } else {
        printf("Usando entrada estándar.\n");
        yyin = stdin;
    }
    
    if (yyparse() == 0) {
        printf("Análisis sintáctico completado con éxito: El archivo es válido.\n");
    } else {
        printf("Análisis sintáctico fallido.\n");
    }
    
    if(yyin != stdin) {
        fclose(yyin);
    }
    
    return 0;
}
