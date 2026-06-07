// A Bison parser, made by GNU Bison 3.7.5.

// Skeleton interface for Bison LALR(1) parsers in C++

// Copyright (C) 2002-2015, 2018-2021 Free Software Foundation, Inc.

// This program is free software: you can redistribute it and/or modify
// it under the terms of the GNU General Public License as published by
// the Free Software Foundation, either version 3 of the License, or
// (at your option) any later version.

// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
// GNU General Public License for more details.

// You should have received a copy of the GNU General Public License
// along with this program.  If not, see <http://www.gnu.org/licenses/>.

// As a special exception, you may create a larger work that contains
// part or all of the Bison parser skeleton and distribute that work
// under terms of your choice, so long as that work isn't itself a
// parser generator using the skeleton or a modified version thereof
// as a parser skeleton.  Alternatively, if you modify or redistribute
// the parser skeleton itself, you may (at your option) remove this
// special exception, which will cause the skeleton and the resulting
// Bison output files to be licensed under the GNU General Public
// License without this special exception.

// This special exception was added by the Free Software Foundation in
// version 2.2 of Bison.


/**
 ** \file /dreamplacefpga/build/thirdparty/Limbo/limbo/parsers/bookshelf/bison/BookshelfParser.h
 ** Define the BookshelfParser::parser class.
 */

// C++ LALR(1) parser skeleton written by Akim Demaille.

// DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
// especially those whose name start with YY_ or yy_.  They are
// private implementation details that can be changed or removed.

#ifndef YY_BOOKSHELFPARSER_DREAMPLACEFPGA_BUILD_THIRDPARTY_LIMBO_LIMBO_PARSERS_BOOKSHELF_BISON_BOOKSHELFPARSER_H_INCLUDED
# define YY_BOOKSHELFPARSER_DREAMPLACEFPGA_BUILD_THIRDPARTY_LIMBO_LIMBO_PARSERS_BOOKSHELF_BISON_BOOKSHELFPARSER_H_INCLUDED


# include <cstdlib> // std::abort
# include <iostream>
# include <stdexcept>
# include <string>
# include <vector>

#if defined __cplusplus
# define YY_CPLUSPLUS __cplusplus
#else
# define YY_CPLUSPLUS 199711L
#endif

// Support move semantics when possible.
#if 201103L <= YY_CPLUSPLUS
# define YY_MOVE           std::move
# define YY_MOVE_OR_COPY   move
# define YY_MOVE_REF(Type) Type&&
# define YY_RVREF(Type)    Type&&
# define YY_COPY(Type)     Type
#else
# define YY_MOVE
# define YY_MOVE_OR_COPY   copy
# define YY_MOVE_REF(Type) Type&
# define YY_RVREF(Type)    const Type&
# define YY_COPY(Type)     const Type&
#endif

// Support noexcept when possible.
#if 201103L <= YY_CPLUSPLUS
# define YY_NOEXCEPT noexcept
# define YY_NOTHROW
#else
# define YY_NOEXCEPT
# define YY_NOTHROW throw ()
#endif

// Support constexpr when possible.
#if 201703 <= YY_CPLUSPLUS
# define YY_CONSTEXPR constexpr
#else
# define YY_CONSTEXPR
#endif
# include "location.hh"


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

#if defined __GNUC__ && ! defined __ICC && 407 <= __GNUC__ * 100 + __GNUC_MINOR__
/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                            \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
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

/* Debug traces.  */
#ifndef BOOKSHELFPARSERDEBUG
# if defined YYDEBUG
#if YYDEBUG
#   define BOOKSHELFPARSERDEBUG 1
#  else
#   define BOOKSHELFPARSERDEBUG 0
#  endif
# else /* ! defined YYDEBUG */
#  define BOOKSHELFPARSERDEBUG 1
# endif /* ! defined YYDEBUG */
#endif  /* ! defined BOOKSHELFPARSERDEBUG */

namespace BookshelfParser {
#line 184 "/dreamplacefpga/build/thirdparty/Limbo/limbo/parsers/bookshelf/bison/BookshelfParser.h"




  /// A Bison parser.
  class Parser
  {
  public:
#ifndef BOOKSHELFPARSERSTYPE
    /// Symbol semantic values.
    union semantic_type
    {
#line 57 "BookshelfParser.yy"

    int  			integerVal;
    double 			doubleVal;
    //char            charVal;
    //double          numberVal;
    std::string*		stringVal;
	//std::string*		quoteVal;
	//std::string*		binaryVal;

	//class IntegerArray* integerArrayVal;
	class StringArray* stringArrayVal;

#line 210 "/dreamplacefpga/build/thirdparty/Limbo/limbo/parsers/bookshelf/bison/BookshelfParser.h"

    };
#else
    typedef BOOKSHELFPARSERSTYPE semantic_type;
#endif
    /// Symbol locations.
    typedef location location_type;

    /// Syntax errors thrown from user actions.
    struct syntax_error : std::runtime_error
    {
      syntax_error (const location_type& l, const std::string& m)
        : std::runtime_error (m)
        , location (l)
      {}

      syntax_error (const syntax_error& s)
        : std::runtime_error (s.what ())
        , location (s.location)
      {}

      ~syntax_error () YY_NOEXCEPT YY_NOTHROW;

      location_type location;
    };

    /// Token kinds.
    struct token
    {
      enum token_kind_type
      {
        BOOKSHELFPARSEREMPTY = -2,
    ENDF = 0,                      // "end of file"
    BOOKSHELFPARSERerror = 256,    // error
    BOOKSHELFPARSERUNDEF = 257,    // "invalid token"
    EOL = 258,                     // "end of line"
    INTEGER = 259,                 // "integer"
    DOUBLE = 260,                  // "double"
    STRING = 261,                  // "string"
    KWD_END = 262,                 // "END"
    KWD_SITEMAP = 263,             // "SITEMAP"
    KWD_SLICE = 264,               // "SLICE"
    KWD_DSP = 265,                 // "DSP"
    KWD_BRAM = 266,                // "BRAM"
    KWD_IO = 267,                  // "IO"
    KWD_SITE = 268,                // "SITE"
    KWD_RESOURCES = 269,           // "RESOURCES"
    KWD_FIXED = 270,               // "FIXED"
    KWD_CELL = 271,                // "CELL"
    KWD_PIN = 272,                 // "PIN"
    KWD_INPUT = 273,               // "INPUT"
    KWD_OUTPUT = 274,              // "OUTPUT"
    KWD_CLOCK = 275,               // "CLOCK"
    KWD_CTRL = 276,                // "CTRL"
    KWD_NET = 277,                 // "net"
    KWD_ENDNET = 278,              // "endnet"
    KWD_CLOCKREGION = 279,         // "CLOCKREGION"
    KWD_CLOCKREGIONS = 280,        // "CLOCKREGIONS"
    KWD_TYPE = 281,                // "Type"
    KWD_LIB = 282,                 // "lib"
    KWD_SCL = 283,                 // "scl"
    KWD_NODES = 284,               // "nodes"
    KWD_NETS = 285,                // "nets"
    KWD_PL = 286,                  // "pl"
    KWD_WTS = 287,                 // "wts"
    KWD_AUX = 288,                 // "aux"
    LIB_FILE = 289,                // LIB_FILE
    SCL_FILE = 290,                // SCL_FILE
    NODE_FILE = 291,               // NODE_FILE
    NET_FILE = 292,                // NET_FILE
    PL_FILE = 293,                 // PL_FILE
    WT_FILE = 294                  // WT_FILE
      };
      /// Backward compatibility alias (Bison 3.6).
      typedef token_kind_type yytokentype;
    };

    /// Token kind, as returned by yylex.
    typedef token::yytokentype token_kind_type;

    /// Backward compatibility alias (Bison 3.6).
    typedef token_kind_type token_type;

    /// Symbol kinds.
    struct symbol_kind
    {
      enum symbol_kind_type
      {
        YYNTOKENS = 41, ///< Number of tokens.
        S_YYEMPTY = -2,
        S_YYEOF = 0,                             // "end of file"
        S_YYerror = 1,                           // error
        S_YYUNDEF = 2,                           // "invalid token"
        S_EOL = 3,                               // "end of line"
        S_INTEGER = 4,                           // "integer"
        S_DOUBLE = 5,                            // "double"
        S_STRING = 6,                            // "string"
        S_KWD_END = 7,                           // "END"
        S_KWD_SITEMAP = 8,                       // "SITEMAP"
        S_KWD_SLICE = 9,                         // "SLICE"
        S_KWD_DSP = 10,                          // "DSP"
        S_KWD_BRAM = 11,                         // "BRAM"
        S_KWD_IO = 12,                           // "IO"
        S_KWD_SITE = 13,                         // "SITE"
        S_KWD_RESOURCES = 14,                    // "RESOURCES"
        S_KWD_FIXED = 15,                        // "FIXED"
        S_KWD_CELL = 16,                         // "CELL"
        S_KWD_PIN = 17,                          // "PIN"
        S_KWD_INPUT = 18,                        // "INPUT"
        S_KWD_OUTPUT = 19,                       // "OUTPUT"
        S_KWD_CLOCK = 20,                        // "CLOCK"
        S_KWD_CTRL = 21,                         // "CTRL"
        S_KWD_NET = 22,                          // "net"
        S_KWD_ENDNET = 23,                       // "endnet"
        S_KWD_CLOCKREGION = 24,                  // "CLOCKREGION"
        S_KWD_CLOCKREGIONS = 25,                 // "CLOCKREGIONS"
        S_KWD_TYPE = 26,                         // "Type"
        S_KWD_LIB = 27,                          // "lib"
        S_KWD_SCL = 28,                          // "scl"
        S_KWD_NODES = 29,                        // "nodes"
        S_KWD_NETS = 30,                         // "nets"
        S_KWD_PL = 31,                           // "pl"
        S_KWD_WTS = 32,                          // "wts"
        S_KWD_AUX = 33,                          // "aux"
        S_LIB_FILE = 34,                         // LIB_FILE
        S_SCL_FILE = 35,                         // SCL_FILE
        S_NODE_FILE = 36,                        // NODE_FILE
        S_NET_FILE = 37,                         // NET_FILE
        S_PL_FILE = 38,                          // PL_FILE
        S_WT_FILE = 39,                          // WT_FILE
        S_40_ = 40,                              // ':'
        S_YYACCEPT = 41,                         // $accept
        S_start = 42,                            // start
        S_sub_top = 43,                          // sub_top
        S_aux_top = 44,                          // aux_top
        S_aux_line = 45,                         // aux_line
        S_aux_files = 46,                        // aux_files
        S_aux_file = 47,                         // aux_file
        S_node_top = 48,                         // node_top
        S_node_lines = 49,                       // node_lines
        S_node_line = 50,                        // node_line
        S_net_top = 51,                          // net_top
        S_net_blocks = 52,                       // net_blocks
        S_net_block = 53,                        // net_block
        S_net_block_header = 54,                 // net_block_header
        S_net_block_footer = 55,                 // net_block_footer
        S_net_block_lines = 56,                  // net_block_lines
        S_net_block_line = 57,                   // net_block_line
        S_EOLS = 58,                             // EOLS
        S_EOL_STAR = 59,                         // EOL_STAR
        S_pl_top = 60,                           // pl_top
        S_pl_lines = 61,                         // pl_lines
        S_pl_line = 62,                          // pl_line
        S_scl_top = 63,                          // scl_top
        S_site_blocks = 64,                      // site_blocks
        S_site_block = 65,                       // site_block
        S_site_block_header = 66,                // site_block_header
        S_site_type_name = 67,                   // site_type_name
        S_site_block_footer = 68,                // site_block_footer
        S_site_block_lines = 69,                 // site_block_lines
        S_site_block_line = 70,                  // site_block_line
        S_rsrc_type_name = 71,                   // rsrc_type_name
        S_rsrc_block = 72,                       // rsrc_block
        S_rsrc_block_header = 73,                // rsrc_block_header
        S_rsrc_block_footer = 74,                // rsrc_block_footer
        S_rsrc_block_lines = 75,                 // rsrc_block_lines
        S_rsrc_block_line = 76,                  // rsrc_block_line
        S_cell_name_list = 77,                   // cell_name_list
        S_sitemap_block = 78,                    // sitemap_block
        S_sitemap_block_header = 79,             // sitemap_block_header
        S_sitemap_block_footer = 80,             // sitemap_block_footer
        S_sitemap_block_lines = 81,              // sitemap_block_lines
        S_sitemap_block_line = 82,               // sitemap_block_line
        S_clock_region_block = 83,               // clock_region_block
        S_clock_region_block_header = 84,        // clock_region_block_header
        S_clock_region_block_footer = 85,        // clock_region_block_footer
        S_clock_region_block_lines = 86,         // clock_region_block_lines
        S_clock_region_block_line = 87,          // clock_region_block_line
        S_wt_top = 88,                           // wt_top
        S_lib_top = 89,                          // lib_top
        S_cell_blocks = 90,                      // cell_blocks
        S_cell_block = 91,                       // cell_block
        S_cell_block_header = 92,                // cell_block_header
        S_cell_block_footer = 93,                // cell_block_footer
        S_cell_block_lines = 94,                 // cell_block_lines
        S_cell_block_line = 95                   // cell_block_line
      };
    };

    /// (Internal) symbol kind.
    typedef symbol_kind::symbol_kind_type symbol_kind_type;

    /// The number of tokens.
    static const symbol_kind_type YYNTOKENS = symbol_kind::YYNTOKENS;

    /// A complete symbol.
    ///
    /// Expects its Base type to provide access to the symbol kind
    /// via kind ().
    ///
    /// Provide access to semantic value and location.
    template <typename Base>
    struct basic_symbol : Base
    {
      /// Alias to Base.
      typedef Base super_type;

      /// Default constructor.
      basic_symbol ()
        : value ()
        , location ()
      {}

#if 201103L <= YY_CPLUSPLUS
      /// Move constructor.
      basic_symbol (basic_symbol&& that)
        : Base (std::move (that))
        , value (std::move (that.value))
        , location (std::move (that.location))
      {}
#endif

      /// Copy constructor.
      basic_symbol (const basic_symbol& that);
      /// Constructor for valueless symbols.
      basic_symbol (typename Base::kind_type t,
                    YY_MOVE_REF (location_type) l);

      /// Constructor for symbols with semantic value.
      basic_symbol (typename Base::kind_type t,
                    YY_RVREF (semantic_type) v,
                    YY_RVREF (location_type) l);

      /// Destroy the symbol.
      ~basic_symbol ()
      {
        clear ();
      }

      /// Destroy contents, and record that is empty.
      void clear () YY_NOEXCEPT
      {
        Base::clear ();
      }

      /// The user-facing name of this symbol.
      std::string name () const YY_NOEXCEPT
      {
        return Parser::symbol_name (this->kind ());
      }

      /// Backward compatibility (Bison 3.6).
      symbol_kind_type type_get () const YY_NOEXCEPT;

      /// Whether empty.
      bool empty () const YY_NOEXCEPT;

      /// Destructive move, \a s is emptied into this.
      void move (basic_symbol& s);

      /// The semantic value.
      semantic_type value;

      /// The location.
      location_type location;

    private:
#if YY_CPLUSPLUS < 201103L
      /// Assignment operator.
      basic_symbol& operator= (const basic_symbol& that);
#endif
    };

    /// Type access provider for token (enum) based symbols.
    struct by_kind
    {
      /// Default constructor.
      by_kind ();

#if 201103L <= YY_CPLUSPLUS
      /// Move constructor.
      by_kind (by_kind&& that);
#endif

      /// Copy constructor.
      by_kind (const by_kind& that);

      /// The symbol kind as needed by the constructor.
      typedef token_kind_type kind_type;

      /// Constructor from (external) token numbers.
      by_kind (kind_type t);

      /// Record that this symbol is empty.
      void clear () YY_NOEXCEPT;

      /// Steal the symbol kind from \a that.
      void move (by_kind& that);

      /// The (internal) type number (corresponding to \a type).
      /// \a empty when empty.
      symbol_kind_type kind () const YY_NOEXCEPT;

      /// Backward compatibility (Bison 3.6).
      symbol_kind_type type_get () const YY_NOEXCEPT;

      /// The symbol kind.
      /// \a S_YYEMPTY when empty.
      symbol_kind_type kind_;
    };

    /// Backward compatibility for a private implementation detail (Bison 3.6).
    typedef by_kind by_type;

    /// "External" symbols: returned by the scanner.
    struct symbol_type : basic_symbol<by_kind>
    {};

    /// Build a parser object.
    Parser (class Driver& driver_yyarg);
    virtual ~Parser ();

#if 201103L <= YY_CPLUSPLUS
    /// Non copyable.
    Parser (const Parser&) = delete;
    /// Non copyable.
    Parser& operator= (const Parser&) = delete;
#endif

    /// Parse.  An alias for parse ().
    /// \returns  0 iff parsing succeeded.
    int operator() ();

    /// Parse.
    /// \returns  0 iff parsing succeeded.
    virtual int parse ();

#if BOOKSHELFPARSERDEBUG
    /// The current debugging stream.
    std::ostream& debug_stream () const YY_ATTRIBUTE_PURE;
    /// Set the current debugging stream.
    void set_debug_stream (std::ostream &);

    /// Type for debugging levels.
    typedef int debug_level_type;
    /// The current debugging level.
    debug_level_type debug_level () const YY_ATTRIBUTE_PURE;
    /// Set the current debugging level.
    void set_debug_level (debug_level_type l);
#endif

    /// Report a syntax error.
    /// \param loc    where the syntax error is found.
    /// \param msg    a description of the syntax error.
    virtual void error (const location_type& loc, const std::string& msg);

    /// Report a syntax error.
    void error (const syntax_error& err);

    /// The user-facing name of the symbol whose (internal) number is
    /// YYSYMBOL.  No bounds checking.
    static std::string symbol_name (symbol_kind_type yysymbol);



    class context
    {
    public:
      context (const Parser& yyparser, const symbol_type& yyla);
      const symbol_type& lookahead () const YY_NOEXCEPT { return yyla_; }
      symbol_kind_type token () const YY_NOEXCEPT { return yyla_.kind (); }
      const location_type& location () const YY_NOEXCEPT { return yyla_.location; }

      /// Put in YYARG at most YYARGN of the expected tokens, and return the
      /// number of tokens stored in YYARG.  If YYARG is null, return the
      /// number of expected tokens (guaranteed to be less than YYNTOKENS).
      int expected_tokens (symbol_kind_type yyarg[], int yyargn) const;

    private:
      const Parser& yyparser_;
      const symbol_type& yyla_;
    };

  private:
#if YY_CPLUSPLUS < 201103L
    /// Non copyable.
    Parser (const Parser&);
    /// Non copyable.
    Parser& operator= (const Parser&);
#endif


    /// Stored state numbers (used for stacks).
    typedef unsigned char state_type;

    /// The arguments of the error message.
    int yy_syntax_error_arguments_ (const context& yyctx,
                                    symbol_kind_type yyarg[], int yyargn) const;

    /// Generate an error message.
    /// \param yyctx     the context in which the error occurred.
    virtual std::string yysyntax_error_ (const context& yyctx) const;
    /// Compute post-reduction state.
    /// \param yystate   the current state
    /// \param yysym     the nonterminal to push on the stack
    static state_type yy_lr_goto_state_ (state_type yystate, int yysym);

    /// Whether the given \c yypact_ value indicates a defaulted state.
    /// \param yyvalue   the value to check
    static bool yy_pact_value_is_default_ (int yyvalue);

    /// Whether the given \c yytable_ value indicates a syntax error.
    /// \param yyvalue   the value to check
    static bool yy_table_value_is_error_ (int yyvalue);

    static const signed char yypact_ninf_;
    static const signed char yytable_ninf_;

    /// Convert a scanner token kind \a t to a symbol kind.
    /// In theory \a t should be a token_kind_type, but character literals
    /// are valid, yet not members of the token_type enum.
    static symbol_kind_type yytranslate_ (int t);

    /// Convert the symbol name \a n to a form suitable for a diagnostic.
    static std::string yytnamerr_ (const char *yystr);

    /// For a symbol, its name in clear.
    static const char* const yytname_[];


    // Tables.
    // YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
    // STATE-NUM.
    static const signed char yypact_[];

    // YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
    // Performed when YYTABLE does not specify something else to do.  Zero
    // means the default is an error.
    static const signed char yydefact_[];

    // YYPGOTO[NTERM-NUM].
    static const signed char yypgoto_[];

    // YYDEFGOTO[NTERM-NUM].
    static const unsigned char yydefgoto_[];

    // YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
    // positive, shift that token.  If negative, reduce the rule whose
    // number is the opposite.  If YYTABLE_NINF, syntax error.
    static const unsigned char yytable_[];

    static const short yycheck_[];

    // YYSTOS[STATE-NUM] -- The (internal number of the) accessing
    // symbol of state STATE-NUM.
    static const signed char yystos_[];

    // YYR1[YYN] -- Symbol number of symbol that rule YYN derives.
    static const signed char yyr1_[];

    // YYR2[YYN] -- Number of symbols on the right hand side of rule YYN.
    static const signed char yyr2_[];


#if BOOKSHELFPARSERDEBUG
    // YYRLINE[YYN] -- Source line where rule number YYN was defined.
    static const short yyrline_[];
    /// Report on the debug stream that the rule \a r is going to be reduced.
    virtual void yy_reduce_print_ (int r) const;
    /// Print the state stack on the debug stream.
    virtual void yy_stack_print_ () const;

    /// Debugging level.
    int yydebug_;
    /// Debug stream.
    std::ostream* yycdebug_;

    /// \brief Display a symbol kind, value and location.
    /// \param yyo    The output stream.
    /// \param yysym  The symbol.
    template <typename Base>
    void yy_print_ (std::ostream& yyo, const basic_symbol<Base>& yysym) const;
#endif

    /// \brief Reclaim the memory associated to a symbol.
    /// \param yymsg     Why this token is reclaimed.
    ///                  If null, print nothing.
    /// \param yysym     The symbol.
    template <typename Base>
    void yy_destroy_ (const char* yymsg, basic_symbol<Base>& yysym) const;

  private:
    /// Type access provider for state based symbols.
    struct by_state
    {
      /// Default constructor.
      by_state () YY_NOEXCEPT;

      /// The symbol kind as needed by the constructor.
      typedef state_type kind_type;

      /// Constructor.
      by_state (kind_type s) YY_NOEXCEPT;

      /// Copy constructor.
      by_state (const by_state& that) YY_NOEXCEPT;

      /// Record that this symbol is empty.
      void clear () YY_NOEXCEPT;

      /// Steal the symbol kind from \a that.
      void move (by_state& that);

      /// The symbol kind (corresponding to \a state).
      /// \a symbol_kind::S_YYEMPTY when empty.
      symbol_kind_type kind () const YY_NOEXCEPT;

      /// The state number used to denote an empty symbol.
      /// We use the initial state, as it does not have a value.
      enum { empty_state = 0 };

      /// The state.
      /// \a empty when empty.
      state_type state;
    };

    /// "Internal" symbol: element of the stack.
    struct stack_symbol_type : basic_symbol<by_state>
    {
      /// Superclass.
      typedef basic_symbol<by_state> super_type;
      /// Construct an empty symbol.
      stack_symbol_type ();
      /// Move or copy construction.
      stack_symbol_type (YY_RVREF (stack_symbol_type) that);
      /// Steal the contents from \a sym to build this.
      stack_symbol_type (state_type s, YY_MOVE_REF (symbol_type) sym);
#if YY_CPLUSPLUS < 201103L
      /// Assignment, needed by push_back by some old implementations.
      /// Moves the contents of that.
      stack_symbol_type& operator= (stack_symbol_type& that);

      /// Assignment, needed by push_back by other implementations.
      /// Needed by some other old implementations.
      stack_symbol_type& operator= (const stack_symbol_type& that);
#endif
    };

    /// A stack with random access from its top.
    template <typename T, typename S = std::vector<T> >
    class stack
    {
    public:
      // Hide our reversed order.
      typedef typename S::iterator iterator;
      typedef typename S::const_iterator const_iterator;
      typedef typename S::size_type size_type;
      typedef typename std::ptrdiff_t index_type;

      stack (size_type n = 200)
        : seq_ (n)
      {}

#if 201103L <= YY_CPLUSPLUS
      /// Non copyable.
      stack (const stack&) = delete;
      /// Non copyable.
      stack& operator= (const stack&) = delete;
#endif

      /// Random access.
      ///
      /// Index 0 returns the topmost element.
      const T&
      operator[] (index_type i) const
      {
        return seq_[size_type (size () - 1 - i)];
      }

      /// Random access.
      ///
      /// Index 0 returns the topmost element.
      T&
      operator[] (index_type i)
      {
        return seq_[size_type (size () - 1 - i)];
      }

      /// Steal the contents of \a t.
      ///
      /// Close to move-semantics.
      void
      push (YY_MOVE_REF (T) t)
      {
        seq_.push_back (T ());
        operator[] (0).move (t);
      }

      /// Pop elements from the stack.
      void
      pop (std::ptrdiff_t n = 1) YY_NOEXCEPT
      {
        for (; 0 < n; --n)
          seq_.pop_back ();
      }

      /// Pop all elements from the stack.
      void
      clear () YY_NOEXCEPT
      {
        seq_.clear ();
      }

      /// Number of elements on the stack.
      index_type
      size () const YY_NOEXCEPT
      {
        return index_type (seq_.size ());
      }

      /// Iterator on top of the stack (going downwards).
      const_iterator
      begin () const YY_NOEXCEPT
      {
        return seq_.begin ();
      }

      /// Bottom of the stack.
      const_iterator
      end () const YY_NOEXCEPT
      {
        return seq_.end ();
      }

      /// Present a slice of the top of a stack.
      class slice
      {
      public:
        slice (const stack& stack, index_type range)
          : stack_ (stack)
          , range_ (range)
        {}

        const T&
        operator[] (index_type i) const
        {
          return stack_[range_ - i];
        }

      private:
        const stack& stack_;
        index_type range_;
      };

    private:
#if YY_CPLUSPLUS < 201103L
      /// Non copyable.
      stack (const stack&);
      /// Non copyable.
      stack& operator= (const stack&);
#endif
      /// The wrapped container.
      S seq_;
    };


    /// Stack type.
    typedef stack<stack_symbol_type> stack_type;

    /// The stack.
    stack_type yystack_;

    /// Push a new state on the stack.
    /// \param m    a debug message to display
    ///             if null, no trace is output.
    /// \param sym  the symbol
    /// \warning the contents of \a s.value is stolen.
    void yypush_ (const char* m, YY_MOVE_REF (stack_symbol_type) sym);

    /// Push a new look ahead token on the state on the stack.
    /// \param m    a debug message to display
    ///             if null, no trace is output.
    /// \param s    the state
    /// \param sym  the symbol (for its value and location).
    /// \warning the contents of \a sym.value is stolen.
    void yypush_ (const char* m, state_type s, YY_MOVE_REF (symbol_type) sym);

    /// Pop \a n symbols from the stack.
    void yypop_ (int n = 1);

    /// Constants.
    enum
    {
      yylast_ = 181,     ///< Last index in yytable_.
      yynnts_ = 55,  ///< Number of nonterminal symbols.
      yyfinal_ = 5 ///< Termination state number.
    };


    // User arguments.
    class Driver& driver;

  };


} // BookshelfParser
#line 917 "/dreamplacefpga/build/thirdparty/Limbo/limbo/parsers/bookshelf/bison/BookshelfParser.h"




#endif // !YY_BOOKSHELFPARSER_DREAMPLACEFPGA_BUILD_THIRDPARTY_LIMBO_LIMBO_PARSERS_BOOKSHELF_BISON_BOOKSHELFPARSER_H_INCLUDED
