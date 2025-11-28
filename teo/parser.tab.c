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
#line 1 "parser.y"

/* * * ARCHIVO: parser.y (COMPLETO Y CORREGIDO V11 - BASADO EN CFG)
 * Construye el Arbol de Sintaxis Abstracta (AST)
 * INCLUYE CORRECCIONES PARA TODOS LOS CONFLICTOS S/R y R/R
 * IMPLEMENTA LA GRAMATICA COMPLETA DE 2GramaticaNUpdate.txt
 */
#include "semantic.h"

/* Prototipos */
int yylex(void);
void yyerror(const char *s);
extern int yylineno; // De Flex

/* Variable global para la raiz del AST */
ASTNode *root = NULL; 

#line 88 "parser.tab.c"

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
  YYSYMBOL_T_INT = 3,                      /* T_INT  */
  YYSYMBOL_T_FLOAT = 4,                    /* T_FLOAT  */
  YYSYMBOL_T_BOOL = 5,                     /* T_BOOL  */
  YYSYMBOL_T_CHAR = 6,                     /* T_CHAR  */
  YYSYMBOL_T_FUNC = 7,                     /* T_FUNC  */
  YYSYMBOL_T_MAIN = 8,                     /* T_MAIN  */
  YYSYMBOL_T_IF = 9,                       /* T_IF  */
  YYSYMBOL_T_ELSE = 10,                    /* T_ELSE  */
  YYSYMBOL_T_WHILE = 11,                   /* T_WHILE  */
  YYSYMBOL_T_FOR = 12,                     /* T_FOR  */
  YYSYMBOL_T_SWITCH = 13,                  /* T_SWITCH  */
  YYSYMBOL_T_CASE = 14,                    /* T_CASE  */
  YYSYMBOL_T_DEFAULT = 15,                 /* T_DEFAULT  */
  YYSYMBOL_T_RETURN = 16,                  /* T_RETURN  */
  YYSYMBOL_T_BREAK = 17,                   /* T_BREAK  */
  YYSYMBOL_T_CONTINUE = 18,                /* T_CONTINUE  */
  YYSYMBOL_T_MOVE = 19,                    /* T_MOVE  */
  YYSYMBOL_T_STOP = 20,                    /* T_STOP  */
  YYSYMBOL_T_TURNLEFT = 21,                /* T_TURNLEFT  */
  YYSYMBOL_T_TURNRIGHT = 22,               /* T_TURNRIGHT  */
  YYSYMBOL_T_READ = 23,                    /* T_READ  */
  YYSYMBOL_T_BATTERY = 24,                 /* T_BATTERY  */
  YYSYMBOL_T_DELAY = 25,                   /* T_DELAY  */
  YYSYMBOL_T_SENSOR_IZQ = 26,              /* T_SENSOR_IZQ  */
  YYSYMBOL_T_SENSOR_DER = 27,              /* T_SENSOR_DER  */
  YYSYMBOL_T_OR = 28,                      /* T_OR  */
  YYSYMBOL_T_AND = 29,                     /* T_AND  */
  YYSYMBOL_T_EQ = 30,                      /* T_EQ  */
  YYSYMBOL_T_NEQ = 31,                     /* T_NEQ  */
  YYSYMBOL_T_LE = 32,                      /* T_LE  */
  YYSYMBOL_T_GE = 33,                      /* T_GE  */
  YYSYMBOL_T_INC = 34,                     /* T_INC  */
  YYSYMBOL_T_DEC = 35,                     /* T_DEC  */
  YYSYMBOL_T_ID = 36,                      /* T_ID  */
  YYSYMBOL_T_LIT_STRING = 37,              /* T_LIT_STRING  */
  YYSYMBOL_T_LIT_INT = 38,                 /* T_LIT_INT  */
  YYSYMBOL_T_LIT_FLOAT = 39,               /* T_LIT_FLOAT  */
  YYSYMBOL_T_LIT_BOOL = 40,                /* T_LIT_BOOL  */
  YYSYMBOL_T_LIT_CHAR = 41,                /* T_LIT_CHAR  */
  YYSYMBOL_T_IFX = 42,                     /* T_IFX  */
  YYSYMBOL_43_ = 43,                       /* '='  */
  YYSYMBOL_44_ = 44,                       /* '('  */
  YYSYMBOL_45_ = 45,                       /* ')'  */
  YYSYMBOL_46_ = 46,                       /* ','  */
  YYSYMBOL_47_ = 47,                       /* '['  */
  YYSYMBOL_48_ = 48,                       /* ']'  */
  YYSYMBOL_49_ = 49,                       /* ';'  */
  YYSYMBOL_50_ = 50,                       /* '{'  */
  YYSYMBOL_51_ = 51,                       /* '}'  */
  YYSYMBOL_52_ = 52,                       /* ':'  */
  YYSYMBOL_53_ = 53,                       /* '<'  */
  YYSYMBOL_54_ = 54,                       /* '>'  */
  YYSYMBOL_55_ = 55,                       /* '+'  */
  YYSYMBOL_56_ = 56,                       /* '-'  */
  YYSYMBOL_57_ = 57,                       /* '*'  */
  YYSYMBOL_58_ = 58,                       /* '/'  */
  YYSYMBOL_59_ = 59,                       /* '%'  */
  YYSYMBOL_60_ = 60,                       /* '!'  */
  YYSYMBOL_YYACCEPT = 61,                  /* $accept  */
  YYSYMBOL_programa = 62,                  /* programa  */
  YYSYMBOL_declaracion_list = 63,          /* declaracion_list  */
  YYSYMBOL_declaracion = 64,               /* declaracion  */
  YYSYMBOL_declaracion_main = 65,          /* declaracion_main  */
  YYSYMBOL_declaracion_de_funcion = 66,    /* declaracion_de_funcion  */
  YYSYMBOL_parametros_opt = 67,            /* parametros_opt  */
  YYSYMBOL_parametros = 68,                /* parametros  */
  YYSYMBOL_params_tail = 69,               /* params_tail  */
  YYSYMBOL_param = 70,                     /* param  */
  YYSYMBOL_param_index_opt = 71,           /* param_index_opt  */
  YYSYMBOL_declaracion_de_variable = 72,   /* declaracion_de_variable  */
  YYSYMBOL_variable_list = 73,             /* variable_list  */
  YYSYMBOL_variable = 74,                  /* variable  */
  YYSYMBOL_variable_indexes_opt = 75,      /* variable_indexes_opt  */
  YYSYMBOL_variable_index = 76,            /* variable_index  */
  YYSYMBOL_assign_opt = 77,                /* assign_opt  */
  YYSYMBOL_tipo = 78,                      /* tipo  */
  YYSYMBOL_bloque = 79,                    /* bloque  */
  YYSYMBOL_bloque_body = 80,               /* bloque_body  */
  YYSYMBOL_decl_or_stmt_list = 81,         /* decl_or_stmt_list  */
  YYSYMBOL_decl_or_stmt = 82,              /* decl_or_stmt  */
  YYSYMBOL_sentencia = 83,                 /* sentencia  */
  YYSYMBOL_if_stmt = 84,                   /* if_stmt  */
  YYSYMBOL_while_stmt = 85,                /* while_stmt  */
  YYSYMBOL_for_stmt = 86,                  /* for_stmt  */
  YYSYMBOL_for_init_opt = 87,              /* for_init_opt  */
  YYSYMBOL_for_cond_opt = 88,              /* for_cond_opt  */
  YYSYMBOL_for_upd_opt = 89,               /* for_upd_opt  */
  YYSYMBOL_switch_stmt = 90,               /* switch_stmt  */
  YYSYMBOL_switch_cases = 91,              /* switch_cases  */
  YYSYMBOL_case_list = 92,                 /* case_list  */
  YYSYMBOL_case_stmt = 93,                 /* case_stmt  */
  YYSYMBOL_default_opt = 94,               /* default_opt  */
  YYSYMBOL_statements = 95,                /* statements  */
  YYSYMBOL_return_stmt = 96,               /* return_stmt  */
  YYSYMBOL_accion_carrito = 97,            /* accion_carrito  */
  YYSYMBOL_move_stmt = 98,                 /* move_stmt  */
  YYSYMBOL_stop_stmt = 99,                 /* stop_stmt  */
  YYSYMBOL_turnleft_stmt = 100,            /* turnleft_stmt  */
  YYSYMBOL_turnright_stmt = 101,           /* turnright_stmt  */
  YYSYMBOL_read_stmt = 102,                /* read_stmt  */
  YYSYMBOL_sensor_const = 103,             /* sensor_const  */
  YYSYMBOL_battery_stmt = 104,             /* battery_stmt  */
  YYSYMBOL_delay_stmt = 105,               /* delay_stmt  */
  YYSYMBOL_expresion = 106,                /* expresion  */
  YYSYMBOL_asignacion = 107,               /* asignacion  */
  YYSYMBOL_logica_or = 108,                /* logica_or  */
  YYSYMBOL_logica_and = 109,               /* logica_and  */
  YYSYMBOL_igualdad = 110,                 /* igualdad  */
  YYSYMBOL_comparacion = 111,              /* comparacion  */
  YYSYMBOL_suma = 112,                     /* suma  */
  YYSYMBOL_producto = 113,                 /* producto  */
  YYSYMBOL_unario = 114,                   /* unario  */
  YYSYMBOL_primario = 115,                 /* primario  */
  YYSYMBOL_argumentos_opt = 116,           /* argumentos_opt  */
  YYSYMBOL_argumentos = 117,               /* argumentos  */
  YYSYMBOL_arg_tail = 118,                 /* arg_tail  */
  YYSYMBOL_lvalue = 119,                   /* lvalue  */
  YYSYMBOL_lvalue_tail = 120,              /* lvalue_tail  */
  YYSYMBOL_literal = 121                   /* literal  */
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
#define YYFINAL  11
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   294

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  61
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  61
/* YYNRULES -- Number of rules.  */
#define YYNRULES  129
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  231

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   297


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
       2,     2,     2,    60,     2,     2,     2,    59,     2,     2,
      44,    45,    57,    55,    46,    56,     2,    58,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    52,    49,
      53,    43,    54,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    47,     2,    48,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    50,     2,    51,     2,     2,     2,     2,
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
      35,    36,    37,    38,    39,    40,    41,    42
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    75,    75,    86,    87,    95,    96,   101,   112,   124,
     125,   129,   137,   138,   146,   156,   157,   166,   175,   180,
     189,   200,   201,   209,   215,   216,   220,   221,   222,   223,
     228,   232,   237,   238,   246,   247,   252,   253,   254,   255,
     256,   257,   258,   259,   260,   261,   262,   267,   274,   284,
     294,   306,   307,   308,   312,   313,   317,   318,   325,   334,
     335,   351,   352,   361,   370,   371,   379,   380,   391,   396,
     405,   406,   407,   408,   409,   410,   411,   414,   415,   416,
     417,   418,   419,   420,   421,   422,   428,   432,   433,   442,
     443,   447,   448,   452,   453,   454,   458,   459,   460,   461,
     462,   466,   467,   468,   472,   473,   474,   475,   479,   480,
     481,   483,   484,   489,   491,   497,   498,   503,   504,   508,
     518,   519,   532,   545,   546,   556,   557,   558,   559,   560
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
  "\"end of file\"", "error", "\"invalid token\"", "T_INT", "T_FLOAT",
  "T_BOOL", "T_CHAR", "T_FUNC", "T_MAIN", "T_IF", "T_ELSE", "T_WHILE",
  "T_FOR", "T_SWITCH", "T_CASE", "T_DEFAULT", "T_RETURN", "T_BREAK",
  "T_CONTINUE", "T_MOVE", "T_STOP", "T_TURNLEFT", "T_TURNRIGHT", "T_READ",
  "T_BATTERY", "T_DELAY", "T_SENSOR_IZQ", "T_SENSOR_DER", "T_OR", "T_AND",
  "T_EQ", "T_NEQ", "T_LE", "T_GE", "T_INC", "T_DEC", "T_ID",
  "T_LIT_STRING", "T_LIT_INT", "T_LIT_FLOAT", "T_LIT_BOOL", "T_LIT_CHAR",
  "T_IFX", "'='", "'('", "')'", "','", "'['", "']'", "';'", "'{'", "'}'",
  "':'", "'<'", "'>'", "'+'", "'-'", "'*'", "'/'", "'%'", "'!'", "$accept",
  "programa", "declaracion_list", "declaracion", "declaracion_main",
  "declaracion_de_funcion", "parametros_opt", "parametros", "params_tail",
  "param", "param_index_opt", "declaracion_de_variable", "variable_list",
  "variable", "variable_indexes_opt", "variable_index", "assign_opt",
  "tipo", "bloque", "bloque_body", "decl_or_stmt_list", "decl_or_stmt",
  "sentencia", "if_stmt", "while_stmt", "for_stmt", "for_init_opt",
  "for_cond_opt", "for_upd_opt", "switch_stmt", "switch_cases",
  "case_list", "case_stmt", "default_opt", "statements", "return_stmt",
  "accion_carrito", "move_stmt", "stop_stmt", "turnleft_stmt",
  "turnright_stmt", "read_stmt", "sensor_const", "battery_stmt",
  "delay_stmt", "expresion", "asignacion", "logica_or", "logica_and",
  "igualdad", "comparacion", "suma", "producto", "unario", "primario",
  "argumentos_opt", "argumentos", "arg_tail", "lvalue", "lvalue_tail",
  "literal", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-199)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-62)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
       7,  -199,  -199,  -199,  -199,    14,     7,     7,  -199,  -199,
      12,  -199,  -199,    13,  -199,   -13,   -16,   -23,   -11,    45,
      20,   234,    15,   -16,  -199,    42,    44,     7,   234,   234,
     -16,  -199,  -199,  -199,  -199,  -199,   234,   234,   234,    43,
    -199,    65,    66,    21,    68,     1,   -41,  -199,  -199,    37,
    -199,   234,  -199,  -199,  -199,     7,    54,  -199,    58,    80,
    -199,    88,  -199,   -16,  -199,    89,  -199,  -199,  -199,   234,
     234,   234,   234,   234,   234,   234,   234,   234,   234,   234,
     234,   234,   234,   234,  -199,    90,    83,     7,  -199,    91,
    -199,  -199,    66,    21,    68,    68,     1,     1,     1,     1,
     -41,   -41,  -199,  -199,  -199,  -199,    94,    96,  -199,    83,
     161,  -199,    58,   234,  -199,   234,  -199,  -199,  -199,    98,
     101,   104,   105,    71,   102,   103,   109,   111,   112,   113,
     114,   115,   116,  -199,  -199,  -199,    92,  -199,   161,  -199,
    -199,  -199,  -199,  -199,  -199,   119,  -199,  -199,  -199,  -199,
    -199,  -199,  -199,   120,  -199,   123,    94,   234,   234,     3,
     234,  -199,   126,  -199,  -199,   234,   117,   234,   234,    34,
     118,   234,  -199,  -199,  -199,  -199,  -199,  -199,   142,   143,
    -199,    42,   140,  -199,   145,  -199,   146,  -199,   147,   148,
    -199,  -199,   149,  -199,   158,   207,   207,   234,   154,  -199,
    -199,  -199,  -199,  -199,   151,  -199,   157,  -199,    99,   207,
     234,    46,   156,   193,   195,  -199,   167,  -199,   162,  -199,
     163,  -199,  -199,   207,   207,   207,  -199,   207,  -199,  -199,
    -199
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,    26,    27,    28,    29,     0,     0,     0,     5,     6,
       0,     1,     2,     0,     4,     0,    21,     0,    18,     0,
       0,     0,    24,    21,    17,     0,     0,     9,     0,     0,
     123,   127,   125,   126,   129,   128,     0,     0,     0,     0,
      86,    87,    89,    91,    93,    96,   101,   104,   108,   115,
     113,     0,    20,    22,    19,     9,     0,    10,    12,     0,
     111,   115,   112,   123,   122,     0,   110,   109,    23,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   117,    25,     0,     0,     0,    11,    15,
     124,   116,    90,    92,    94,    95,    99,   100,    97,    98,
     102,   103,   105,   106,   107,    88,   120,     0,   118,     0,
      32,     8,    12,     0,    14,     0,   119,   114,     7,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    46,    34,    43,     0,    31,    32,    35,
      36,    37,    38,    39,    40,     0,    70,    71,    72,    73,
      74,    75,    76,     0,    13,     0,   120,     0,     0,    51,
       0,    68,     0,    44,    45,     0,     0,     0,     0,     0,
       0,     0,    30,    33,    42,    41,    16,   121,     0,     0,
      52,     0,     0,    53,     0,    69,     0,    78,     0,     0,
      82,    83,     0,    84,     0,     0,     0,    54,     0,    77,
      79,    80,    81,    85,    48,    49,     0,    55,    59,     0,
      56,     0,     0,    64,    61,    47,     0,    57,     0,    58,
       0,    60,    62,     0,    66,    66,    50,    66,    63,    65,
      67
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -199,  -199,   206,   -89,  -199,  -199,   178,  -199,   110,   150,
    -199,    75,   210,  -199,   213,   -27,  -199,    -5,   -81,  -199,
     100,  -199,  -106,  -199,  -199,  -199,  -199,  -199,  -199,  -199,
    -199,    25,  -199,  -199,  -198,  -199,  -199,  -199,  -199,  -199,
    -199,  -199,  -199,  -199,  -199,   -21,   -80,  -199,   171,   179,
      47,    50,    51,    17,  -199,  -199,  -199,    97,    -4,   187,
      41
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     5,     6,     7,    12,     8,    56,    57,    88,    58,
     114,     9,    17,    18,    22,    23,    52,    10,   135,   136,
     137,   138,   227,   140,   141,   142,   182,   206,   216,   143,
     212,   213,   214,   221,   228,   144,   145,   146,   147,   148,
     149,   150,   192,   151,   152,   153,    40,    41,    42,    43,
      44,    45,    46,    47,    48,   107,   108,   116,    49,    64,
      50
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      39,    13,   105,    63,   139,   111,     1,     2,     3,     4,
       1,     2,     3,     4,    11,    65,    79,    80,    81,    15,
      19,   134,    59,    20,    61,    61,    24,   229,   118,   230,
      84,    21,   139,    61,    61,    25,    63,    28,    29,    30,
      31,    32,    33,    34,    35,    60,    62,    36,    16,   134,
      59,    71,    72,    26,    66,    67,    77,    78,    51,    37,
     190,   191,   106,    38,    27,    61,    61,    61,    61,    61,
      61,    61,    61,    61,    61,    61,    61,    61,    16,   183,
      82,    83,    59,    31,    32,    33,    34,    35,    55,   204,
     205,    68,   155,    69,   156,    70,   102,   103,   104,    86,
      73,    74,   162,   215,    87,    28,    29,    30,    31,    32,
      33,    34,    35,   211,   -61,    36,    89,   226,    94,    95,
     161,    75,    76,    96,    97,    98,    99,    37,   100,   101,
     217,    38,    83,   110,    91,   109,   178,   179,   113,   184,
     115,   117,   157,   172,   186,   158,   188,   189,   159,   160,
     194,   163,   164,   165,   181,   166,   167,   168,   169,   170,
     171,   209,   187,   193,     1,     2,     3,     4,   174,   175,
     119,   176,   120,   121,   122,   185,   207,   123,   124,   125,
     126,   127,   128,   129,   130,   131,   132,   195,   196,   197,
     198,   199,   200,   201,   202,    28,    29,    30,    31,    32,
      33,    34,    35,   203,   208,    36,   210,   219,   220,   211,
     133,   110,   223,    14,   224,   225,   119,    37,   120,   121,
     122,    38,   154,   123,   124,   125,   126,   127,   128,   129,
     130,   131,   132,    85,   180,    54,    53,   112,   173,   222,
      92,    28,    29,    30,    31,    32,    33,    34,    35,    93,
      90,    36,   218,   177,     0,     0,   133,   110,     0,     0,
       0,     0,     0,    37,     0,     0,     0,    38,    28,    29,
      30,    31,    32,    33,    34,    35,     0,     0,    36,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      37,     0,     0,     0,    38
};

static const yytype_int16 yycheck[] =
{
      21,     6,    82,    30,   110,    86,     3,     4,     5,     6,
       3,     4,     5,     6,     0,    36,    57,    58,    59,     7,
       7,   110,    27,    36,    28,    29,    49,   225,   109,   227,
      51,    47,   138,    37,    38,    46,    63,    34,    35,    36,
      37,    38,    39,    40,    41,    28,    29,    44,    36,   138,
      55,    30,    31,     8,    37,    38,    55,    56,    43,    56,
      26,    27,    83,    60,    44,    69,    70,    71,    72,    73,
      74,    75,    76,    77,    78,    79,    80,    81,    36,   159,
      43,    44,    87,    37,    38,    39,    40,    41,    44,   195,
     196,    48,   113,    28,   115,    29,    79,    80,    81,    45,
      32,    33,   123,   209,    46,    34,    35,    36,    37,    38,
      39,    40,    41,    14,    15,    44,    36,   223,    71,    72,
      49,    53,    54,    73,    74,    75,    76,    56,    77,    78,
     210,    60,    44,    50,    45,    45,   157,   158,    47,   160,
      46,    45,    44,    51,   165,    44,   167,   168,    44,    44,
     171,    49,    49,    44,   159,    44,    44,    44,    44,    44,
      44,    10,    45,    45,     3,     4,     5,     6,    49,    49,
       9,    48,    11,    12,    13,    49,   197,    16,    17,    18,
      19,    20,    21,    22,    23,    24,    25,    45,    45,    49,
      45,    45,    45,    45,    45,    34,    35,    36,    37,    38,
      39,    40,    41,    45,    50,    44,    49,    51,    15,    14,
      49,    50,    45,     7,    52,    52,     9,    56,    11,    12,
      13,    60,   112,    16,    17,    18,    19,    20,    21,    22,
      23,    24,    25,    55,   159,    25,    23,    87,   138,   214,
      69,    34,    35,    36,    37,    38,    39,    40,    41,    70,
      63,    44,   211,   156,    -1,    -1,    49,    50,    -1,    -1,
      -1,    -1,    -1,    56,    -1,    -1,    -1,    60,    34,    35,
      36,    37,    38,    39,    40,    41,    -1,    -1,    44,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      56,    -1,    -1,    -1,    60
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     3,     4,     5,     6,    62,    63,    64,    66,    72,
      78,     0,    65,    78,    63,     7,    36,    73,    74,     7,
      36,    47,    75,    76,    49,    46,     8,    44,    34,    35,
      36,    37,    38,    39,    40,    41,    44,    56,    60,   106,
     107,   108,   109,   110,   111,   112,   113,   114,   115,   119,
     121,    43,    77,    75,    73,    44,    67,    68,    70,    78,
     114,   119,   114,    76,   120,   106,   114,   114,    48,    28,
      29,    30,    31,    32,    33,    53,    54,    55,    56,    57,
      58,    59,    43,    44,   106,    67,    45,    46,    69,    36,
     120,    45,   109,   110,   111,   111,   112,   112,   112,   112,
     113,   113,   114,   114,   114,   107,   106,   116,   117,    45,
      50,    79,    70,    47,    71,    46,   118,    45,    79,     9,
      11,    12,    13,    16,    17,    18,    19,    20,    21,    22,
      23,    24,    25,    49,    64,    79,    80,    81,    82,    83,
      84,    85,    86,    90,    96,    97,    98,    99,   100,   101,
     102,   104,   105,   106,    69,   106,   106,    44,    44,    44,
      44,    49,   106,    49,    49,    44,    44,    44,    44,    44,
      44,    44,    51,    81,    49,    49,    48,   118,   106,   106,
      72,    78,    87,   107,   106,    49,   106,    45,   106,   106,
      26,    27,   103,    45,   106,    45,    45,    49,    45,    45,
      45,    45,    45,    45,    83,    83,    88,   106,    50,    10,
      49,    14,    91,    92,    93,    83,    89,   107,   121,    51,
      15,    94,    92,    45,    52,    52,    83,    83,    95,    95,
      95
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    61,    62,    63,    63,    64,    64,    65,    66,    67,
      67,    68,    69,    69,    70,    71,    71,    72,    73,    73,
      74,    75,    75,    76,    77,    77,    78,    78,    78,    78,
      79,    80,    81,    81,    82,    82,    83,    83,    83,    83,
      83,    83,    83,    83,    83,    83,    83,    84,    84,    85,
      86,    87,    87,    87,    88,    88,    89,    89,    90,    91,
      91,    92,    92,    93,    94,    94,    95,    95,    96,    96,
      97,    97,    97,    97,    97,    97,    97,    98,    99,   100,
     101,   102,   103,   103,   104,   105,   106,   107,   107,   108,
     108,   109,   109,   110,   110,   110,   111,   111,   111,   111,
     111,   112,   112,   112,   113,   113,   113,   113,   114,   114,
     114,   114,   114,   115,   115,   115,   115,   116,   116,   117,
     118,   118,   119,   120,   120,   121,   121,   121,   121,   121
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     2,     0,     2,     1,     1,     7,     7,     0,
       1,     2,     0,     3,     3,     0,     3,     3,     1,     3,
       3,     0,     2,     3,     0,     2,     1,     1,     1,     1,
       3,     1,     0,     2,     1,     1,     1,     1,     1,     1,
       1,     2,     2,     1,     2,     2,     1,     7,     5,     5,
       9,     0,     1,     1,     0,     1,     0,     1,     7,     0,
       2,     0,     2,     4,     0,     3,     0,     2,     2,     3,
       1,     1,     1,     1,     1,     1,     1,     4,     3,     4,
       4,     4,     1,     1,     3,     4,     1,     1,     3,     1,
       3,     1,     3,     1,     3,     3,     1,     3,     3,     3,
       3,     1,     3,     3,     1,     3,     3,     3,     1,     2,
       2,     2,     2,     1,     4,     1,     3,     0,     1,     2,
       0,     3,     2,     0,     2,     1,     1,     1,     1,     1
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
  case 2: /* programa: declaracion_list declaracion_main  */
#line 76 "parser.y"
    {
        (yyval.node) = create_node(NODE_PROGRAMA);
        (yyval.node)->child1 = (yyvsp[-1].node);
        (yyval.node)->child2 = (yyvsp[0].node);
        root = (yyval.node); 
    }
#line 1387 "parser.tab.c"
    break;

  case 3: /* declaracion_list: %empty  */
#line 86 "parser.y"
                { (yyval.node) = NULL; }
#line 1393 "parser.tab.c"
    break;

  case 4: /* declaracion_list: declaracion declaracion_list  */
#line 88 "parser.y"
    {
        (yyvsp[-1].node)->next = (yyvsp[0].node); 
        (yyval.node) = (yyvsp[-1].node);
    }
#line 1402 "parser.tab.c"
    break;

  case 5: /* declaracion: declaracion_de_funcion  */
#line 95 "parser.y"
                            { (yyval.node) = (yyvsp[0].node); }
#line 1408 "parser.tab.c"
    break;

  case 6: /* declaracion: declaracion_de_variable  */
#line 96 "parser.y"
                              { (yyval.node) = (yyvsp[0].node); }
#line 1414 "parser.tab.c"
    break;

  case 7: /* declaracion_main: tipo T_FUNC T_MAIN '(' parametros_opt ')' bloque  */
#line 102 "parser.y"
    {
        (yyval.node) = create_node(NODE_MAIN_DECLARACION);
        (yyval.node)->child1 = (yyvsp[-6].node); 
        (yyval.node)->child2 = (yyvsp[-2].node); /* parametros_opt */
        (yyval.node)->child3 = (yyvsp[0].node); /* bloque */
    }
#line 1425 "parser.tab.c"
    break;

  case 8: /* declaracion_de_funcion: tipo T_FUNC T_ID '(' parametros_opt ')' bloque  */
#line 113 "parser.y"
    { 
        (yyval.node) = create_node(NODE_FUNC_DECLARACION);
        (yyval.node)->child1 = (yyvsp[-6].node); /* tipo */
        (yyval.node)->value.stringValue = (yyvsp[-4].stringValue); /* ID */
        (yyval.node)->child2 = (yyvsp[-2].node); /* parametros_opt */
        (yyval.node)->child3 = (yyvsp[0].node); /* bloque */
    }
#line 1437 "parser.tab.c"
    break;

  case 9: /* parametros_opt: %empty  */
#line 124 "parser.y"
                { (yyval.node) = NULL; }
#line 1443 "parser.tab.c"
    break;

  case 10: /* parametros_opt: parametros  */
#line 125 "parser.y"
                  { (yyval.node) = (yyvsp[0].node); }
#line 1449 "parser.tab.c"
    break;

  case 11: /* parametros: param params_tail  */
#line 130 "parser.y"
    {
        (yyvsp[-1].node)->next = (yyvsp[0].node);
        (yyval.node) = (yyvsp[-1].node);
    }
#line 1458 "parser.tab.c"
    break;

  case 12: /* params_tail: %empty  */
#line 137 "parser.y"
                { (yyval.node) = NULL; }
#line 1464 "parser.tab.c"
    break;

  case 13: /* params_tail: ',' param params_tail  */
#line 139 "parser.y"
    {
        (yyvsp[-1].node)->next = (yyvsp[0].node);
        (yyval.node) = (yyvsp[-1].node);
    }
#line 1473 "parser.tab.c"
    break;

  case 14: /* param: tipo T_ID param_index_opt  */
#line 147 "parser.y"
    {
        (yyval.node) = create_node(NODE_PARAM);
        (yyval.node)->child1 = (yyvsp[-2].node); /* tipo */
        (yyval.node)->value.stringValue = (yyvsp[-1].stringValue); /* ID */
        (yyval.node)->child2 = (yyvsp[0].node); /* param_index_opt (para arrays) */
    }
#line 1484 "parser.tab.c"
    break;

  case 15: /* param_index_opt: %empty  */
#line 156 "parser.y"
                { (yyval.node) = NULL; }
#line 1490 "parser.tab.c"
    break;

  case 16: /* param_index_opt: '[' expresion ']'  */
#line 158 "parser.y"
    {
        (yyval.node) = (yyvsp[-1].node);
    }
#line 1498 "parser.tab.c"
    break;

  case 17: /* declaracion_de_variable: tipo variable_list ';'  */
#line 167 "parser.y"
    {
        (yyval.node) = create_node(NODE_VAR_DECLARACION);
        (yyval.node)->value.intValue = (yyvsp[-2].node)->value.intValue; /* Guardamos el tipo (TYPE_INT, etc.) */
        (yyval.node)->child1 = (yyvsp[-1].node); /* variable_list */
    }
#line 1508 "parser.tab.c"
    break;

  case 18: /* variable_list: variable  */
#line 176 "parser.y"
    {
        (yyval.node) = (yyvsp[0].node);
        (yyval.node)->next = NULL;
    }
#line 1517 "parser.tab.c"
    break;

  case 19: /* variable_list: variable ',' variable_list  */
#line 181 "parser.y"
    {
        (yyvsp[-2].node)->next = (yyvsp[0].node);
        (yyval.node) = (yyvsp[-2].node);
    }
#line 1526 "parser.tab.c"
    break;

  case 20: /* variable: T_ID variable_indexes_opt assign_opt  */
#line 190 "parser.y"
    {
        (yyval.node) = create_node(NODE_VARIABLE);
        (yyval.node)->value.stringValue = (yyvsp[-2].stringValue);
        (yyval.node)->child1 = (yyvsp[-1].node); /* variable_indexes_opt */
        (yyval.node)->child2 = (yyvsp[0].node); /* assign_opt */
    }
#line 1537 "parser.tab.c"
    break;

  case 21: /* variable_indexes_opt: %empty  */
#line 200 "parser.y"
                { (yyval.node) = NULL; }
#line 1543 "parser.tab.c"
    break;

  case 22: /* variable_indexes_opt: variable_index variable_indexes_opt  */
#line 202 "parser.y"
    {
        (yyvsp[-1].node)->next = (yyvsp[0].node);
        (yyval.node) = (yyvsp[-1].node);
    }
#line 1552 "parser.tab.c"
    break;

  case 23: /* variable_index: '[' expresion ']'  */
#line 209 "parser.y"
                      { (yyval.node) = (yyvsp[-1].node); }
#line 1558 "parser.tab.c"
    break;

  case 24: /* assign_opt: %empty  */
#line 215 "parser.y"
                { (yyval.node) = NULL; }
#line 1564 "parser.tab.c"
    break;

  case 25: /* assign_opt: '=' expresion  */
#line 216 "parser.y"
                    { (yyval.node) = (yyvsp[0].node); }
#line 1570 "parser.tab.c"
    break;

  case 26: /* tipo: T_INT  */
#line 220 "parser.y"
            { (yyval.node) = create_node(NODE_TIPO); (yyval.node)->value.intValue = TYPE_INT; }
#line 1576 "parser.tab.c"
    break;

  case 27: /* tipo: T_FLOAT  */
#line 221 "parser.y"
              { (yyval.node) = create_node(NODE_TIPO); (yyval.node)->value.intValue = TYPE_FLOAT; }
#line 1582 "parser.tab.c"
    break;

  case 28: /* tipo: T_BOOL  */
#line 222 "parser.y"
              { (yyval.node) = create_node(NODE_TIPO); (yyval.node)->value.intValue = TYPE_BOOL; }
#line 1588 "parser.tab.c"
    break;

  case 29: /* tipo: T_CHAR  */
#line 223 "parser.y"
              { (yyval.node) = create_node(NODE_TIPO); (yyval.node)->value.intValue = TYPE_CHAR; }
#line 1594 "parser.tab.c"
    break;

  case 30: /* bloque: '{' bloque_body '}'  */
#line 228 "parser.y"
                        { (yyval.node) = (yyvsp[-1].node); }
#line 1600 "parser.tab.c"
    break;

  case 31: /* bloque_body: decl_or_stmt_list  */
#line 232 "parser.y"
                      { (yyval.node) = (yyvsp[0].node); }
#line 1606 "parser.tab.c"
    break;

  case 32: /* decl_or_stmt_list: %empty  */
#line 237 "parser.y"
                { (yyval.node) = NULL; }
#line 1612 "parser.tab.c"
    break;

  case 33: /* decl_or_stmt_list: decl_or_stmt decl_or_stmt_list  */
#line 239 "parser.y"
    {
        (yyvsp[-1].node)->next = (yyvsp[0].node);
        (yyval.node) = (yyvsp[-1].node);
    }
#line 1621 "parser.tab.c"
    break;

  case 34: /* decl_or_stmt: declaracion  */
#line 246 "parser.y"
                { (yyval.node) = (yyvsp[0].node); }
#line 1627 "parser.tab.c"
    break;

  case 35: /* decl_or_stmt: sentencia  */
#line 247 "parser.y"
                { (yyval.node) = (yyvsp[0].node); }
#line 1633 "parser.tab.c"
    break;

  case 36: /* sentencia: if_stmt  */
#line 252 "parser.y"
                { (yyval.node) = (yyvsp[0].node); }
#line 1639 "parser.tab.c"
    break;

  case 37: /* sentencia: while_stmt  */
#line 253 "parser.y"
                  { (yyval.node) = (yyvsp[0].node); }
#line 1645 "parser.tab.c"
    break;

  case 38: /* sentencia: for_stmt  */
#line 254 "parser.y"
                  { (yyval.node) = (yyvsp[0].node); }
#line 1651 "parser.tab.c"
    break;

  case 39: /* sentencia: switch_stmt  */
#line 255 "parser.y"
                  { (yyval.node) = (yyvsp[0].node); }
#line 1657 "parser.tab.c"
    break;

  case 40: /* sentencia: return_stmt  */
#line 256 "parser.y"
                  { (yyval.node) = (yyvsp[0].node); }
#line 1663 "parser.tab.c"
    break;

  case 41: /* sentencia: expresion ';'  */
#line 257 "parser.y"
                    { (yyval.node) = (yyvsp[-1].node); }
#line 1669 "parser.tab.c"
    break;

  case 42: /* sentencia: accion_carrito ';'  */
#line 258 "parser.y"
                         { (yyval.node) = (yyvsp[-1].node); }
#line 1675 "parser.tab.c"
    break;

  case 43: /* sentencia: bloque  */
#line 259 "parser.y"
                  { (yyval.node) = (yyvsp[0].node); }
#line 1681 "parser.tab.c"
    break;

  case 44: /* sentencia: T_BREAK ';'  */
#line 260 "parser.y"
                    { (yyval.node) = create_node(NODE_BREAK); }
#line 1687 "parser.tab.c"
    break;

  case 45: /* sentencia: T_CONTINUE ';'  */
#line 261 "parser.y"
                     { (yyval.node) = create_node(NODE_CONTINUE); }
#line 1693 "parser.tab.c"
    break;

  case 46: /* sentencia: ';'  */
#line 262 "parser.y"
                    { (yyval.node) = NULL; }
#line 1699 "parser.tab.c"
    break;

  case 47: /* if_stmt: T_IF '(' expresion ')' sentencia T_ELSE sentencia  */
#line 268 "parser.y"
    {
        (yyval.node) = create_node(NODE_IF);
        (yyval.node)->child1 = (yyvsp[-4].node); /* cond */
        (yyval.node)->child2 = (yyvsp[-2].node); /* if-body */
        (yyval.node)->child3 = (yyvsp[0].node); /* else-body */
    }
#line 1710 "parser.tab.c"
    break;

  case 48: /* if_stmt: T_IF '(' expresion ')' sentencia  */
#line 275 "parser.y"
    {
        (yyval.node) = create_node(NODE_IF);
        (yyval.node)->child1 = (yyvsp[-2].node); /* cond */
        (yyval.node)->child2 = (yyvsp[0].node); /* if-body */
        (yyval.node)->child3 = NULL;
    }
#line 1721 "parser.tab.c"
    break;

  case 49: /* while_stmt: T_WHILE '(' expresion ')' sentencia  */
#line 285 "parser.y"
    {
        (yyval.node) = create_node(NODE_WHILE);
        (yyval.node)->child1 = (yyvsp[-2].node); /* cond */
        (yyval.node)->child2 = (yyvsp[0].node); /* body */
    }
#line 1731 "parser.tab.c"
    break;

  case 50: /* for_stmt: T_FOR '(' for_init_opt ';' for_cond_opt ';' for_upd_opt ')' sentencia  */
#line 295 "parser.y"
    { 
        (yyval.node) = create_node(NODE_FOR);
        (yyval.node)->child1 = (yyvsp[-6].node); /* init */
        (yyval.node)->child2 = (yyvsp[-4].node); /* cond */
        (yyval.node)->child3 = (yyvsp[-2].node); /* update */
        (yyval.node)->child4 = (yyvsp[0].node); /* body */
    }
#line 1743 "parser.tab.c"
    break;

  case 51: /* for_init_opt: %empty  */
#line 306 "parser.y"
                { (yyval.node) = NULL; }
#line 1749 "parser.tab.c"
    break;

  case 52: /* for_init_opt: declaracion_de_variable  */
#line 307 "parser.y"
                              { (yyval.node) = (yyvsp[0].node); }
#line 1755 "parser.tab.c"
    break;

  case 53: /* for_init_opt: asignacion  */
#line 308 "parser.y"
                 { (yyval.node) = (yyvsp[0].node); }
#line 1761 "parser.tab.c"
    break;

  case 54: /* for_cond_opt: %empty  */
#line 312 "parser.y"
                { (yyval.node) = NULL; }
#line 1767 "parser.tab.c"
    break;

  case 55: /* for_cond_opt: expresion  */
#line 313 "parser.y"
                { (yyval.node) = (yyvsp[0].node); }
#line 1773 "parser.tab.c"
    break;

  case 56: /* for_upd_opt: %empty  */
#line 317 "parser.y"
                { (yyval.node) = NULL; }
#line 1779 "parser.tab.c"
    break;

  case 57: /* for_upd_opt: asignacion  */
#line 318 "parser.y"
                 { (yyval.node) = (yyvsp[0].node); }
#line 1785 "parser.tab.c"
    break;

  case 58: /* switch_stmt: T_SWITCH '(' expresion ')' '{' switch_cases '}'  */
#line 326 "parser.y"
    {
        (yyval.node) = create_node(NODE_SWITCH);
        (yyval.node)->child1 = (yyvsp[-4].node); /* expresion */
        (yyval.node)->child2 = (yyvsp[-1].node); /* switch_cases */
    }
#line 1795 "parser.tab.c"
    break;

  case 59: /* switch_cases: %empty  */
#line 334 "parser.y"
                { (yyval.node) = NULL; }
#line 1801 "parser.tab.c"
    break;

  case 60: /* switch_cases: case_list default_opt  */
#line 336 "parser.y"
    {
        /* Anexamos el default al final de la lista de cases */
        ASTNode *cases = (yyvsp[-1].node);
        if (cases) {
            ASTNode *curr = cases;
            while (curr->next) curr = curr->next;
            curr->next = (yyvsp[0].node);
            (yyval.node) = cases;
        } else {
            (yyval.node) = (yyvsp[0].node); /* Solo hay default */
        }
    }
#line 1818 "parser.tab.c"
    break;

  case 61: /* case_list: %empty  */
#line 351 "parser.y"
                { (yyval.node) = NULL; }
#line 1824 "parser.tab.c"
    break;

  case 62: /* case_list: case_stmt case_list  */
#line 353 "parser.y"
    {
        (yyvsp[-1].node)->next = (yyvsp[0].node);
        (yyval.node) = (yyvsp[-1].node);
    }
#line 1833 "parser.tab.c"
    break;

  case 63: /* case_stmt: T_CASE literal ':' statements  */
#line 362 "parser.y"
    {
        (yyval.node) = create_node(NODE_CASE);
        (yyval.node)->child1 = (yyvsp[-2].node); /* literal */
        (yyval.node)->child2 = (yyvsp[0].node); /* statements (lista de sentencias) */
    }
#line 1843 "parser.tab.c"
    break;

  case 64: /* default_opt: %empty  */
#line 370 "parser.y"
                { (yyval.node) = NULL; }
#line 1849 "parser.tab.c"
    break;

  case 65: /* default_opt: T_DEFAULT ':' statements  */
#line 372 "parser.y"
    {
        (yyval.node) = create_node(NODE_DEFAULT);
        (yyval.node)->child1 = (yyvsp[0].node); /* statements */
    }
#line 1858 "parser.tab.c"
    break;

  case 66: /* statements: %empty  */
#line 379 "parser.y"
                { (yyval.node) = NULL; }
#line 1864 "parser.tab.c"
    break;

  case 67: /* statements: sentencia statements  */
#line 381 "parser.y"
    {
        (yyvsp[-1].node)->next = (yyvsp[0].node);
        (yyval.node) = (yyvsp[-1].node);
    }
#line 1873 "parser.tab.c"
    break;

  case 68: /* return_stmt: T_RETURN ';'  */
#line 392 "parser.y"
    { 
        (yyval.node) = create_node(NODE_RETURN);
        (yyval.node)->child1 = NULL;
    }
#line 1882 "parser.tab.c"
    break;

  case 69: /* return_stmt: T_RETURN expresion ';'  */
#line 397 "parser.y"
    { 
        (yyval.node) = create_node(NODE_RETURN);
        (yyval.node)->child1 = (yyvsp[-1].node); /* expresion */
    }
#line 1891 "parser.tab.c"
    break;

  case 70: /* accion_carrito: move_stmt  */
#line 405 "parser.y"
              { (yyval.node) = (yyvsp[0].node); }
#line 1897 "parser.tab.c"
    break;

  case 71: /* accion_carrito: stop_stmt  */
#line 406 "parser.y"
                { (yyval.node) = (yyvsp[0].node); }
#line 1903 "parser.tab.c"
    break;

  case 72: /* accion_carrito: turnleft_stmt  */
#line 407 "parser.y"
                    { (yyval.node) = (yyvsp[0].node); }
#line 1909 "parser.tab.c"
    break;

  case 73: /* accion_carrito: turnright_stmt  */
#line 408 "parser.y"
                     { (yyval.node) = (yyvsp[0].node); }
#line 1915 "parser.tab.c"
    break;

  case 74: /* accion_carrito: read_stmt  */
#line 409 "parser.y"
                { (yyval.node) = (yyvsp[0].node); }
#line 1921 "parser.tab.c"
    break;

  case 75: /* accion_carrito: battery_stmt  */
#line 410 "parser.y"
                   { (yyval.node) = (yyvsp[0].node); }
#line 1927 "parser.tab.c"
    break;

  case 76: /* accion_carrito: delay_stmt  */
#line 411 "parser.y"
                 { (yyval.node) = (yyvsp[0].node); }
#line 1933 "parser.tab.c"
    break;

  case 77: /* move_stmt: T_MOVE '(' expresion ')'  */
#line 414 "parser.y"
                                       { (yyval.node) = create_node(NODE_MOVE); (yyval.node)->child1 = (yyvsp[-1].node); }
#line 1939 "parser.tab.c"
    break;

  case 78: /* stop_stmt: T_STOP '(' ')'  */
#line 415 "parser.y"
                             { (yyval.node) = create_node(NODE_STOP); }
#line 1945 "parser.tab.c"
    break;

  case 79: /* turnleft_stmt: T_TURNLEFT '(' expresion ')'  */
#line 416 "parser.y"
                                            { (yyval.node) = create_node(NODE_TURNLEFT); (yyval.node)->child1 = (yyvsp[-1].node); }
#line 1951 "parser.tab.c"
    break;

  case 80: /* turnright_stmt: T_TURNRIGHT '(' expresion ')'  */
#line 417 "parser.y"
                                              { (yyval.node) = create_node(NODE_TURNRIGHT); (yyval.node)->child1 = (yyvsp[-1].node); }
#line 1957 "parser.tab.c"
    break;

  case 81: /* read_stmt: T_READ '(' sensor_const ')'  */
#line 418 "parser.y"
                                          { (yyval.node) = create_node(NODE_READ); (yyval.node)->child1 = (yyvsp[-1].node); }
#line 1963 "parser.tab.c"
    break;

  case 82: /* sensor_const: T_SENSOR_IZQ  */
#line 419 "parser.y"
                           { (yyval.node) = create_node(NODE_SENSOR_CONST); (yyval.node)->value.intValue = 0; }
#line 1969 "parser.tab.c"
    break;

  case 83: /* sensor_const: T_SENSOR_DER  */
#line 420 "parser.y"
                           { (yyval.node) = create_node(NODE_SENSOR_CONST); (yyval.node)->value.intValue = 1; }
#line 1975 "parser.tab.c"
    break;

  case 84: /* battery_stmt: T_BATTERY '(' ')'  */
#line 421 "parser.y"
                                { (yyval.node) = create_node(NODE_BATTERY); }
#line 1981 "parser.tab.c"
    break;

  case 85: /* delay_stmt: T_DELAY '(' expresion ')'  */
#line 422 "parser.y"
                                        { (yyval.node) = create_node(NODE_DELAY); (yyval.node)->child1 = (yyvsp[-1].node); }
#line 1987 "parser.tab.c"
    break;

  case 86: /* expresion: asignacion  */
#line 428 "parser.y"
               { (yyval.node) = (yyvsp[0].node); }
#line 1993 "parser.tab.c"
    break;

  case 87: /* asignacion: logica_or  */
#line 432 "parser.y"
              { (yyval.node) = (yyvsp[0].node); }
#line 1999 "parser.tab.c"
    break;

  case 88: /* asignacion: lvalue '=' asignacion  */
#line 434 "parser.y"
    {
        (yyval.node) = create_node(NODE_ASIGNACION);
        (yyval.node)->child1 = (yyvsp[-2].node);
        (yyval.node)->child2 = (yyvsp[0].node);
    }
#line 2009 "parser.tab.c"
    break;

  case 89: /* logica_or: logica_and  */
#line 442 "parser.y"
               { (yyval.node) = (yyvsp[0].node); }
#line 2015 "parser.tab.c"
    break;

  case 90: /* logica_or: logica_or T_OR logica_and  */
#line 443 "parser.y"
                                { (yyval.node) = create_op_node(OP_OR, (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2021 "parser.tab.c"
    break;

  case 91: /* logica_and: igualdad  */
#line 447 "parser.y"
             { (yyval.node) = (yyvsp[0].node); }
#line 2027 "parser.tab.c"
    break;

  case 92: /* logica_and: logica_and T_AND igualdad  */
#line 448 "parser.y"
                                { (yyval.node) = create_op_node(OP_AND, (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2033 "parser.tab.c"
    break;

  case 93: /* igualdad: comparacion  */
#line 452 "parser.y"
                { (yyval.node) = (yyvsp[0].node); }
#line 2039 "parser.tab.c"
    break;

  case 94: /* igualdad: igualdad T_EQ comparacion  */
#line 453 "parser.y"
                                { (yyval.node) = create_op_node(OP_EQ, (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2045 "parser.tab.c"
    break;

  case 95: /* igualdad: igualdad T_NEQ comparacion  */
#line 454 "parser.y"
                                 { (yyval.node) = create_op_node(OP_NEQ, (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2051 "parser.tab.c"
    break;

  case 96: /* comparacion: suma  */
#line 458 "parser.y"
         { (yyval.node) = (yyvsp[0].node); }
#line 2057 "parser.tab.c"
    break;

  case 97: /* comparacion: comparacion '<' suma  */
#line 459 "parser.y"
                            { (yyval.node) = create_op_node(OP_LT, (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2063 "parser.tab.c"
    break;

  case 98: /* comparacion: comparacion '>' suma  */
#line 460 "parser.y"
                            { (yyval.node) = create_op_node(OP_GT, (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2069 "parser.tab.c"
    break;

  case 99: /* comparacion: comparacion T_LE suma  */
#line 461 "parser.y"
                            { (yyval.node) = create_op_node(OP_LE, (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2075 "parser.tab.c"
    break;

  case 100: /* comparacion: comparacion T_GE suma  */
#line 462 "parser.y"
                            { (yyval.node) = create_op_node(OP_GE, (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2081 "parser.tab.c"
    break;

  case 101: /* suma: producto  */
#line 466 "parser.y"
             { (yyval.node) = (yyvsp[0].node); }
#line 2087 "parser.tab.c"
    break;

  case 102: /* suma: suma '+' producto  */
#line 467 "parser.y"
                        { (yyval.node) = create_op_node('+', (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2093 "parser.tab.c"
    break;

  case 103: /* suma: suma '-' producto  */
#line 468 "parser.y"
                        { (yyval.node) = create_op_node('-', (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2099 "parser.tab.c"
    break;

  case 104: /* producto: unario  */
#line 472 "parser.y"
           { (yyval.node) = (yyvsp[0].node); }
#line 2105 "parser.tab.c"
    break;

  case 105: /* producto: producto '*' unario  */
#line 473 "parser.y"
                          { (yyval.node) = create_op_node('*', (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2111 "parser.tab.c"
    break;

  case 106: /* producto: producto '/' unario  */
#line 474 "parser.y"
                          { (yyval.node) = create_op_node('/', (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2117 "parser.tab.c"
    break;

  case 107: /* producto: producto '%' unario  */
#line 475 "parser.y"
                          { (yyval.node) = create_op_node('%', (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2123 "parser.tab.c"
    break;

  case 108: /* unario: primario  */
#line 479 "parser.y"
             { (yyval.node) = (yyvsp[0].node); }
#line 2129 "parser.tab.c"
    break;

  case 109: /* unario: '!' unario  */
#line 480 "parser.y"
                 { (yyval.node) = create_un_op_node('!', (yyvsp[0].node)); }
#line 2135 "parser.tab.c"
    break;

  case 110: /* unario: '-' unario  */
#line 481 "parser.y"
                 { (yyval.node) = create_un_op_node('-', (yyvsp[0].node)); }
#line 2141 "parser.tab.c"
    break;

  case 111: /* unario: T_INC unario  */
#line 483 "parser.y"
                   { (yyval.node) = create_un_op_node(OP_INC, (yyvsp[0].node)); }
#line 2147 "parser.tab.c"
    break;

  case 112: /* unario: T_DEC unario  */
#line 484 "parser.y"
                   { (yyval.node) = create_un_op_node(OP_DEC, (yyvsp[0].node)); }
#line 2153 "parser.tab.c"
    break;

  case 113: /* primario: literal  */
#line 489 "parser.y"
            { (yyval.node) = (yyvsp[0].node); }
#line 2159 "parser.tab.c"
    break;

  case 114: /* primario: lvalue '(' argumentos_opt ')'  */
#line 492 "parser.y"
    {
        (yyval.node) = create_node(NODE_LLAMADA_FUNCION);
        (yyval.node)->child1 = (yyvsp[-3].node); /* El 'lvalue' (ID) es el nombre de la funcion */
        (yyval.node)->child2 = (yyvsp[-1].node); /* argumentos_opt */
    }
#line 2169 "parser.tab.c"
    break;

  case 115: /* primario: lvalue  */
#line 497 "parser.y"
             { (yyval.node) = (yyvsp[0].node); }
#line 2175 "parser.tab.c"
    break;

  case 116: /* primario: '(' expresion ')'  */
#line 498 "parser.y"
                        { (yyval.node) = (yyvsp[-1].node); }
#line 2181 "parser.tab.c"
    break;

  case 117: /* argumentos_opt: %empty  */
#line 503 "parser.y"
                { (yyval.node) = NULL; }
#line 2187 "parser.tab.c"
    break;

  case 118: /* argumentos_opt: argumentos  */
#line 504 "parser.y"
                  { (yyval.node) = (yyvsp[0].node); }
#line 2193 "parser.tab.c"
    break;

  case 119: /* argumentos: expresion arg_tail  */
#line 509 "parser.y"
    {
        ASTNode* arg_node = create_node(NODE_ARGUMENTO);
        arg_node->child1 = (yyvsp[-1].node); /* expresion */
        arg_node->next = (yyvsp[0].node);   /* arg_tail */
        (yyval.node) = arg_node;
    }
#line 2204 "parser.tab.c"
    break;

  case 120: /* arg_tail: %empty  */
#line 518 "parser.y"
                { (yyval.node) = NULL; }
#line 2210 "parser.tab.c"
    break;

  case 121: /* arg_tail: ',' expresion arg_tail  */
#line 520 "parser.y"
    {
        ASTNode* arg_node = create_node(NODE_ARGUMENTO);
        arg_node->child1 = (yyvsp[-1].node); /* expresion */
        arg_node->next = (yyvsp[0].node);   /* arg_tail */
        (yyval.node) = arg_node;
    }
#line 2221 "parser.tab.c"
    break;

  case 122: /* lvalue: T_ID lvalue_tail  */
#line 533 "parser.y"
    {
        /* $1 es stringValue, $2 es la lista de nodos de expresion del indice */
        (yyval.node) = create_id_node((yyvsp[-1].stringValue));
        if ((yyvsp[0].node) != NULL) {
            (yyval.node)->type = NODE_ARRAY_ACCESO;
            (yyval.node)->child1 = (yyvsp[0].node); /* Lista de expresiones de indice */
        }
    }
#line 2234 "parser.tab.c"
    break;

  case 123: /* lvalue_tail: %empty  */
#line 545 "parser.y"
                { (yyval.node) = NULL; }
#line 2240 "parser.tab.c"
    break;

  case 124: /* lvalue_tail: variable_index lvalue_tail  */
#line 547 "parser.y"
    {
        (yyvsp[-1].node)->next = (yyvsp[0].node); /* $1 es el nodo de expresion del 'variable_index' */
        (yyval.node) = (yyvsp[-1].node);
    }
#line 2249 "parser.tab.c"
    break;

  case 125: /* literal: T_LIT_INT  */
#line 556 "parser.y"
                 { (yyval.node) = create_int_node((yyvsp[0].intValue)); }
#line 2255 "parser.tab.c"
    break;

  case 126: /* literal: T_LIT_FLOAT  */
#line 557 "parser.y"
                   { (yyval.node) = create_float_node((yyvsp[0].floatValue)); }
#line 2261 "parser.tab.c"
    break;

  case 127: /* literal: T_LIT_STRING  */
#line 558 "parser.y"
                   { (yyval.node) = create_string_node((yyvsp[0].stringValue)); }
#line 2267 "parser.tab.c"
    break;

  case 128: /* literal: T_LIT_CHAR  */
#line 559 "parser.y"
                   { (yyval.node) = create_char_node((yyvsp[0].charValue)); }
#line 2273 "parser.tab.c"
    break;

  case 129: /* literal: T_LIT_BOOL  */
#line 560 "parser.y"
                   { (yyval.node) = create_bool_node((yyvsp[0].boolValue)); }
#line 2279 "parser.tab.c"
    break;


#line 2283 "parser.tab.c"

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

#line 563 "parser.y"

/* * -------- SECCION DE CODIGO C (COMPLETA) -------- */

/* Funciones de ayuda para crear nodos */
ASTNode* create_node(NodeType type) {
    ASTNode *node = (ASTNode*) malloc(sizeof(ASTNode));
    if (!node) {
        yyerror("Error: Falta de memoria (malloc falló)");
        exit(1);
    }
    node->type = type;
    node->dataType = TYPE_VOID;
    node->op = 0; /* Inicializar operador */
    node->child1 = node->child2 = node->child3 = node->child4 = NULL;
    node->next = NULL;
    return node;
}

ASTNode* create_op_node(int op, ASTNode *left, ASTNode *right) {
    ASTNode *node = create_node(NODE_BIN_OP);
    node->op = op;
    node->child1 = left;
    node->child2 = right;
    return node;
}

ASTNode* create_un_op_node(int op, ASTNode *operand) {
    ASTNode *node = create_node(NODE_UN_OP);
    node->op = op;
    node->child1 = operand;
    return node;
}

ASTNode* create_id_node(char *name) {
    ASTNode *node = create_node(NODE_IDENTIFICADOR);
    node->value.stringValue = strdup(name); /* Duplicamos el string */
    return node;
}

ASTNode* create_int_node(int value) {
    ASTNode *node = create_node(NODE_LITERAL_INT);
    node->value.intValue = value;
    node->dataType = TYPE_INT; /* Asignar tipo de dato */
    return node;
}

ASTNode* create_bool_node(int value) {
    ASTNode *node = create_node(NODE_LITERAL_BOOL);
    node->value.boolValue = value;
    node->dataType = TYPE_BOOL; /* Asignar tipo de dato */
    return node;
}

/* --- FUNCIONES DE AYUDA FALTANTES (AÑADIDAS) --- */

ASTNode* create_float_node(float value) {
    ASTNode *node = create_node(NODE_LITERAL_FLOAT);
    node->value.floatValue = value;
    node->dataType = TYPE_FLOAT; /* Asignar tipo de dato */
    return node;
}

ASTNode* create_string_node(char *value) {
    ASTNode *node = create_node(NODE_LITERAL_STRING);
    node->value.stringValue = strdup(value); /* Duplicamos el string */
    node->dataType = TYPE_STRING; /* (Si tienes un TYPE_STRING) */
    return node;
}

ASTNode* create_char_node(char value) {
    ASTNode *node = create_node(NODE_LITERAL_CHAR);
    node->value.charValue = value;
    node->dataType = TYPE_CHAR; /* Asignar tipo de dato */
    return node;
}


/* Funcion de error de Bison */
void yyerror(const char *s) {
    fprintf(stderr, "Error Sintactico (linea %d): %s\n", yylineno, s);
}

/* Funcion para obtener la raiz del AST */
ASTNode* get_ast_root() {
    return root;
}
