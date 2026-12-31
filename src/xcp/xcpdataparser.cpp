// A Bison parser, made by GNU Bison 3.8.2.

// Skeleton implementation for Bison LALR(1) parsers in C++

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
// along with this program.  If not, see <https://www.gnu.org/licenses/>.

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

// DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
// especially those whose name start with YY_ or yy_.  They are
// private implementation details that can be changed or removed.


// Take the name prefix into account.
#define yylex   xcplex



#include "xcpdataparser.hpp"


// Unqualified %code blocks.
#line 28 "D:/projects/a2llib/src/xcp/xcpdataparser.y"

    #include <sstream>
    #include <limits>
    #include "xcpdatascanner.h"


    #undef yylex
    #define yylex scanner.xcplex

#line 58 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"


#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> // FIXME: INFRINGES ON USER NAME SPACE.
#   define YY_(msgid) dgettext ("bison-runtime", msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(msgid) msgid
# endif
#endif


// Whether we are compiled with exception support.
#ifndef YY_EXCEPTIONS
# if defined __GNUC__ && !defined __EXCEPTIONS
#  define YY_EXCEPTIONS 0
# else
#  define YY_EXCEPTIONS 1
# endif
#endif



// Enable debugging if requested.
#if XCPDEBUG

// A pseudo ostream that takes yydebug_ into account.
# define YYCDEBUG if (yydebug_) (*yycdebug_)

# define YY_SYMBOL_PRINT(Title, Symbol)         \
  do {                                          \
    if (yydebug_)                               \
    {                                           \
      *yycdebug_ << Title << ' ';               \
      yy_print_ (*yycdebug_, Symbol);           \
      *yycdebug_ << '\n';                       \
    }                                           \
  } while (false)

# define YY_REDUCE_PRINT(Rule)          \
  do {                                  \
    if (yydebug_)                       \
      yy_reduce_print_ (Rule);          \
  } while (false)

# define YY_STACK_PRINT()               \
  do {                                  \
    if (yydebug_)                       \
      yy_stack_print_ ();                \
  } while (false)

#else // !XCPDEBUG

# define YYCDEBUG if (false) std::cerr
# define YY_SYMBOL_PRINT(Title, Symbol)  YY_USE (Symbol)
# define YY_REDUCE_PRINT(Rule)           static_cast<void> (0)
# define YY_STACK_PRINT()                static_cast<void> (0)

#endif // !XCPDEBUG

#define yyerrok         (yyerrstatus_ = 0)
#define yyclearin       (yyla.clear ())

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYRECOVERING()  (!!yyerrstatus_)

#line 6 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
namespace a2l { namespace xcp {
#line 132 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"

  /// Build a parser object.
  XcpDataParser::XcpDataParser (a2l::xcp::XcpDataScanner &scanner_yyarg)
#if XCPDEBUG
    : yydebug_ (false),
      yycdebug_ (&std::cerr),
#else
    :
#endif
      scanner (scanner_yyarg)
  {}

  XcpDataParser::~XcpDataParser ()
  {}

  XcpDataParser::syntax_error::~syntax_error () YY_NOEXCEPT YY_NOTHROW
  {}

  /*---------.
  | symbol.  |
  `---------*/

  // basic_symbol.
  template <typename Base>
  XcpDataParser::basic_symbol<Base>::basic_symbol (const basic_symbol& that)
    : Base (that)
    , value ()
  {
    switch (this->kind ())
    {
      case symbol_kind::S_address_mapping: // address_mapping
        value.copy< AddressMapping > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_communication_mode_supported: // communication_mode_supported
        value.copy< CommunicationMode > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_core_load_ep: // core_load_ep
        value.copy< CoreLoadEp > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_core_load_max: // core_load_max
        value.copy< CoreLoadMax > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_cpu_load_consumption_daq: // cpu_load_consumption_daq
      case symbol_kind::S_cpu_load_consumption_stim: // cpu_load_consumption_stim
      case symbol_kind::S_cpu_load_consumption_queue: // cpu_load_consumption_queue
      case symbol_kind::S_cpu_load_consumption_queue_stim: // cpu_load_consumption_queue_stim
        value.copy< CpuLoadConsumption > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_daq: // daq
        value.copy< Daq > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_daq_event: // daq_event
        value.copy< DaqEvent > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_daq_list: // daq_list
        value.copy< DaqList > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_daq_memory_consumption: // daq_memory_consumption
        value.copy< DaqMemoryConsumption > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_daq_packed_mode: // daq_packed_mode
        value.copy< DaqPackedMode > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_stim_struct: // stim_struct
        value.copy< DaqStim > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_state_block: // state_block
        value.copy< EcuState > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_d_event: // d_event
        value.copy< Event > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_memory_access: // memory_access
        value.copy< MemoryAccess > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_odt: // odt
        value.copy< Odt > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_odt_entry: // odt_entry
        value.copy< OdtEntry > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_odt_entry_size_factor_table: // odt_entry_size_factor_table
        value.copy< OdtEntrySizeFactor > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_pag: // pag
        value.copy< Pag > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_pgm: // pgm
        value.copy< Pgm > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_protocol_layer: // protocol_layer
        value.copy< ProtocolLayer > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_sector: // sector
        value.copy< Sector > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_segment: // segment
        value.copy< Segment > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_time_correlation: // time_correlation
        value.copy< TimeCorrelation > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_timestamp_supported: // timestamp_supported
        value.copy< Timestamp > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_ecu_switch_to_default: // ecu_switch_to_default
      case symbol_kind::S_bit_stim: // bit_stim
      case symbol_kind::S_timestamp_fixed: // timestamp_fixed
      case symbol_kind::S_initial_enum: // initial_enum
      case symbol_kind::S_initial_value: // initial_value
        value.copy< bool > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_FLOAT: // FLOAT
      case symbol_kind::S_any_float: // any_float
        value.copy< double > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_INT: // INT
      case symbol_kind::S_any_int: // any_int
        value.copy< int64_t > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_buffer_reserve: // buffer_reserve
        value.copy< std::optional<BufferReserve> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_min_st_stim: // min_st_stim
        value.copy< std::optional<uint8_t> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_STRING: // STRING
      case symbol_kind::S_packet_assignment_type: // packet_assignment_type
      case symbol_kind::S_consistency: // consistency
      case symbol_kind::S_daq_list_type: // daq_list_type
      case symbol_kind::S_transport_layer_instance: // transport_layer_instance
      case symbol_kind::S_ident_or_string: // ident_or_string
        value.copy< std::string > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_ecu_states: // ecu_states
      case symbol_kind::S_state_list: // state_list
        value.copy< std::vector<EcuState> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_memory_access_list: // memory_access_list
        value.copy< std::vector<MemoryAccess> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_odt_list: // odt_list
        value.copy< std::vector<Odt> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_odt_entry_list: // odt_entry_list
        value.copy< std::vector<OdtEntry> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_alt_sample_count_list: // alt_sample_count_list
      case symbol_kind::S_event_list: // event_list
        value.copy< std::vector<uint16_t> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_fixed_list: // fixed_list
        value.copy< std::vector<uint32_t> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_alt_sample_count: // alt_sample_count
      case symbol_kind::S_event: // event
        value.copy< uint16_t > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_fixed: // fixed
        value.copy< uint32_t > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_UINT: // UINT
      case symbol_kind::S_HEX: // HEX
        value.copy< uint64_t > (YY_MOVE (that.value));
        break;

      default:
        break;
    }

  }




  template <typename Base>
  XcpDataParser::symbol_kind_type
  XcpDataParser::basic_symbol<Base>::type_get () const YY_NOEXCEPT
  {
    return this->kind ();
  }


  template <typename Base>
  bool
  XcpDataParser::basic_symbol<Base>::empty () const YY_NOEXCEPT
  {
    return this->kind () == symbol_kind::S_YYEMPTY;
  }

  template <typename Base>
  void
  XcpDataParser::basic_symbol<Base>::move (basic_symbol& s)
  {
    super_type::move (s);
    switch (this->kind ())
    {
      case symbol_kind::S_address_mapping: // address_mapping
        value.move< AddressMapping > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_communication_mode_supported: // communication_mode_supported
        value.move< CommunicationMode > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_core_load_ep: // core_load_ep
        value.move< CoreLoadEp > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_core_load_max: // core_load_max
        value.move< CoreLoadMax > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_cpu_load_consumption_daq: // cpu_load_consumption_daq
      case symbol_kind::S_cpu_load_consumption_stim: // cpu_load_consumption_stim
      case symbol_kind::S_cpu_load_consumption_queue: // cpu_load_consumption_queue
      case symbol_kind::S_cpu_load_consumption_queue_stim: // cpu_load_consumption_queue_stim
        value.move< CpuLoadConsumption > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_daq: // daq
        value.move< Daq > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_daq_event: // daq_event
        value.move< DaqEvent > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_daq_list: // daq_list
        value.move< DaqList > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_daq_memory_consumption: // daq_memory_consumption
        value.move< DaqMemoryConsumption > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_daq_packed_mode: // daq_packed_mode
        value.move< DaqPackedMode > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_stim_struct: // stim_struct
        value.move< DaqStim > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_state_block: // state_block
        value.move< EcuState > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_d_event: // d_event
        value.move< Event > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_memory_access: // memory_access
        value.move< MemoryAccess > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_odt: // odt
        value.move< Odt > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_odt_entry: // odt_entry
        value.move< OdtEntry > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_odt_entry_size_factor_table: // odt_entry_size_factor_table
        value.move< OdtEntrySizeFactor > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_pag: // pag
        value.move< Pag > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_pgm: // pgm
        value.move< Pgm > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_protocol_layer: // protocol_layer
        value.move< ProtocolLayer > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_sector: // sector
        value.move< Sector > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_segment: // segment
        value.move< Segment > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_time_correlation: // time_correlation
        value.move< TimeCorrelation > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_timestamp_supported: // timestamp_supported
        value.move< Timestamp > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_ecu_switch_to_default: // ecu_switch_to_default
      case symbol_kind::S_bit_stim: // bit_stim
      case symbol_kind::S_timestamp_fixed: // timestamp_fixed
      case symbol_kind::S_initial_enum: // initial_enum
      case symbol_kind::S_initial_value: // initial_value
        value.move< bool > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_FLOAT: // FLOAT
      case symbol_kind::S_any_float: // any_float
        value.move< double > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_INT: // INT
      case symbol_kind::S_any_int: // any_int
        value.move< int64_t > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_buffer_reserve: // buffer_reserve
        value.move< std::optional<BufferReserve> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_min_st_stim: // min_st_stim
        value.move< std::optional<uint8_t> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_STRING: // STRING
      case symbol_kind::S_packet_assignment_type: // packet_assignment_type
      case symbol_kind::S_consistency: // consistency
      case symbol_kind::S_daq_list_type: // daq_list_type
      case symbol_kind::S_transport_layer_instance: // transport_layer_instance
      case symbol_kind::S_ident_or_string: // ident_or_string
        value.move< std::string > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_ecu_states: // ecu_states
      case symbol_kind::S_state_list: // state_list
        value.move< std::vector<EcuState> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_memory_access_list: // memory_access_list
        value.move< std::vector<MemoryAccess> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_odt_list: // odt_list
        value.move< std::vector<Odt> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_odt_entry_list: // odt_entry_list
        value.move< std::vector<OdtEntry> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_alt_sample_count_list: // alt_sample_count_list
      case symbol_kind::S_event_list: // event_list
        value.move< std::vector<uint16_t> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_fixed_list: // fixed_list
        value.move< std::vector<uint32_t> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_alt_sample_count: // alt_sample_count
      case symbol_kind::S_event: // event
        value.move< uint16_t > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_fixed: // fixed
        value.move< uint32_t > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_UINT: // UINT
      case symbol_kind::S_HEX: // HEX
        value.move< uint64_t > (YY_MOVE (s.value));
        break;

      default:
        break;
    }

  }

  // by_kind.
  XcpDataParser::by_kind::by_kind () YY_NOEXCEPT
    : kind_ (symbol_kind::S_YYEMPTY)
  {}

#if 201103L <= YY_CPLUSPLUS
  XcpDataParser::by_kind::by_kind (by_kind&& that) YY_NOEXCEPT
    : kind_ (that.kind_)
  {
    that.clear ();
  }
#endif

  XcpDataParser::by_kind::by_kind (const by_kind& that) YY_NOEXCEPT
    : kind_ (that.kind_)
  {}

  XcpDataParser::by_kind::by_kind (token_kind_type t) YY_NOEXCEPT
    : kind_ (yytranslate_ (t))
  {}



  void
  XcpDataParser::by_kind::clear () YY_NOEXCEPT
  {
    kind_ = symbol_kind::S_YYEMPTY;
  }

  void
  XcpDataParser::by_kind::move (by_kind& that)
  {
    kind_ = that.kind_;
    that.clear ();
  }

  XcpDataParser::symbol_kind_type
  XcpDataParser::by_kind::kind () const YY_NOEXCEPT
  {
    return kind_;
  }


  XcpDataParser::symbol_kind_type
  XcpDataParser::by_kind::type_get () const YY_NOEXCEPT
  {
    return this->kind ();
  }



  // by_state.
  XcpDataParser::by_state::by_state () YY_NOEXCEPT
    : state (empty_state)
  {}

  XcpDataParser::by_state::by_state (const by_state& that) YY_NOEXCEPT
    : state (that.state)
  {}

  void
  XcpDataParser::by_state::clear () YY_NOEXCEPT
  {
    state = empty_state;
  }

  void
  XcpDataParser::by_state::move (by_state& that)
  {
    state = that.state;
    that.clear ();
  }

  XcpDataParser::by_state::by_state (state_type s) YY_NOEXCEPT
    : state (s)
  {}

  XcpDataParser::symbol_kind_type
  XcpDataParser::by_state::kind () const YY_NOEXCEPT
  {
    if (state == empty_state)
      return symbol_kind::S_YYEMPTY;
    else
      return YY_CAST (symbol_kind_type, yystos_[+state]);
  }

  XcpDataParser::stack_symbol_type::stack_symbol_type ()
  {}

  XcpDataParser::stack_symbol_type::stack_symbol_type (YY_RVREF (stack_symbol_type) that)
    : super_type (YY_MOVE (that.state))
  {
    switch (that.kind ())
    {
      case symbol_kind::S_address_mapping: // address_mapping
        value.YY_MOVE_OR_COPY< AddressMapping > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_communication_mode_supported: // communication_mode_supported
        value.YY_MOVE_OR_COPY< CommunicationMode > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_core_load_ep: // core_load_ep
        value.YY_MOVE_OR_COPY< CoreLoadEp > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_core_load_max: // core_load_max
        value.YY_MOVE_OR_COPY< CoreLoadMax > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_cpu_load_consumption_daq: // cpu_load_consumption_daq
      case symbol_kind::S_cpu_load_consumption_stim: // cpu_load_consumption_stim
      case symbol_kind::S_cpu_load_consumption_queue: // cpu_load_consumption_queue
      case symbol_kind::S_cpu_load_consumption_queue_stim: // cpu_load_consumption_queue_stim
        value.YY_MOVE_OR_COPY< CpuLoadConsumption > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_daq: // daq
        value.YY_MOVE_OR_COPY< Daq > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_daq_event: // daq_event
        value.YY_MOVE_OR_COPY< DaqEvent > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_daq_list: // daq_list
        value.YY_MOVE_OR_COPY< DaqList > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_daq_memory_consumption: // daq_memory_consumption
        value.YY_MOVE_OR_COPY< DaqMemoryConsumption > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_daq_packed_mode: // daq_packed_mode
        value.YY_MOVE_OR_COPY< DaqPackedMode > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_stim_struct: // stim_struct
        value.YY_MOVE_OR_COPY< DaqStim > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_state_block: // state_block
        value.YY_MOVE_OR_COPY< EcuState > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_d_event: // d_event
        value.YY_MOVE_OR_COPY< Event > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_memory_access: // memory_access
        value.YY_MOVE_OR_COPY< MemoryAccess > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_odt: // odt
        value.YY_MOVE_OR_COPY< Odt > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_odt_entry: // odt_entry
        value.YY_MOVE_OR_COPY< OdtEntry > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_odt_entry_size_factor_table: // odt_entry_size_factor_table
        value.YY_MOVE_OR_COPY< OdtEntrySizeFactor > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_pag: // pag
        value.YY_MOVE_OR_COPY< Pag > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_pgm: // pgm
        value.YY_MOVE_OR_COPY< Pgm > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_protocol_layer: // protocol_layer
        value.YY_MOVE_OR_COPY< ProtocolLayer > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_sector: // sector
        value.YY_MOVE_OR_COPY< Sector > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_segment: // segment
        value.YY_MOVE_OR_COPY< Segment > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_time_correlation: // time_correlation
        value.YY_MOVE_OR_COPY< TimeCorrelation > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_timestamp_supported: // timestamp_supported
        value.YY_MOVE_OR_COPY< Timestamp > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_ecu_switch_to_default: // ecu_switch_to_default
      case symbol_kind::S_bit_stim: // bit_stim
      case symbol_kind::S_timestamp_fixed: // timestamp_fixed
      case symbol_kind::S_initial_enum: // initial_enum
      case symbol_kind::S_initial_value: // initial_value
        value.YY_MOVE_OR_COPY< bool > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_FLOAT: // FLOAT
      case symbol_kind::S_any_float: // any_float
        value.YY_MOVE_OR_COPY< double > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_INT: // INT
      case symbol_kind::S_any_int: // any_int
        value.YY_MOVE_OR_COPY< int64_t > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_buffer_reserve: // buffer_reserve
        value.YY_MOVE_OR_COPY< std::optional<BufferReserve> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_min_st_stim: // min_st_stim
        value.YY_MOVE_OR_COPY< std::optional<uint8_t> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_STRING: // STRING
      case symbol_kind::S_packet_assignment_type: // packet_assignment_type
      case symbol_kind::S_consistency: // consistency
      case symbol_kind::S_daq_list_type: // daq_list_type
      case symbol_kind::S_transport_layer_instance: // transport_layer_instance
      case symbol_kind::S_ident_or_string: // ident_or_string
        value.YY_MOVE_OR_COPY< std::string > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_ecu_states: // ecu_states
      case symbol_kind::S_state_list: // state_list
        value.YY_MOVE_OR_COPY< std::vector<EcuState> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_memory_access_list: // memory_access_list
        value.YY_MOVE_OR_COPY< std::vector<MemoryAccess> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_odt_list: // odt_list
        value.YY_MOVE_OR_COPY< std::vector<Odt> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_odt_entry_list: // odt_entry_list
        value.YY_MOVE_OR_COPY< std::vector<OdtEntry> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_alt_sample_count_list: // alt_sample_count_list
      case symbol_kind::S_event_list: // event_list
        value.YY_MOVE_OR_COPY< std::vector<uint16_t> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_fixed_list: // fixed_list
        value.YY_MOVE_OR_COPY< std::vector<uint32_t> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_alt_sample_count: // alt_sample_count
      case symbol_kind::S_event: // event
        value.YY_MOVE_OR_COPY< uint16_t > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_fixed: // fixed
        value.YY_MOVE_OR_COPY< uint32_t > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_UINT: // UINT
      case symbol_kind::S_HEX: // HEX
        value.YY_MOVE_OR_COPY< uint64_t > (YY_MOVE (that.value));
        break;

      default:
        break;
    }

#if 201103L <= YY_CPLUSPLUS
    // that is emptied.
    that.state = empty_state;
#endif
  }

  XcpDataParser::stack_symbol_type::stack_symbol_type (state_type s, YY_MOVE_REF (symbol_type) that)
    : super_type (s)
  {
    switch (that.kind ())
    {
      case symbol_kind::S_address_mapping: // address_mapping
        value.move< AddressMapping > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_communication_mode_supported: // communication_mode_supported
        value.move< CommunicationMode > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_core_load_ep: // core_load_ep
        value.move< CoreLoadEp > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_core_load_max: // core_load_max
        value.move< CoreLoadMax > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_cpu_load_consumption_daq: // cpu_load_consumption_daq
      case symbol_kind::S_cpu_load_consumption_stim: // cpu_load_consumption_stim
      case symbol_kind::S_cpu_load_consumption_queue: // cpu_load_consumption_queue
      case symbol_kind::S_cpu_load_consumption_queue_stim: // cpu_load_consumption_queue_stim
        value.move< CpuLoadConsumption > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_daq: // daq
        value.move< Daq > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_daq_event: // daq_event
        value.move< DaqEvent > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_daq_list: // daq_list
        value.move< DaqList > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_daq_memory_consumption: // daq_memory_consumption
        value.move< DaqMemoryConsumption > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_daq_packed_mode: // daq_packed_mode
        value.move< DaqPackedMode > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_stim_struct: // stim_struct
        value.move< DaqStim > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_state_block: // state_block
        value.move< EcuState > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_d_event: // d_event
        value.move< Event > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_memory_access: // memory_access
        value.move< MemoryAccess > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_odt: // odt
        value.move< Odt > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_odt_entry: // odt_entry
        value.move< OdtEntry > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_odt_entry_size_factor_table: // odt_entry_size_factor_table
        value.move< OdtEntrySizeFactor > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_pag: // pag
        value.move< Pag > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_pgm: // pgm
        value.move< Pgm > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_protocol_layer: // protocol_layer
        value.move< ProtocolLayer > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_sector: // sector
        value.move< Sector > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_segment: // segment
        value.move< Segment > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_time_correlation: // time_correlation
        value.move< TimeCorrelation > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_timestamp_supported: // timestamp_supported
        value.move< Timestamp > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_ecu_switch_to_default: // ecu_switch_to_default
      case symbol_kind::S_bit_stim: // bit_stim
      case symbol_kind::S_timestamp_fixed: // timestamp_fixed
      case symbol_kind::S_initial_enum: // initial_enum
      case symbol_kind::S_initial_value: // initial_value
        value.move< bool > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_FLOAT: // FLOAT
      case symbol_kind::S_any_float: // any_float
        value.move< double > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_INT: // INT
      case symbol_kind::S_any_int: // any_int
        value.move< int64_t > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_buffer_reserve: // buffer_reserve
        value.move< std::optional<BufferReserve> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_min_st_stim: // min_st_stim
        value.move< std::optional<uint8_t> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_STRING: // STRING
      case symbol_kind::S_packet_assignment_type: // packet_assignment_type
      case symbol_kind::S_consistency: // consistency
      case symbol_kind::S_daq_list_type: // daq_list_type
      case symbol_kind::S_transport_layer_instance: // transport_layer_instance
      case symbol_kind::S_ident_or_string: // ident_or_string
        value.move< std::string > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_ecu_states: // ecu_states
      case symbol_kind::S_state_list: // state_list
        value.move< std::vector<EcuState> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_memory_access_list: // memory_access_list
        value.move< std::vector<MemoryAccess> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_odt_list: // odt_list
        value.move< std::vector<Odt> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_odt_entry_list: // odt_entry_list
        value.move< std::vector<OdtEntry> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_alt_sample_count_list: // alt_sample_count_list
      case symbol_kind::S_event_list: // event_list
        value.move< std::vector<uint16_t> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_fixed_list: // fixed_list
        value.move< std::vector<uint32_t> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_alt_sample_count: // alt_sample_count
      case symbol_kind::S_event: // event
        value.move< uint16_t > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_fixed: // fixed
        value.move< uint32_t > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_UINT: // UINT
      case symbol_kind::S_HEX: // HEX
        value.move< uint64_t > (YY_MOVE (that.value));
        break;

      default:
        break;
    }

    // that is emptied.
    that.kind_ = symbol_kind::S_YYEMPTY;
  }

#if YY_CPLUSPLUS < 201103L
  XcpDataParser::stack_symbol_type&
  XcpDataParser::stack_symbol_type::operator= (const stack_symbol_type& that)
  {
    state = that.state;
    switch (that.kind ())
    {
      case symbol_kind::S_address_mapping: // address_mapping
        value.copy< AddressMapping > (that.value);
        break;

      case symbol_kind::S_communication_mode_supported: // communication_mode_supported
        value.copy< CommunicationMode > (that.value);
        break;

      case symbol_kind::S_core_load_ep: // core_load_ep
        value.copy< CoreLoadEp > (that.value);
        break;

      case symbol_kind::S_core_load_max: // core_load_max
        value.copy< CoreLoadMax > (that.value);
        break;

      case symbol_kind::S_cpu_load_consumption_daq: // cpu_load_consumption_daq
      case symbol_kind::S_cpu_load_consumption_stim: // cpu_load_consumption_stim
      case symbol_kind::S_cpu_load_consumption_queue: // cpu_load_consumption_queue
      case symbol_kind::S_cpu_load_consumption_queue_stim: // cpu_load_consumption_queue_stim
        value.copy< CpuLoadConsumption > (that.value);
        break;

      case symbol_kind::S_daq: // daq
        value.copy< Daq > (that.value);
        break;

      case symbol_kind::S_daq_event: // daq_event
        value.copy< DaqEvent > (that.value);
        break;

      case symbol_kind::S_daq_list: // daq_list
        value.copy< DaqList > (that.value);
        break;

      case symbol_kind::S_daq_memory_consumption: // daq_memory_consumption
        value.copy< DaqMemoryConsumption > (that.value);
        break;

      case symbol_kind::S_daq_packed_mode: // daq_packed_mode
        value.copy< DaqPackedMode > (that.value);
        break;

      case symbol_kind::S_stim_struct: // stim_struct
        value.copy< DaqStim > (that.value);
        break;

      case symbol_kind::S_state_block: // state_block
        value.copy< EcuState > (that.value);
        break;

      case symbol_kind::S_d_event: // d_event
        value.copy< Event > (that.value);
        break;

      case symbol_kind::S_memory_access: // memory_access
        value.copy< MemoryAccess > (that.value);
        break;

      case symbol_kind::S_odt: // odt
        value.copy< Odt > (that.value);
        break;

      case symbol_kind::S_odt_entry: // odt_entry
        value.copy< OdtEntry > (that.value);
        break;

      case symbol_kind::S_odt_entry_size_factor_table: // odt_entry_size_factor_table
        value.copy< OdtEntrySizeFactor > (that.value);
        break;

      case symbol_kind::S_pag: // pag
        value.copy< Pag > (that.value);
        break;

      case symbol_kind::S_pgm: // pgm
        value.copy< Pgm > (that.value);
        break;

      case symbol_kind::S_protocol_layer: // protocol_layer
        value.copy< ProtocolLayer > (that.value);
        break;

      case symbol_kind::S_sector: // sector
        value.copy< Sector > (that.value);
        break;

      case symbol_kind::S_segment: // segment
        value.copy< Segment > (that.value);
        break;

      case symbol_kind::S_time_correlation: // time_correlation
        value.copy< TimeCorrelation > (that.value);
        break;

      case symbol_kind::S_timestamp_supported: // timestamp_supported
        value.copy< Timestamp > (that.value);
        break;

      case symbol_kind::S_ecu_switch_to_default: // ecu_switch_to_default
      case symbol_kind::S_bit_stim: // bit_stim
      case symbol_kind::S_timestamp_fixed: // timestamp_fixed
      case symbol_kind::S_initial_enum: // initial_enum
      case symbol_kind::S_initial_value: // initial_value
        value.copy< bool > (that.value);
        break;

      case symbol_kind::S_FLOAT: // FLOAT
      case symbol_kind::S_any_float: // any_float
        value.copy< double > (that.value);
        break;

      case symbol_kind::S_INT: // INT
      case symbol_kind::S_any_int: // any_int
        value.copy< int64_t > (that.value);
        break;

      case symbol_kind::S_buffer_reserve: // buffer_reserve
        value.copy< std::optional<BufferReserve> > (that.value);
        break;

      case symbol_kind::S_min_st_stim: // min_st_stim
        value.copy< std::optional<uint8_t> > (that.value);
        break;

      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_STRING: // STRING
      case symbol_kind::S_packet_assignment_type: // packet_assignment_type
      case symbol_kind::S_consistency: // consistency
      case symbol_kind::S_daq_list_type: // daq_list_type
      case symbol_kind::S_transport_layer_instance: // transport_layer_instance
      case symbol_kind::S_ident_or_string: // ident_or_string
        value.copy< std::string > (that.value);
        break;

      case symbol_kind::S_ecu_states: // ecu_states
      case symbol_kind::S_state_list: // state_list
        value.copy< std::vector<EcuState> > (that.value);
        break;

      case symbol_kind::S_memory_access_list: // memory_access_list
        value.copy< std::vector<MemoryAccess> > (that.value);
        break;

      case symbol_kind::S_odt_list: // odt_list
        value.copy< std::vector<Odt> > (that.value);
        break;

      case symbol_kind::S_odt_entry_list: // odt_entry_list
        value.copy< std::vector<OdtEntry> > (that.value);
        break;

      case symbol_kind::S_alt_sample_count_list: // alt_sample_count_list
      case symbol_kind::S_event_list: // event_list
        value.copy< std::vector<uint16_t> > (that.value);
        break;

      case symbol_kind::S_fixed_list: // fixed_list
        value.copy< std::vector<uint32_t> > (that.value);
        break;

      case symbol_kind::S_alt_sample_count: // alt_sample_count
      case symbol_kind::S_event: // event
        value.copy< uint16_t > (that.value);
        break;

      case symbol_kind::S_fixed: // fixed
        value.copy< uint32_t > (that.value);
        break;

      case symbol_kind::S_UINT: // UINT
      case symbol_kind::S_HEX: // HEX
        value.copy< uint64_t > (that.value);
        break;

      default:
        break;
    }

    return *this;
  }

  XcpDataParser::stack_symbol_type&
  XcpDataParser::stack_symbol_type::operator= (stack_symbol_type& that)
  {
    state = that.state;
    switch (that.kind ())
    {
      case symbol_kind::S_address_mapping: // address_mapping
        value.move< AddressMapping > (that.value);
        break;

      case symbol_kind::S_communication_mode_supported: // communication_mode_supported
        value.move< CommunicationMode > (that.value);
        break;

      case symbol_kind::S_core_load_ep: // core_load_ep
        value.move< CoreLoadEp > (that.value);
        break;

      case symbol_kind::S_core_load_max: // core_load_max
        value.move< CoreLoadMax > (that.value);
        break;

      case symbol_kind::S_cpu_load_consumption_daq: // cpu_load_consumption_daq
      case symbol_kind::S_cpu_load_consumption_stim: // cpu_load_consumption_stim
      case symbol_kind::S_cpu_load_consumption_queue: // cpu_load_consumption_queue
      case symbol_kind::S_cpu_load_consumption_queue_stim: // cpu_load_consumption_queue_stim
        value.move< CpuLoadConsumption > (that.value);
        break;

      case symbol_kind::S_daq: // daq
        value.move< Daq > (that.value);
        break;

      case symbol_kind::S_daq_event: // daq_event
        value.move< DaqEvent > (that.value);
        break;

      case symbol_kind::S_daq_list: // daq_list
        value.move< DaqList > (that.value);
        break;

      case symbol_kind::S_daq_memory_consumption: // daq_memory_consumption
        value.move< DaqMemoryConsumption > (that.value);
        break;

      case symbol_kind::S_daq_packed_mode: // daq_packed_mode
        value.move< DaqPackedMode > (that.value);
        break;

      case symbol_kind::S_stim_struct: // stim_struct
        value.move< DaqStim > (that.value);
        break;

      case symbol_kind::S_state_block: // state_block
        value.move< EcuState > (that.value);
        break;

      case symbol_kind::S_d_event: // d_event
        value.move< Event > (that.value);
        break;

      case symbol_kind::S_memory_access: // memory_access
        value.move< MemoryAccess > (that.value);
        break;

      case symbol_kind::S_odt: // odt
        value.move< Odt > (that.value);
        break;

      case symbol_kind::S_odt_entry: // odt_entry
        value.move< OdtEntry > (that.value);
        break;

      case symbol_kind::S_odt_entry_size_factor_table: // odt_entry_size_factor_table
        value.move< OdtEntrySizeFactor > (that.value);
        break;

      case symbol_kind::S_pag: // pag
        value.move< Pag > (that.value);
        break;

      case symbol_kind::S_pgm: // pgm
        value.move< Pgm > (that.value);
        break;

      case symbol_kind::S_protocol_layer: // protocol_layer
        value.move< ProtocolLayer > (that.value);
        break;

      case symbol_kind::S_sector: // sector
        value.move< Sector > (that.value);
        break;

      case symbol_kind::S_segment: // segment
        value.move< Segment > (that.value);
        break;

      case symbol_kind::S_time_correlation: // time_correlation
        value.move< TimeCorrelation > (that.value);
        break;

      case symbol_kind::S_timestamp_supported: // timestamp_supported
        value.move< Timestamp > (that.value);
        break;

      case symbol_kind::S_ecu_switch_to_default: // ecu_switch_to_default
      case symbol_kind::S_bit_stim: // bit_stim
      case symbol_kind::S_timestamp_fixed: // timestamp_fixed
      case symbol_kind::S_initial_enum: // initial_enum
      case symbol_kind::S_initial_value: // initial_value
        value.move< bool > (that.value);
        break;

      case symbol_kind::S_FLOAT: // FLOAT
      case symbol_kind::S_any_float: // any_float
        value.move< double > (that.value);
        break;

      case symbol_kind::S_INT: // INT
      case symbol_kind::S_any_int: // any_int
        value.move< int64_t > (that.value);
        break;

      case symbol_kind::S_buffer_reserve: // buffer_reserve
        value.move< std::optional<BufferReserve> > (that.value);
        break;

      case symbol_kind::S_min_st_stim: // min_st_stim
        value.move< std::optional<uint8_t> > (that.value);
        break;

      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_STRING: // STRING
      case symbol_kind::S_packet_assignment_type: // packet_assignment_type
      case symbol_kind::S_consistency: // consistency
      case symbol_kind::S_daq_list_type: // daq_list_type
      case symbol_kind::S_transport_layer_instance: // transport_layer_instance
      case symbol_kind::S_ident_or_string: // ident_or_string
        value.move< std::string > (that.value);
        break;

      case symbol_kind::S_ecu_states: // ecu_states
      case symbol_kind::S_state_list: // state_list
        value.move< std::vector<EcuState> > (that.value);
        break;

      case symbol_kind::S_memory_access_list: // memory_access_list
        value.move< std::vector<MemoryAccess> > (that.value);
        break;

      case symbol_kind::S_odt_list: // odt_list
        value.move< std::vector<Odt> > (that.value);
        break;

      case symbol_kind::S_odt_entry_list: // odt_entry_list
        value.move< std::vector<OdtEntry> > (that.value);
        break;

      case symbol_kind::S_alt_sample_count_list: // alt_sample_count_list
      case symbol_kind::S_event_list: // event_list
        value.move< std::vector<uint16_t> > (that.value);
        break;

      case symbol_kind::S_fixed_list: // fixed_list
        value.move< std::vector<uint32_t> > (that.value);
        break;

      case symbol_kind::S_alt_sample_count: // alt_sample_count
      case symbol_kind::S_event: // event
        value.move< uint16_t > (that.value);
        break;

      case symbol_kind::S_fixed: // fixed
        value.move< uint32_t > (that.value);
        break;

      case symbol_kind::S_UINT: // UINT
      case symbol_kind::S_HEX: // HEX
        value.move< uint64_t > (that.value);
        break;

      default:
        break;
    }

    // that is emptied.
    that.state = empty_state;
    return *this;
  }
#endif

  template <typename Base>
  void
  XcpDataParser::yy_destroy_ (const char* yymsg, basic_symbol<Base>& yysym) const
  {
    if (yymsg)
      YY_SYMBOL_PRINT (yymsg, yysym);
  }

#if XCPDEBUG
  template <typename Base>
  void
  XcpDataParser::yy_print_ (std::ostream& yyo, const basic_symbol<Base>& yysym) const
  {
    std::ostream& yyoutput = yyo;
    YY_USE (yyoutput);
    if (yysym.empty ())
      yyo << "empty symbol";
    else
      {
        symbol_kind_type yykind = yysym.kind ();
        yyo << (yykind < YYNTOKENS ? "token" : "nterm")
            << ' ' << yysym.name () << " (";
        YY_USE (yykind);
        yyo << ')';
      }
  }
#endif

  void
  XcpDataParser::yypush_ (const char* m, YY_MOVE_REF (stack_symbol_type) sym)
  {
    if (m)
      YY_SYMBOL_PRINT (m, sym);
    yystack_.push (YY_MOVE (sym));
  }

  void
  XcpDataParser::yypush_ (const char* m, state_type s, YY_MOVE_REF (symbol_type) sym)
  {
#if 201103L <= YY_CPLUSPLUS
    yypush_ (m, stack_symbol_type (s, std::move (sym)));
#else
    stack_symbol_type ss (s, sym);
    yypush_ (m, ss);
#endif
  }

  void
  XcpDataParser::yypop_ (int n) YY_NOEXCEPT
  {
    yystack_.pop (n);
  }

#if XCPDEBUG
  std::ostream&
  XcpDataParser::debug_stream () const
  {
    return *yycdebug_;
  }

  void
  XcpDataParser::set_debug_stream (std::ostream& o)
  {
    yycdebug_ = &o;
  }


  XcpDataParser::debug_level_type
  XcpDataParser::debug_level () const
  {
    return yydebug_;
  }

  void
  XcpDataParser::set_debug_level (debug_level_type l)
  {
    yydebug_ = l;
  }
#endif // XCPDEBUG

  XcpDataParser::state_type
  XcpDataParser::yy_lr_goto_state_ (state_type yystate, int yysym)
  {
    int yyr = yypgoto_[yysym - YYNTOKENS] + yystate;
    if (0 <= yyr && yyr <= yylast_ && yycheck_[yyr] == yystate)
      return yytable_[yyr];
    else
      return yydefgoto_[yysym - YYNTOKENS];
  }

  bool
  XcpDataParser::yy_pact_value_is_default_ (int yyvalue) YY_NOEXCEPT
  {
    return yyvalue == yypact_ninf_;
  }

  bool
  XcpDataParser::yy_table_value_is_error_ (int yyvalue) YY_NOEXCEPT
  {
    return yyvalue == yytable_ninf_;
  }

  int
  XcpDataParser::operator() ()
  {
    return parse ();
  }

  int
  XcpDataParser::parse ()
  {
    int yyn;
    /// Length of the RHS of the rule being reduced.
    int yylen = 0;

    // Error handling.
    int yynerrs_ = 0;
    int yyerrstatus_ = 0;

    /// The lookahead symbol.
    symbol_type yyla;

    /// The return value of parse ().
    int yyresult;

#if YY_EXCEPTIONS
    try
#endif // YY_EXCEPTIONS
      {
    YYCDEBUG << "Starting parse\n";


    /* Initialize the stack.  The initial state will be set in
       yynewstate, since the latter expects the semantical and the
       location values to have been already stored, initialize these
       stacks with a primary value.  */
    yystack_.clear ();
    yypush_ (YY_NULLPTR, 0, YY_MOVE (yyla));

  /*-----------------------------------------------.
  | yynewstate -- push a new symbol on the stack.  |
  `-----------------------------------------------*/
  yynewstate:
    YYCDEBUG << "Entering state " << int (yystack_[0].state) << '\n';
    YY_STACK_PRINT ();

    // Accept?
    if (yystack_[0].state == yyfinal_)
      YYACCEPT;

    goto yybackup;


  /*-----------.
  | yybackup.  |
  `-----------*/
  yybackup:
    // Try to take a decision without lookahead.
    yyn = yypact_[+yystack_[0].state];
    if (yy_pact_value_is_default_ (yyn))
      goto yydefault;

    // Read a lookahead token.
    if (yyla.empty ())
      {
        YYCDEBUG << "Reading a token\n";
#if YY_EXCEPTIONS
        try
#endif // YY_EXCEPTIONS
          {
            yyla.kind_ = yytranslate_ (yylex (&yyla.value));
          }
#if YY_EXCEPTIONS
        catch (const syntax_error& yyexc)
          {
            YYCDEBUG << "Caught exception: " << yyexc.what() << '\n';
            error (yyexc);
            goto yyerrlab1;
          }
#endif // YY_EXCEPTIONS
      }
    YY_SYMBOL_PRINT ("Next token is", yyla);

    if (yyla.kind () == symbol_kind::S_YYerror)
    {
      // The scanner already issued an error message, process directly
      // to error recovery.  But do not keep the error token as
      // lookahead, it is too special and may lead us to an endless
      // loop in error recovery. */
      yyla.kind_ = symbol_kind::S_YYUNDEF;
      goto yyerrlab1;
    }

    /* If the proper action on seeing token YYLA.TYPE is to reduce or
       to detect an error, take that action.  */
    yyn += yyla.kind ();
    if (yyn < 0 || yylast_ < yyn || yycheck_[yyn] != yyla.kind ())
      {
        goto yydefault;
      }

    // Reduce or error.
    yyn = yytable_[yyn];
    if (yyn <= 0)
      {
        if (yy_table_value_is_error_ (yyn))
          goto yyerrlab;
        yyn = -yyn;
        goto yyreduce;
      }

    // Count tokens shifted since error; after three, turn off error status.
    if (yyerrstatus_)
      --yyerrstatus_;

    // Shift the lookahead token.
    yypush_ ("Shifting", state_type (yyn), YY_MOVE (yyla));
    goto yynewstate;


  /*-----------------------------------------------------------.
  | yydefault -- do the default action for the current state.  |
  `-----------------------------------------------------------*/
  yydefault:
    yyn = yydefact_[+yystack_[0].state];
    if (yyn == 0)
      goto yyerrlab;
    goto yyreduce;


  /*-----------------------------.
  | yyreduce -- do a reduction.  |
  `-----------------------------*/
  yyreduce:
    yylen = yyr2_[yyn];
    {
      stack_symbol_type yylhs;
      yylhs.state = yy_lr_goto_state_ (yystack_[yylen].state, yyr1_[yyn]);
      /* Variants are always initialized to an empty instance of the
         correct type. The default '$$ = $1' action is NOT applied
         when using variants.  */
      switch (yyr1_[yyn])
    {
      case symbol_kind::S_address_mapping: // address_mapping
        yylhs.value.emplace< AddressMapping > ();
        break;

      case symbol_kind::S_communication_mode_supported: // communication_mode_supported
        yylhs.value.emplace< CommunicationMode > ();
        break;

      case symbol_kind::S_core_load_ep: // core_load_ep
        yylhs.value.emplace< CoreLoadEp > ();
        break;

      case symbol_kind::S_core_load_max: // core_load_max
        yylhs.value.emplace< CoreLoadMax > ();
        break;

      case symbol_kind::S_cpu_load_consumption_daq: // cpu_load_consumption_daq
      case symbol_kind::S_cpu_load_consumption_stim: // cpu_load_consumption_stim
      case symbol_kind::S_cpu_load_consumption_queue: // cpu_load_consumption_queue
      case symbol_kind::S_cpu_load_consumption_queue_stim: // cpu_load_consumption_queue_stim
        yylhs.value.emplace< CpuLoadConsumption > ();
        break;

      case symbol_kind::S_daq: // daq
        yylhs.value.emplace< Daq > ();
        break;

      case symbol_kind::S_daq_event: // daq_event
        yylhs.value.emplace< DaqEvent > ();
        break;

      case symbol_kind::S_daq_list: // daq_list
        yylhs.value.emplace< DaqList > ();
        break;

      case symbol_kind::S_daq_memory_consumption: // daq_memory_consumption
        yylhs.value.emplace< DaqMemoryConsumption > ();
        break;

      case symbol_kind::S_daq_packed_mode: // daq_packed_mode
        yylhs.value.emplace< DaqPackedMode > ();
        break;

      case symbol_kind::S_stim_struct: // stim_struct
        yylhs.value.emplace< DaqStim > ();
        break;

      case symbol_kind::S_state_block: // state_block
        yylhs.value.emplace< EcuState > ();
        break;

      case symbol_kind::S_d_event: // d_event
        yylhs.value.emplace< Event > ();
        break;

      case symbol_kind::S_memory_access: // memory_access
        yylhs.value.emplace< MemoryAccess > ();
        break;

      case symbol_kind::S_odt: // odt
        yylhs.value.emplace< Odt > ();
        break;

      case symbol_kind::S_odt_entry: // odt_entry
        yylhs.value.emplace< OdtEntry > ();
        break;

      case symbol_kind::S_odt_entry_size_factor_table: // odt_entry_size_factor_table
        yylhs.value.emplace< OdtEntrySizeFactor > ();
        break;

      case symbol_kind::S_pag: // pag
        yylhs.value.emplace< Pag > ();
        break;

      case symbol_kind::S_pgm: // pgm
        yylhs.value.emplace< Pgm > ();
        break;

      case symbol_kind::S_protocol_layer: // protocol_layer
        yylhs.value.emplace< ProtocolLayer > ();
        break;

      case symbol_kind::S_sector: // sector
        yylhs.value.emplace< Sector > ();
        break;

      case symbol_kind::S_segment: // segment
        yylhs.value.emplace< Segment > ();
        break;

      case symbol_kind::S_time_correlation: // time_correlation
        yylhs.value.emplace< TimeCorrelation > ();
        break;

      case symbol_kind::S_timestamp_supported: // timestamp_supported
        yylhs.value.emplace< Timestamp > ();
        break;

      case symbol_kind::S_ecu_switch_to_default: // ecu_switch_to_default
      case symbol_kind::S_bit_stim: // bit_stim
      case symbol_kind::S_timestamp_fixed: // timestamp_fixed
      case symbol_kind::S_initial_enum: // initial_enum
      case symbol_kind::S_initial_value: // initial_value
        yylhs.value.emplace< bool > ();
        break;

      case symbol_kind::S_FLOAT: // FLOAT
      case symbol_kind::S_any_float: // any_float
        yylhs.value.emplace< double > ();
        break;

      case symbol_kind::S_INT: // INT
      case symbol_kind::S_any_int: // any_int
        yylhs.value.emplace< int64_t > ();
        break;

      case symbol_kind::S_buffer_reserve: // buffer_reserve
        yylhs.value.emplace< std::optional<BufferReserve> > ();
        break;

      case symbol_kind::S_min_st_stim: // min_st_stim
        yylhs.value.emplace< std::optional<uint8_t> > ();
        break;

      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_STRING: // STRING
      case symbol_kind::S_packet_assignment_type: // packet_assignment_type
      case symbol_kind::S_consistency: // consistency
      case symbol_kind::S_daq_list_type: // daq_list_type
      case symbol_kind::S_transport_layer_instance: // transport_layer_instance
      case symbol_kind::S_ident_or_string: // ident_or_string
        yylhs.value.emplace< std::string > ();
        break;

      case symbol_kind::S_ecu_states: // ecu_states
      case symbol_kind::S_state_list: // state_list
        yylhs.value.emplace< std::vector<EcuState> > ();
        break;

      case symbol_kind::S_memory_access_list: // memory_access_list
        yylhs.value.emplace< std::vector<MemoryAccess> > ();
        break;

      case symbol_kind::S_odt_list: // odt_list
        yylhs.value.emplace< std::vector<Odt> > ();
        break;

      case symbol_kind::S_odt_entry_list: // odt_entry_list
        yylhs.value.emplace< std::vector<OdtEntry> > ();
        break;

      case symbol_kind::S_alt_sample_count_list: // alt_sample_count_list
      case symbol_kind::S_event_list: // event_list
        yylhs.value.emplace< std::vector<uint16_t> > ();
        break;

      case symbol_kind::S_fixed_list: // fixed_list
        yylhs.value.emplace< std::vector<uint32_t> > ();
        break;

      case symbol_kind::S_alt_sample_count: // alt_sample_count
      case symbol_kind::S_event: // event
        yylhs.value.emplace< uint16_t > ();
        break;

      case symbol_kind::S_fixed: // fixed
        yylhs.value.emplace< uint32_t > ();
        break;

      case symbol_kind::S_UINT: // UINT
      case symbol_kind::S_HEX: // HEX
        yylhs.value.emplace< uint64_t > ();
        break;

      default:
        break;
    }



      // Perform the reduction.
      YY_REDUCE_PRINT (yyn);
#if YY_EXCEPTIONS
      try
#endif // YY_EXCEPTIONS
        {
          switch (yyn)
            {
  case 3: // if_data: XCPplus UINT definitions
#line 148 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                  {
       scanner.SetVersion(yystack_[1].value.as < uint64_t > ());
      }
#line 1834 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 7: // definition: common_parameter
#line 155 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                             {
	  scanner.SaveCommonParameters();
	}
#line 1842 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 9: // common_parameter: protocol_layer
#line 159 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                 {
	CommonParameters& common = scanner.GetCommonParameters();
	common.SetProtocolLayer(std::move(yystack_[0].value.as < ProtocolLayer > ()));
    }
#line 1851 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 10: // common_parameter: daq
#line 162 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
            {
    	CommonParameters& common = scanner.GetCommonParameters();
        common.SetDaq(std::move(yystack_[0].value.as < Daq > ()));
    }
#line 1860 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 11: // common_parameter: daq_event
#line 165 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                  {
    	CommonParameters& common = scanner.GetCommonParameters();
        common.SetDaqEvent(std::move(yystack_[0].value.as < DaqEvent > ()));
    }
#line 1869 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 12: // common_parameter: pag
#line 168 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
            {
    	CommonParameters& common = scanner.GetCommonParameters();
        common.SetPag(std::move(yystack_[0].value.as < Pag > ()));
    }
#line 1878 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 13: // common_parameter: pgm
#line 171 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
            {
    	CommonParameters& common = scanner.GetCommonParameters();
        common.SetPgm(std::move(yystack_[0].value.as < Pgm > ()));
    }
#line 1887 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 14: // common_parameter: segment
#line 174 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                {
    	CommonParameters& common = scanner.GetCommonParameters();
        common.SetSegment(std::move(yystack_[0].value.as < Segment > ()));
    }
#line 1896 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 15: // common_parameter: time_correlation
#line 177 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                         {
     	CommonParameters& common = scanner.GetCommonParameters();
        common.SetTimeCorrelation(std::move(yystack_[0].value.as < TimeCorrelation > ()));
    }
#line 1905 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 23: // protocol_layer: BLOCK_BEGIN PROTOCOL_LAYER UINT UINT UINT UINT UINT UINT UINT UINT UINT UINT IDENT IDENT protocol_optional_items BLOCK_END PROTOCOL_LAYER
#line 192 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                         {
          ProtocolLayer& protocol = scanner.GetProtocolLayer();
	  protocol.SetVersion(yystack_[14].value.as < uint64_t > ());
	  protocol.SetTimer(ProtocolTimer::T1, yystack_[13].value.as < uint64_t > ());
	  protocol.SetTimer(ProtocolTimer::T2, yystack_[12].value.as < uint64_t > ());
	  protocol.SetTimer(ProtocolTimer::T3, yystack_[11].value.as < uint64_t > ());
	  protocol.SetTimer(ProtocolTimer::T4, yystack_[10].value.as < uint64_t > ());
	  protocol.SetTimer(ProtocolTimer::T5, yystack_[9].value.as < uint64_t > ());
	  protocol.SetTimer(ProtocolTimer::T6, yystack_[8].value.as < uint64_t > ());
	  protocol.SetTimer(ProtocolTimer::T7, yystack_[7].value.as < uint64_t > ());
	  protocol.SetMaxCto(yystack_[6].value.as < uint64_t > ());
	  protocol.SetMaxDto(yystack_[5].value.as < uint64_t > ());
	  protocol.SetByteOrder(yystack_[4].value.as < std::string > ());
	  protocol.SetAddressGranularity(yystack_[3].value.as < std::string > ());
	  yylhs.value.as < ProtocolLayer > () = protocol;
	  protocol.Reset();
	}
#line 1927 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 26: // protocol_optional_item: OPTIONAL_CMD IDENT
#line 213 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                           {
          ProtocolLayer& protocol = scanner.GetProtocolLayer();
	  protocol.SetOptionalCommand(yystack_[0].value.as < std::string > ());
        }
#line 1936 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 27: // protocol_optional_item: OPTIONAL_LEVEL1_CMD IDENT
#line 216 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                      {
          ProtocolLayer& protocol = scanner.GetProtocolLayer();
	  protocol.SetOptionalCommandLevel1(yystack_[0].value.as < std::string > ());
	}
#line 1945 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 28: // protocol_optional_item: communication_mode_supported
#line 219 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                         {
          ProtocolLayer& protocol = scanner.GetProtocolLayer();
	  protocol.SetCommunicationMode(std::move(yystack_[0].value.as < CommunicationMode > ()));
	}
#line 1954 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 29: // protocol_optional_item: SEED_AND_KEY_EXTERNAL_FUNCTION STRING
#line 222 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                  {
          ProtocolLayer& protocol = scanner.GetProtocolLayer();
	  protocol.SetSeedAndKeyFunction(std::move(yystack_[0].value.as < std::string > ()));
	}
#line 1963 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 30: // protocol_optional_item: MAX_DTO_STIM UINT
#line 225 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                              {
          ProtocolLayer& protocol = scanner.GetProtocolLayer();
	  protocol.SetMaxDtoStim(yystack_[0].value.as < uint64_t > ());
	}
#line 1972 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 31: // protocol_optional_item: ecu_states
#line 228 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                       {
          ProtocolLayer& protocol = scanner.GetProtocolLayer();
	  protocol.SetEcuStates(std::move(yystack_[0].value.as < std::vector<EcuState> > ()));
	}
#line 1981 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 32: // ecu_states: BLOCK_BEGIN ECU_STATES state_list BLOCK_END ECU_STATES
#line 235 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                 { yylhs.value.as < std::vector<EcuState> > () = std::move(yystack_[2].value.as < std::vector<EcuState> > ()); }
#line 1987 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 33: // state_list: %empty
#line 237 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                   { yylhs.value.as < std::vector<EcuState> > ().clear(); }
#line 1993 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 34: // state_list: state_list state_block
#line 238 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                     {
            	yylhs.value.as < std::vector<EcuState> > () = std::move(yystack_[1].value.as < std::vector<EcuState> > ());
            	yylhs.value.as < std::vector<EcuState> > ().emplace_back(std::move(yystack_[0].value.as < EcuState > ()));
            }
#line 2002 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 35: // state_block: BLOCK_BEGIN STATE UINT STRING ecu_switch_to_default IDENT IDENT IDENT IDENT memory_access_list BLOCK_END STATE
#line 245 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                             {
             	yylhs.value.as < EcuState > ().SetNumber(yystack_[9].value.as < uint64_t > ());
             	yylhs.value.as < EcuState > ().SetName(yystack_[8].value.as < std::string > ());
             	yylhs.value.as < EcuState > ().SetEcuSwithedToDefaultPage(yystack_[7].value.as < bool > ());
             	yylhs.value.as < EcuState > ().SetCalPagResource(yystack_[6].value.as < std::string > ());
             	yylhs.value.as < EcuState > ().SetDaqResource(yystack_[5].value.as < std::string > ());
              	yylhs.value.as < EcuState > ().SetStimResource(yystack_[4].value.as < std::string > ());
              	yylhs.value.as < EcuState > ().SetPgmResource(yystack_[3].value.as < std::string > ());
              	yylhs.value.as < EcuState > ().SetMemoryAccessList(yystack_[2].value.as < std::vector<MemoryAccess> > ());
             }
#line 2017 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 36: // ecu_switch_to_default: %empty
#line 256 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                              { yylhs.value.as < bool > () = false; }
#line 2023 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 37: // ecu_switch_to_default: ECU_SWITCHED_TO_DEFAULT_PAGE
#line 257 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                      { yylhs.value.as < bool > () = true; }
#line 2029 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 38: // memory_access_list: %empty
#line 259 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                           { yylhs.value.as < std::vector<MemoryAccess> > ().clear(); }
#line 2035 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 39: // memory_access_list: memory_access_list memory_access
#line 260 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                       {
         		yylhs.value.as < std::vector<MemoryAccess> > () = std::move(yystack_[1].value.as < std::vector<MemoryAccess> > ());
         		yylhs.value.as < std::vector<MemoryAccess> > ().emplace_back(yystack_[0].value.as < MemoryAccess > ());
                    }
#line 2044 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 40: // memory_access: BLOCK_BEGIN MEMORY_ACCESS UINT UINT IDENT IDENT BLOCK_END MEMORY_ACCESS
#line 266 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                       {
		yylhs.value.as < MemoryAccess > ().SetSegment(yystack_[5].value.as < uint64_t > ());
		yylhs.value.as < MemoryAccess > ().SetPage(yystack_[4].value.as < uint64_t > ());
		yylhs.value.as < MemoryAccess > ().SetReadAccess(yystack_[3].value.as < std::string > ());
		yylhs.value.as < MemoryAccess > ().SetWriteAccess(yystack_[2].value.as < std::string > ());
	}
#line 2055 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 41: // daq: BLOCK_BEGIN DAQ IDENT UINT UINT UINT IDENT IDENT IDENT IDENT UINT IDENT daq_optionals BLOCK_END DAQ
#line 275 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                     {
        Daq& daq = scanner.GetDaq();
     	daq.SetType(yystack_[12].value.as < std::string > ());
     	daq.SetMaxDaq(yystack_[11].value.as < uint64_t > ());
     	daq.SetMaxEvent(yystack_[10].value.as < uint64_t > ());
     	daq.SetMinDaq(yystack_[9].value.as < uint64_t > ());
     	daq.SetOptimisationType(yystack_[8].value.as < std::string > ());
     	daq.SetAddressExtension(yystack_[7].value.as < std::string > ());
     	daq.SetIdentificationFieldType(yystack_[6].value.as < std::string > ());
     	daq.SetGranularityOdtEntrySizeDaq(yystack_[5].value.as < std::string > ());
     	daq.SetMaxOdtEntrySize(yystack_[4].value.as < uint64_t > ());
     	daq.SetOverloadIndicator(yystack_[3].value.as < std::string > ());
     	yylhs.value.as < Daq > () = daq;
     	daq.Reset();
       }
#line 2075 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 42: // daq: BLOCK_BEGIN DAQ IDENT UINT UINT UINT IDENT IDENT IDENT UINT IDENT daq_optionals BLOCK_END DAQ
#line 291 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                     {
        Daq& daq = scanner.GetDaq();
     	daq.SetType(yystack_[11].value.as < std::string > ());
     	daq.SetMaxDaq(yystack_[10].value.as < uint64_t > ());
     	daq.SetMaxEvent(yystack_[9].value.as < uint64_t > ());
     	daq.SetMinDaq(yystack_[8].value.as < uint64_t > ());
     	daq.SetOptimisationType(yystack_[7].value.as < std::string > ());
     	daq.SetAddressExtension(yystack_[6].value.as < std::string > ());
     	daq.SetIdentificationFieldType(yystack_[5].value.as < std::string > ());
     	daq.SetMaxOdtEntrySize(yystack_[4].value.as < uint64_t > ());
     	daq.SetOverloadIndicator(yystack_[3].value.as < std::string > ());
     	yylhs.value.as < Daq > () = daq;
     	daq.Reset();
     }
#line 2094 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 45: // daq_optional: DAQ_ALTERNATING_SUPPORTED UINT
#line 309 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                             {
      	Daq& daq = scanner.GetDaq();
      	daq.SetDaqAlternatingSupported(yystack_[0].value.as < uint64_t > ());
      }
#line 2103 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 46: // daq_optional: PRESCALER_SUPPORTED
#line 312 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                              {
      	Daq& daq = scanner.GetDaq();
      	daq.SetPrescalerSupported();
      }
#line 2112 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 47: // daq_optional: RESUME_SUPPORTED
#line 315 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                           {
      	Daq& daq = scanner.GetDaq();
      	daq.SetResumeSupported();
      }
#line 2121 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 48: // daq_optional: STORE_DAQ_SUPPORTED
#line 318 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                              {
      	Daq& daq = scanner.GetDaq();
      	daq.SetStoreDaqSupported();
      }
#line 2130 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 49: // daq_optional: DTO_CTR_FIELD_SUPPORTED
#line 321 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                  {
      	Daq& daq = scanner.GetDaq();
      	daq.SetDtoCtrSupported();
      }
#line 2139 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 50: // daq_optional: OPTIMISATION_TYPE_ODT_STRICT
#line 324 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                       {
      	Daq& daq = scanner.GetDaq();
      	daq.SetOptimisationTypeOdtStrict();
      }
#line 2148 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 51: // daq_optional: stim_struct
#line 327 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                      {
      	Daq& daq = scanner.GetDaq();
      	daq.SetStim(yystack_[0].value.as < DaqStim > ());
      }
#line 2157 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 52: // daq_optional: timestamp_supported
#line 330 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                              {
      	Daq& daq = scanner.GetDaq();
      	daq.SetTimestamp(yystack_[0].value.as < Timestamp > ());
      }
#line 2166 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 53: // daq_optional: PID_OFF_SUPPORTED
#line 333 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                            {
      	Daq& daq = scanner.GetDaq();
      	daq.SetPidOffSupported();
      }
#line 2175 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 54: // daq_optional: MAX_DAQ_TOTAL UINT
#line 336 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                             {
      	Daq& daq = scanner.GetDaq();
      	daq.SetMaxDaqTotal(yystack_[0].value.as < uint64_t > ());
      }
#line 2184 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 55: // daq_optional: MAX_ODT_TOTAL UINT
#line 339 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                             {
      	Daq& daq = scanner.GetDaq();
      	daq.SetMaxOdtTotal(yystack_[0].value.as < uint64_t > ());
      }
#line 2193 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 56: // daq_optional: MAX_ODT_DAQ_TOTAL UINT
#line 342 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                 {
      	Daq& daq = scanner.GetDaq();
      	daq.SetMaxOdtDaqTotal(yystack_[0].value.as < uint64_t > ());
      }
#line 2202 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 57: // daq_optional: MAX_ODT_STIM_TOTAL UINT
#line 345 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                  {
      	Daq& daq = scanner.GetDaq();
      	daq.SetMaxOdtStimTotal(yystack_[0].value.as < uint64_t > ());
      }
#line 2211 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 58: // daq_optional: MAX_ODT_ENTRIES_TOTAL UINT
#line 348 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                     {
      	Daq& daq = scanner.GetDaq();
      	daq.SetMaxDtoEntriesTotal(yystack_[0].value.as < uint64_t > ());
      }
#line 2220 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 59: // daq_optional: MAX_ODT_ENTRIES_DAQ_TOTAL UINT
#line 351 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                         {
      	Daq& daq = scanner.GetDaq();
      	daq.SetMaxDtoEntriesDaqTotal(yystack_[0].value.as < uint64_t > ());
      }
#line 2229 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 60: // daq_optional: MAX_ODT_ENTRIES_STIM_TOTAL UINT
#line 354 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                          {
      	Daq& daq = scanner.GetDaq();
      	daq.SetMaxDtoEntriesStimTotal(yystack_[0].value.as < uint64_t > ());
      }
#line 2238 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 61: // daq_optional: CPU_LOAD_MAX_TOTAL any_float
#line 357 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                       {
      	Daq& daq = scanner.GetDaq();
      	daq.SetCpuLoadMaxTotal(yystack_[0].value.as < double > ());
      }
#line 2247 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 62: // daq_optional: CORE_LOAD_MAX_TOTAL any_float
#line 360 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                        {
      	Daq& daq = scanner.GetDaq();
      	daq.SetCoreLoadMaxTotal(yystack_[0].value.as < double > ());
      }
#line 2256 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 63: // daq_optional: core_load_max
#line 363 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                        {
      	Daq& daq = scanner.GetDaq();
      	daq.AddCoreLoadMax(yystack_[0].value.as < CoreLoadMax > ());
      }
#line 2265 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 64: // daq_optional: daq_memory_consumption
#line 366 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                 {
      	Daq& daq = scanner.GetDaq();
      	daq.SetDaqMemoryConsumption(yystack_[0].value.as < DaqMemoryConsumption > ());
      }
#line 2274 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 65: // daq_optional: daq_list
#line 369 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                   {
      	Daq& daq = scanner.GetDaq();
      	daq.AddDaqList(std::move(yystack_[0].value.as < DaqList > ()));
      }
#line 2283 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 66: // daq_optional: d_event
#line 372 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                  {
      	Daq& daq = scanner.GetDaq();
      	daq.AddEvent(std::move(yystack_[0].value.as < Event > ()));
      }
#line 2292 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 67: // stim_struct: BLOCK_BEGIN STIM IDENT UINT bit_stim min_st_stim BLOCK_END STIM
#line 379 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                            {
		yylhs.value.as < DaqStim > ().SetSize(yystack_[5].value.as < std::string > ());
		yylhs.value.as < DaqStim > ().max_odt_entry_size = static_cast<uint8_t>(yystack_[4].value.as < uint64_t > ());
		yylhs.value.as < DaqStim > ().bit_stim_supported = yystack_[3].value.as < bool > ();
		yylhs.value.as < DaqStim > ().min_st_stim = yystack_[2].value.as < std::optional<uint8_t> > ();
	  }
#line 2303 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 68: // bit_stim: %empty
#line 386 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                 { yylhs.value.as < bool > () = false; }
#line 2309 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 69: // bit_stim: BIT_STIM_SUPPORTED
#line 387 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                               { yylhs.value.as < bool > () = true; }
#line 2315 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 70: // min_st_stim: %empty
#line 389 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                    { yylhs.value.as < std::optional<uint8_t> > ().reset(); }
#line 2321 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 71: // min_st_stim: MIN_ST_STIM UINT
#line 390 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                { yylhs.value.as < std::optional<uint8_t> > () = static_cast<uint8_t>(yystack_[0].value.as < uint64_t > ()); }
#line 2327 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 72: // timestamp_supported: BLOCK_BEGIN TIMESTAMP_SUPPORTED UINT IDENT IDENT timestamp_fixed BLOCK_END TIMESTAMP_SUPPORTED
#line 394 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                   {
     		yylhs.value.as < Timestamp > ().SetTicks(yystack_[5].value.as < uint64_t > ());
     		yylhs.value.as < Timestamp > ().SetSize(yystack_[4].value.as < std::string > ());
     		yylhs.value.as < Timestamp > ().SetResolution(yystack_[3].value.as < std::string > ());
     		if (yystack_[2].value.as < bool > ()) {
     		  yylhs.value.as < Timestamp > ().SetFixed();
     		}
          }
#line 2340 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 73: // timestamp_fixed: %empty
#line 403 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                        { yylhs.value.as < bool > () = false; }
#line 2346 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 74: // timestamp_fixed: TIMESTAMP_FIXED
#line 404 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                   {yylhs.value.as < bool > () = true;}
#line 2352 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 75: // core_load_max: BLOCK_BEGIN CORE_LOAD_MAX UINT any_float BLOCK_END CORE_LOAD_MAX
#line 408 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                       {
	       	yylhs.value.as < CoreLoadMax > ().number = static_cast<uint16_t>(yystack_[3].value.as < uint64_t > ());
	       	yylhs.value.as < CoreLoadMax > ().max = static_cast<float>(yystack_[2].value.as < double > ());
	       }
#line 2361 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 76: // daq_memory_consumption: BLOCK_BEGIN DAQ_MEMORY_CONSUMPTION UINT UINT UINT UINT UINT UINT buffer_reserve BLOCK_END DAQ_MEMORY_CONSUMPTION
#line 415 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                         {
              yylhs.value.as < DaqMemoryConsumption > ().limit = static_cast<uint32_t>(yystack_[8].value.as < uint64_t > ());
              yylhs.value.as < DaqMemoryConsumption > ().daq_size = static_cast<uint16_t>(yystack_[7].value.as < uint64_t > ());
              yylhs.value.as < DaqMemoryConsumption > ().odt_size = static_cast<uint16_t>(yystack_[6].value.as < uint64_t > ());
              yylhs.value.as < DaqMemoryConsumption > ().odt_entry_size = static_cast<uint16_t>(yystack_[5].value.as < uint64_t > ());
              yylhs.value.as < DaqMemoryConsumption > ().odt_daq_buffer_element_size = static_cast<uint16_t>(yystack_[4].value.as < uint64_t > ());
              yylhs.value.as < DaqMemoryConsumption > ().odt_stim_buffer_element_size = static_cast<uint16_t>(yystack_[3].value.as < uint64_t > ());
              yylhs.value.as < DaqMemoryConsumption > ().dto_stim_size = yystack_[2].value.as < std::optional<BufferReserve> > ();
           }
#line 2375 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 77: // buffer_reserve: %empty
#line 425 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                       { yylhs.value.as < std::optional<BufferReserve> > ().reset(); }
#line 2381 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 78: // buffer_reserve: BLOCK_BEGIN BUFFER_RESERVE UINT UINT BLOCK_END BUFFER_RESERVE
#line 428 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                      {
	     BufferReserve buffer;
	     buffer.odt_daq_buffer = static_cast<uint8_t>(yystack_[3].value.as < uint64_t > ());
	     buffer.odt_stim_buffer = static_cast<uint8_t>(yystack_[2].value.as < uint64_t > ());
	     yylhs.value.as < std::optional<BufferReserve> > () = buffer;
	   }
#line 2392 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 79: // daq_list: BLOCK_BEGIN DAQ_LIST UINT daq_list_optionals BLOCK_END DAQ_LIST
#line 437 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                             {
	   	DaqList& list = scanner.GetDaqList();
	   	list.SetNumber(yystack_[3].value.as < uint64_t > ());
	   	yylhs.value.as < DaqList > () = list;
	   	list.Reset();
          }
#line 2403 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 82: // daq_list_optional: DAQ_LIST_TYPE daq_list_type
#line 447 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                               {
	   	DaqList& list = scanner.GetDaqList();
	   	list.SetType(yystack_[0].value.as < std::string > ());
           }
#line 2412 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 83: // daq_list_optional: MAX_ODT UINT
#line 450 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                            {
	   	DaqList& list = scanner.GetDaqList();
	   	list.SetMaxOdt(yystack_[0].value.as < uint64_t > ());
	   }
#line 2421 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 84: // daq_list_optional: MAX_ODT_ENTRIES UINT
#line 453 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                    {
	   	DaqList& list = scanner.GetDaqList();
	   	list.SetMaxOdtEntries(yystack_[0].value.as < uint64_t > ());
	   }
#line 2430 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 85: // daq_list_optional: FIRST_PID UINT
#line 456 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                              {
	   	DaqList& list = scanner.GetDaqList();
	   	list.SetFirstPid(yystack_[0].value.as < uint64_t > ());
	   }
#line 2439 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 86: // daq_list_optional: EVENT_FIXED UINT
#line 459 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                {
	   	DaqList& list = scanner.GetDaqList();
	   	list.SetEventFixed(yystack_[0].value.as < uint64_t > ());
	   }
#line 2448 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 87: // daq_list_optional: DAQ_PACKED_MODE_SUPPORTED
#line 462 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                         {
	   	DaqList& list = scanner.GetDaqList();
	   	list.SetDaqPackedModeSupported();
	   }
#line 2457 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 88: // daq_list_optional: BLOCK_BEGIN PREDEFINED odt_list BLOCK_END PREDEFINED
#line 467 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                  {
	   	DaqList& list = scanner.GetDaqList();
	   	list.SetPredefinedList(std::move(yystack_[2].value.as < std::vector<Odt> > ()));
	   }
#line 2466 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 89: // odt_list: %empty
#line 472 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                 { yylhs.value.as < std::vector<Odt> > () = {}; }
#line 2472 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 90: // odt_list: odt_list odt
#line 473 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                         {
     	yylhs.value.as < std::vector<Odt> > () = std::move(yystack_[1].value.as < std::vector<Odt> > ());
     	yylhs.value.as < std::vector<Odt> > ().emplace_back(std::move(yystack_[0].value.as < Odt > ()));
     }
#line 2481 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 91: // odt: BLOCK_BEGIN ODT UINT odt_entry_list BLOCK_END ODT
#line 480 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                   {
     	yylhs.value.as < Odt > ().number = yystack_[3].value.as < uint64_t > ();
     	yylhs.value.as < Odt > ().odt_entry_list = std::move(yystack_[2].value.as < std::vector<OdtEntry> > ());
     }
#line 2490 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 92: // odt_entry_list: %empty
#line 485 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                       { yylhs.value.as < std::vector<OdtEntry> > () = {}; }
#line 2496 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 93: // odt_entry_list: odt_entry_list odt_entry
#line 486 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                           {
         	yylhs.value.as < std::vector<OdtEntry> > () = std::move(yystack_[1].value.as < std::vector<OdtEntry> > ());
         	yylhs.value.as < std::vector<OdtEntry> > ().emplace_back(std::move(yystack_[0].value.as < OdtEntry > ()));
         }
#line 2505 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 94: // odt_entry: ODT_ENTRY UINT UINT UINT UINT UINT
#line 491 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                              {
		yylhs.value.as < OdtEntry > ().number = static_cast<uint8_t>(yystack_[4].value.as < uint64_t > ());
		yylhs.value.as < OdtEntry > ().address = yystack_[3].value.as < uint64_t > ();
		yylhs.value.as < OdtEntry > ().address_extension = static_cast<uint8_t>(yystack_[2].value.as < uint64_t > ());
		yylhs.value.as < OdtEntry > ().size = static_cast<uint8_t>(yystack_[1].value.as < uint64_t > ());
		yylhs.value.as < OdtEntry > ().bit_offset = static_cast<uint8_t>(yystack_[0].value.as < uint64_t > ());
	}
#line 2517 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 95: // d_event: BLOCK_BEGIN EVENT ident_or_string ident_or_string UINT daq_list_type UINT UINT UINT UINT d_event_optionals BLOCK_END EVENT
#line 501 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                       {
		Event& event = scanner.GetEvent();
                event.SetName(yystack_[10].value.as < std::string > ());
                event.SetShortName(yystack_[9].value.as < std::string > ());
                event.SetNumber(yystack_[8].value.as < uint64_t > ());
                event.SetType(yystack_[7].value.as < std::string > ());
                event.SetMaxDaqList(yystack_[6].value.as < uint64_t > ());
                event.SetTimeCycle(yystack_[5].value.as < uint64_t > ());
                event.SetTimeUnit(yystack_[4].value.as < uint64_t > ());
                event.SetPriority(yystack_[3].value.as < uint64_t > ());
                yylhs.value.as < Event > () = event;
                event.Reset();
       }
#line 2535 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 98: // d_event_optional: COMPLEMENTARY_BYPASS_EVENT_CHANNEL_NUMBER UINT
#line 516 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                                 {
		Event& event = scanner.GetEvent();
                event.SetComplementaryBypassNumber(yystack_[0].value.as < uint64_t > ());
        }
#line 2544 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 99: // d_event_optional: CONSISTENCY consistency
#line 519 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                    {
		Event& event = scanner.GetEvent();
                event.SetConsistency(yystack_[0].value.as < std::string > ());
	}
#line 2553 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 100: // d_event_optional: EVENT_COUNTER_PRESENT
#line 522 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                  {
		Event& event = scanner.GetEvent();
                event.SetEventCounterPresent();
	}
#line 2562 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 101: // d_event_optional: RELATED_EVENT_CHANNEL_NUMBER UINT
#line 525 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                              {
		Event& event = scanner.GetEvent();
                event.SetRelatedNumber(yystack_[0].value.as < uint64_t > ());
	}
#line 2571 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 102: // d_event_optional: RELATED_EVENT_CHANNEL_NUMBER_FIXED
#line 528 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                               {
		Event& event = scanner.GetEvent();
                event.SetRelatedNumberFixed();
	}
#line 2580 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 103: // d_event_optional: DTO_CTR_DAQ_MODE IDENT
#line 531 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                   {
		Event& event = scanner.GetEvent();
                event.SetDtoCtrDaqMode(yystack_[0].value.as < std::string > ());
	}
#line 2589 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 104: // d_event_optional: DTO_CTR_DAQ_MODE_FIXED
#line 534 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                   {
		Event& event = scanner.GetEvent();
                event.SetDtoCtrDaqModeFixed();
	}
#line 2598 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 105: // d_event_optional: DTO_CTR_STIM_MODE IDENT
#line 537 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                    {
		Event& event = scanner.GetEvent();
                event.SetDtoCtrStimMode(yystack_[0].value.as < std::string > ());
	}
#line 2607 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 106: // d_event_optional: DTO_CTR_STIM_MODE_FIXED
#line 540 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                    {
		Event& event = scanner.GetEvent();
                event.SetDtoCtrStimModeFixed();
	}
#line 2616 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 107: // d_event_optional: STIM_DTO_CTR_COPY_PRESENT
#line 543 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                      {
		Event& event = scanner.GetEvent();
                event.SetStimDtoCtrCopyPresent();
	}
#line 2625 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 108: // d_event_optional: daq_packed_mode
#line 546 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                            {
		Event& event = scanner.GetEvent();
                event.SetDaqPackedMode(std::move(yystack_[0].value.as < DaqPackedMode > ()));
	}
#line 2634 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 109: // d_event_optional: MIN_CYCLE_TIME UINT UINT
#line 549 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                     {
		MinCycleTime cycle;
		cycle.time_cycle = static_cast<uint8_t>(yystack_[1].value.as < uint64_t > ());
		cycle.time_unit = static_cast<uint8_t>(yystack_[0].value.as < uint64_t > ());
		Event& event = scanner.GetEvent();
                event.SetMinCycleTime(std::move(cycle));
	}
#line 2646 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 110: // d_event_optional: BLOCK_BEGIN MIN_CYCLE_TIME UINT UINT BLOCK_END MIN_CYCLE_TIME
#line 555 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                                          {
		MinCycleTime cycle;
		cycle.time_cycle = static_cast<uint8_t>(yystack_[3].value.as < uint64_t > ());
		cycle.time_unit = static_cast<uint8_t>(yystack_[2].value.as < uint64_t > ());
		Event& event = scanner.GetEvent();
                event.SetMinCycleTime(std::move(cycle));
    }
#line 2658 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 111: // d_event_optional: BUFFER_RESERVE_EVENT UINT UINT
#line 561 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                       {
		BufferReserveEvent buffer;
		buffer.odt_daq_buffer_element_reserve = static_cast<uint8_t>(yystack_[1].value.as < uint64_t > ());
		buffer.odt_stim_buffer_element_reserve = static_cast<uint8_t>(yystack_[0].value.as < uint64_t > ());
		Event& event = scanner.GetEvent();
                event.SetBufferReserveEvent(std::move(buffer));
	}
#line 2670 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 112: // d_event_optional: BLOCK_BEGIN BUFFER_RESERVE_EVENT UINT UINT BLOCK_END BUFFER_RESERVE_EVENT
#line 567 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                                                      {
		BufferReserveEvent buffer;
		buffer.odt_daq_buffer_element_reserve = static_cast<uint8_t>(yystack_[3].value.as < uint64_t > ());
		buffer.odt_stim_buffer_element_reserve = static_cast<uint8_t>(yystack_[2].value.as < uint64_t > ());
		Event& event = scanner.GetEvent();
                event.SetBufferReserveEvent(std::move(buffer));
	}
#line 2682 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 113: // d_event_optional: CPU_LOAD_MAX any_float
#line 573 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                   {
		Event& event = scanner.GetEvent();
		event.SetCpuLoadMax(yystack_[0].value.as < double > ());
	}
#line 2691 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 114: // d_event_optional: cpu_load_consumption_daq
#line 576 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                     {
		Event& event = scanner.GetEvent();
		event.SetCpuLoadConsumptionDaq(std::move(yystack_[0].value.as < CpuLoadConsumption > ()));
	}
#line 2700 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 115: // d_event_optional: cpu_load_consumption_stim
#line 579 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                      {
		Event& event = scanner.GetEvent();
		event.SetCpuLoadConsumptionStim(std::move(yystack_[0].value.as < CpuLoadConsumption > ()));
	}
#line 2709 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 116: // d_event_optional: cpu_load_consumption_queue
#line 582 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                       {
		Event& event = scanner.GetEvent();
		event.SetCpuLoadConsumptionQueue(std::move(yystack_[0].value.as < CpuLoadConsumption > ()));
	}
#line 2718 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 117: // d_event_optional: cpu_load_consumption_queue_stim
#line 585 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                            {
		Event& event = scanner.GetEvent();
		event.SetCpuLoadConsumptionQueueStim(std::move(yystack_[0].value.as < CpuLoadConsumption > ()));
	}
#line 2727 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 118: // daq_packed_mode: BLOCK_BEGIN DAQ_PACKED_MODE IDENT IDENT IDENT UINT alt_sample_count_list BLOCK_END DAQ_PACKED_MODE
#line 592 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                           {
          	yylhs.value.as < DaqPackedMode > ().SetGroup(yystack_[6].value.as < std::string > ());
          	yylhs.value.as < DaqPackedMode > ().SetTimestampMode(yystack_[5].value.as < std::string > ());
          	yylhs.value.as < DaqPackedMode > ().SetUsage(yystack_[4].value.as < std::string > ());
          	yylhs.value.as < DaqPackedMode > ().sample_count = static_cast<uint16_t>(yystack_[3].value.as < uint64_t > ());
          	yylhs.value.as < DaqPackedMode > ().alt_sample_count = std::move(yystack_[2].value.as < std::vector<uint16_t> > ());
          }
#line 2739 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 119: // alt_sample_count_list: %empty
#line 600 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                              { yylhs.value.as < std::vector<uint16_t> > () = {};}
#line 2745 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 120: // alt_sample_count_list: alt_sample_count_list alt_sample_count
#line 601 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                                {
                       	yylhs.value.as < std::vector<uint16_t> > () = std::move(yystack_[1].value.as < std::vector<uint16_t> > ());
                       	yylhs.value.as < std::vector<uint16_t> > ().push_back(static_cast<uint16_t>(yystack_[0].value.as < uint16_t > ()));
                       }
#line 2754 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 121: // alt_sample_count: ALT_SAMPLE_COUNT UINT
#line 606 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                        { yylhs.value.as < uint16_t > () = yystack_[0].value.as < uint64_t > ();}
#line 2760 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 122: // cpu_load_consumption_daq: BLOCK_BEGIN CPU_LOAD_CONSUMPTION_DAQ any_float any_float any_float cpu_load_consumption_daq_options BLOCK_END CPU_LOAD_CONSUMPTION_DAQ
#line 610 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                             {
               	CpuLoadConsumption& cpu_load = scanner.GetCpuLoadConsumption();
               	cpu_load.daq_factor = static_cast<float>(yystack_[5].value.as < double > ());
               	cpu_load.odt_factor = static_cast<float>(yystack_[4].value.as < double > ());
               	cpu_load.odt_entry_factor = static_cast<float>(yystack_[3].value.as < double > ());
               	yylhs.value.as < CpuLoadConsumption > () = cpu_load;
               	cpu_load.Reset();
           }
#line 2773 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 125: // cpu_load_consumption_daq_option: odt_entry_size_factor_table
#line 622 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                             {
		CpuLoadConsumption& cpu_load = scanner.GetCpuLoadConsumption();
		cpu_load.odt_entry_size_factors.push_back(yystack_[0].value.as < OdtEntrySizeFactor > ());
	   }
#line 2782 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 126: // cpu_load_consumption_daq_option: core_load_ep
#line 625 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                            {
 		CpuLoadConsumption& cpu_load = scanner.GetCpuLoadConsumption();
 		cpu_load.core_load_ep = yystack_[0].value.as < CoreLoadEp > ();
           }
#line 2791 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 127: // cpu_load_consumption_stim: BLOCK_BEGIN CPU_LOAD_CONSUMPTION_STIM any_float any_float any_float cpu_load_consumption_stim_options BLOCK_END CPU_LOAD_CONSUMPTION_STIM
#line 632 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                              {
               	CpuLoadConsumption& cpu_load = scanner.GetCpuLoadConsumption();
               	cpu_load.daq_factor = static_cast<float>(yystack_[5].value.as < double > ());
               	cpu_load.odt_factor = static_cast<float>(yystack_[4].value.as < double > ());
               	cpu_load.odt_entry_factor = static_cast<float>(yystack_[3].value.as < double > ());
               	yylhs.value.as < CpuLoadConsumption > () = cpu_load;
               	cpu_load.Reset();
           }
#line 2804 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 130: // cpu_load_consumption_stim_option: odt_entry_size_factor_table
#line 644 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                              {
		CpuLoadConsumption& cpu_load = scanner.GetCpuLoadConsumption();
		cpu_load.odt_entry_size_factors.push_back(yystack_[0].value.as < OdtEntrySizeFactor > ());
	  }
#line 2813 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 131: // cpu_load_consumption_stim_option: core_load_ep
#line 647 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                           {
		CpuLoadConsumption& cpu_load = scanner.GetCpuLoadConsumption();
		cpu_load.core_load_ep = yystack_[0].value.as < CoreLoadEp > ();
          }
#line 2822 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 132: // odt_entry_size_factor_table: BLOCK_BEGIN ODT_ENTRY_SIZE_FACTOR_TABLE UINT any_float BLOCK_END ODT_ENTRY_SIZE_FACTOR_TABLE
#line 654 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                                   {
         	yylhs.value.as < OdtEntrySizeFactor > ().size = static_cast<uint16_t>(yystack_[3].value.as < uint64_t > ());
         	yylhs.value.as < OdtEntrySizeFactor > ().factor = static_cast<float>(yystack_[2].value.as < double > ());
         }
#line 2831 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 133: // cpu_load_consumption_queue: BLOCK_BEGIN CPU_LOAD_CONSUMPTION_QUEUE any_float any_float cpu_load_consumption_queue_option BLOCK_END CPU_LOAD_CONSUMPTION_QUEUE
#line 661 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                               {
               	CpuLoadConsumption& cpu_load = scanner.GetCpuLoadConsumption();
               	cpu_load.odt_factor = static_cast<float>(yystack_[4].value.as < double > ());
               	cpu_load.odt_element_load = static_cast<float>(yystack_[3].value.as < double > ());
               	yylhs.value.as < CpuLoadConsumption > () = cpu_load;
               	cpu_load.Reset();
         }
#line 2843 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 135: // cpu_load_consumption_queue_option: core_load_ep
#line 670 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                             {
		CpuLoadConsumption& cpu_load = scanner.GetCpuLoadConsumption();
		cpu_load.core_load_ep = yystack_[0].value.as < CoreLoadEp > ();
          }
#line 2852 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 136: // cpu_load_consumption_queue_stim: BLOCK_BEGIN CPU_LOAD_CONSUMPTION_QUEUE_STIM any_float any_float cpu_load_consumption_queue_stim_option BLOCK_END CPU_LOAD_CONSUMPTION_QUEUE_STIM
#line 677 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                                    {
               	CpuLoadConsumption& cpu_load = scanner.GetCpuLoadConsumption();
               	cpu_load.odt_factor = static_cast<float>(yystack_[4].value.as < double > ());
               	cpu_load.odt_element_load = static_cast<float>(yystack_[3].value.as < double > ());
               	yylhs.value.as < CpuLoadConsumption > () = cpu_load;
               	cpu_load.Reset();
         }
#line 2864 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 138: // cpu_load_consumption_queue_stim_option: core_load_ep
#line 686 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                        {
		CpuLoadConsumption& cpu_load = scanner.GetCpuLoadConsumption();
		cpu_load.core_load_ep = yystack_[0].value.as < CoreLoadEp > ();
	}
#line 2873 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 139: // core_load_ep: BLOCK_BEGIN CORE_LOAD_EP UINT any_float BLOCK_END CORE_LOAD_EP
#line 693 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                     {
              yylhs.value.as < CoreLoadEp > ().number = yystack_[3].value.as < uint64_t > ();
              yylhs.value.as < CoreLoadEp > ().max = yystack_[2].value.as < double > ();
              }
#line 2882 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 140: // daq_event: BLOCK_BEGIN DAQ_EVENT daq_event_union BLOCK_END DAQ_EVENT
#line 700 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                               {
       		DaqEvent& event_list = scanner.GetDaqEvent();
       		yylhs.value.as < DaqEvent > () = event_list;
       		event_list.Reset();
           }
#line 2892 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 143: // fixed_event_list: FIXED_EVENT_LIST event_list
#line 709 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                              {
      	DaqEvent& event_list = scanner.GetDaqEvent();
      	event_list.SetFixedEventList(yystack_[0].value.as < std::vector<uint16_t> > ());
	}
#line 2901 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 147: // variable_option: BLOCK_BEGIN AVAILABLE_EVENT_LIST event_list BLOCK_END AVAILABLE_EVENT_LIST
#line 720 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                {
      	DaqEvent& event_list = scanner.GetDaqEvent();
      	event_list.SetAvailableEventList(yystack_[2].value.as < std::vector<uint16_t> > ());
      }
#line 2910 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 148: // variable_option: BLOCK_BEGIN DEFAULT_EVENT_LIST event_list BLOCK_END DEFAULT_EVENT_LIST
#line 725 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                       {
      	DaqEvent& event_list = scanner.GetDaqEvent();
      	event_list.SetDefaultEventList(yystack_[2].value.as < std::vector<uint16_t> > ());
      }
#line 2919 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 149: // variable_option: BLOCK_BEGIN CONSISTENCY_EVENT_LIST event_list BLOCK_END CONSISTENCY_EVENT_LIST
#line 730 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                           {
      	DaqEvent& event_list = scanner.GetDaqEvent();
      	event_list.SetConsistencyEventList(yystack_[2].value.as < std::vector<uint16_t> > ());
      }
#line 2928 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 150: // pag: BLOCK_BEGIN PAG UINT freeze_supported BLOCK_END PAG
#line 735 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                         {
     	Pag& pag = scanner.GetPag();
     	pag.SetMaxSegments(yystack_[3].value.as < uint64_t > ());
     	yylhs.value.as < Pag > () = pag;
     	pag.Reset();
     }
#line 2939 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 152: // freeze_supported: FREEZE_SUPPORTED
#line 743 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                   {
     	Pag& pag = scanner.GetPag();
     	pag.SetFreezeSupported();
     }
#line 2948 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 153: // pgm: BLOCK_BEGIN PGM IDENT UINT UINT pgm_options BLOCK_END PGM
#line 750 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                   {
     	Pgm& pgm = scanner.GetPgm();
     	pgm.SetType(yystack_[5].value.as < std::string > ());
     	pgm.SetMaxSectors(yystack_[4].value.as < uint64_t > ());
     	pgm.SetMaxCtoPgm(yystack_[3].value.as < uint64_t > ());
     	yylhs.value.as < Pgm > () = pgm;
     	pgm.Reset();
     }
#line 2961 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 156: // pgm_option: sector
#line 762 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                   {
      	Pgm& pgm = scanner.GetPgm();
      	pgm.AddSector(std::move(yystack_[0].value.as < Sector > ()));
      }
#line 2970 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 157: // pgm_option: communication_mode_supported
#line 765 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                       {
      	Pgm& pgm = scanner.GetPgm();
      	pgm.SetCommunicationModeSupported(yystack_[0].value.as < CommunicationMode > ());
      }
#line 2979 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 158: // communication_mode_supported: COMMUNICATION_MODE_SUPPORTED communication_mode_union
#line 770 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                                                    {
             	CommunicationMode& mode = scanner.GetCommunicationMode();
             	yylhs.value.as < CommunicationMode > () = mode;
             	mode.Reset();
             }
#line 2989 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 159: // communication_mode_supported: BLOCK_BEGIN COMMUNICATION_MODE_SUPPORTED communication_mode_union BLOCK_END COMMUNICATION_MODE_SUPPORTED
#line 776 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                    {
             	CommunicationMode& mode = scanner.GetCommunicationMode();
             	yylhs.value.as < CommunicationMode > () = mode;
             	mode.Reset();
             }
#line 2999 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 162: // communication_mode_union: INTERLEAVED UINT
#line 786 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                               {
        	CommunicationMode& mode = scanner.GetCommunicationMode();
        	mode.SetInterleavedSupported();
        	mode.SetQueueSize(yystack_[0].value.as < uint64_t > ());
            }
#line 3009 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 165: // slave_item: SLAVE
#line 794 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                    {
       		CommunicationMode& mode = scanner.GetCommunicationMode();
       		mode.SetSlaveModeSupported();
            }
#line 3018 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 167: // master_item: MASTER UINT UINT
#line 799 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                               {
       		CommunicationMode& mode = scanner.GetCommunicationMode();
       		mode.SetMasterModeSupported();
       		mode.SetMaxBs(yystack_[1].value.as < uint64_t > ());
       		mode.SetMinSt(yystack_[0].value.as < uint64_t > ());
            }
#line 3029 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 168: // sector: BLOCK_BEGIN SECTOR STRING UINT UINT UINT UINT UINT UINT BLOCK_END SECTOR
#line 808 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                         {
        	yylhs.value.as < Sector > ().name = std::move(yystack_[8].value.as < std::string > ());
        	yylhs.value.as < Sector > ().number = static_cast<uint8_t>(yystack_[7].value.as < uint64_t > ());
        	yylhs.value.as < Sector > ().address = static_cast<uint32_t>(yystack_[6].value.as < uint64_t > ());
        	yylhs.value.as < Sector > ().length = static_cast<uint32_t>(yystack_[5].value.as < uint64_t > ());
        	yylhs.value.as < Sector > ().clear_sequence_number = static_cast<uint8_t>(yystack_[4].value.as < uint64_t > ());
        	yylhs.value.as < Sector > ().program_sequence_number = static_cast<uint8_t>(yystack_[3].value.as < uint64_t > ());
        	yylhs.value.as < Sector > ().program_method = static_cast<uint8_t>(yystack_[2].value.as < uint64_t > ());
        }
#line 3043 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 169: // segment: BLOCK_BEGIN SEGMENT UINT UINT UINT UINT UINT segment_options BLOCK_END SEGMENT
#line 820 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                           {
      	Segment& segment = scanner.GetSegment();
      	segment.SetNumber(yystack_[7].value.as < uint64_t > ());
      	segment.SetNumberOfPages(yystack_[6].value.as < uint64_t > ());
      	segment.SetAddressExtension(yystack_[5].value.as < uint64_t > ());
      	segment.SetCompressionMethod(yystack_[4].value.as < uint64_t > ());
      	segment.SetEncryptionMethod(yystack_[3].value.as < uint64_t > ());
      	yylhs.value.as < Segment > () = segment;
      	segment.Reset();
      }
#line 3058 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 173: // segment_option: DEFAULT_PAGE_NUMBER UINT
#line 835 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                 {
        Segment& segment = scanner.GetSegment();
        segment.SetDefaultPageNumber(yystack_[0].value.as < uint64_t > ());
      }
#line 3067 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 175: // segment_option: address_mapping
#line 839 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                        {
      	Segment& segment = scanner.GetSegment();
      	segment.AddAddressMapping(std::move(yystack_[0].value.as < AddressMapping > ()));
      }
#line 3076 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 176: // checksum: BLOCK_BEGIN CHECKSUM IDENT checksum_options BLOCK_END CHECKSUM
#line 846 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                             {
      	Checksum& checksum = scanner.GetChecksum();
      	checksum.SetType(yystack_[3].value.as < std::string > ());
      	Segment& segment = scanner.GetSegment();
      	segment.SetChecksum(checksum);
      	checksum.Reset();
      }
#line 3088 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 179: // checksum_option: MAX_BLOCK_SIZE UINT
#line 857 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                     {
      	Checksum& checksum = scanner.GetChecksum();
      	checksum.max_block_size = static_cast<uint32_t>(yystack_[0].value.as < uint64_t > ());
      }
#line 3097 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 180: // checksum_option: EXTERNAL_FUNCTION STRING
#line 860 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                   {
      	Checksum& checksum = scanner.GetChecksum();
      	checksum.external_function = std::move(yystack_[0].value.as < std::string > ());
      }
#line 3106 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 181: // checksum_option: MTA_BLOCK_SIZE_ALIGN UINT
#line 863 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                    {
      	Checksum& checksum = scanner.GetChecksum();
      	checksum.mta_block_size_align =	static_cast<uint16_t>(yystack_[0].value.as < uint64_t > ());
      }
#line 3115 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 182: // page: BLOCK_BEGIN PAGE UINT IDENT IDENT IDENT init_segment BLOCK_END PAGE
#line 870 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                     {
      	Page& page = scanner.GetPage();
      	page.SetNumber(yystack_[6].value.as < uint64_t > ());
      	page.SetEcuAccessType(yystack_[5].value.as < std::string > ());
      	page.SetReadAccessType(yystack_[4].value.as < std::string > ());
      	page.SetWriteAccessType(yystack_[3].value.as < std::string > ());
      	Segment& segment = scanner.GetSegment();
      	segment.AddPage(page);
      	page.Reset();
      }
#line 3130 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 183: // address_mapping: BLOCK_BEGIN ADDRESS_MAPPING UINT UINT UINT BLOCK_END ADDRESS_MAPPING
#line 883 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                           {
      	yylhs.value.as < AddressMapping > ().source_address = static_cast<uint32_t>(yystack_[4].value.as < uint64_t > ());
      	yylhs.value.as < AddressMapping > ().destination_address = static_cast<uint32_t>(yystack_[3].value.as < uint64_t > ());
      	yylhs.value.as < AddressMapping > ().length = static_cast<uint32_t>(yystack_[2].value.as < uint64_t > ());
      }
#line 3140 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 185: // init_segment: INIT_SEGMENT UINT
#line 890 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                 {
      	Page& page = scanner.GetPage();
      	page.SetInitSegment(yystack_[0].value.as < uint64_t > ());
      }
#line 3149 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 186: // time_correlation: BLOCK_BEGIN TIME_CORRELATION time_correlation_options BLOCK_END TIME_CORRELATION
#line 897 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                             {
 		TimeCorrelation& correlation = scanner.GetTimeCorrelation();
		yylhs.value.as < TimeCorrelation > () = correlation;
 		correlation.Reset();
        }
#line 3159 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 189: // time_correlation_option: DAQ_TIMESTAMPS_RELATE_TO IDENT
#line 906 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                        {
 		TimeCorrelation& correlation = scanner.GetTimeCorrelation();
 		correlation.SetTimestampsRelateTo(yystack_[0].value.as < std::string > ());
            }
#line 3168 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 191: // clock: BLOCK_BEGIN CLOCK any_int any_int any_int any_int any_int any_int any_int any_int IDENT IDENT IDENT UINT timestamp_characterization UINT IDENT BLOCK_END CLOCK
#line 914 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                       {
       		Clock& clock = scanner.GetClock();
		clock.SetUuid(yystack_[16].value.as < int64_t > (), 0);
		clock.SetUuid(yystack_[15].value.as < int64_t > (), 1);
		clock.SetUuid(yystack_[14].value.as < int64_t > (), 2);
		clock.SetUuid(yystack_[13].value.as < int64_t > (), 3);
		clock.SetUuid(yystack_[12].value.as < int64_t > (), 4);
		clock.SetUuid(yystack_[11].value.as < int64_t > (), 5);
		clock.SetUuid(yystack_[10].value.as < int64_t > (), 6);
		clock.SetUuid(yystack_[9].value.as < int64_t > (), 7);
		clock.SetType(yystack_[8].value.as < std::string > ());
		clock.SetReadability(yystack_[7].value.as < std::string > ());
		clock.SetSynchronization(yystack_[6].value.as < std::string > ());
		clock.SetClockQuality(yystack_[5].value.as < uint64_t > ());
		clock.SetMaxTimestampValueBeforeWrapAround(yystack_[3].value.as < uint64_t > ());
		clock.SetEpoch(yystack_[2].value.as < std::string > ());
		TimeCorrelation& correlation = scanner.GetTimeCorrelation();
		correlation.AddClock(clock);
		clock.Reset();
       }
#line 3193 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 193: // timestamp_characterization: BLOCK_BEGIN TIMESTAMP_CHARACTERIZATION UINT IDENT IDENT BLOCK_END TIMESTAMP_CHARACTERIZATION
#line 938 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                      {
                TimestampCharacteristic characteristic;
                characteristic.SetTicks(yystack_[4].value.as < uint64_t > ());
                characteristic.SetResolution(yystack_[3].value.as < std::string > ());
                characteristic.SetSize(yystack_[2].value.as < std::string > ());
       		Clock& clock = scanner.GetClock();
       		clock.SetCharacteristic(std::move(characteristic));
        }
#line 3206 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 194: // event_list: %empty
#line 947 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                   { yylhs.value.as < std::vector<uint16_t> > ().clear(); }
#line 3212 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 195: // event_list: event_list event
#line 948 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                               {
            yylhs.value.as < std::vector<uint16_t> > () = std::move(yystack_[1].value.as < std::vector<uint16_t> > ());
            yylhs.value.as < std::vector<uint16_t> > ().push_back(yystack_[0].value.as < uint16_t > ());
            }
#line 3221 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 196: // event: EVENT UINT
#line 952 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                  { yylhs.value.as < uint16_t > () = yystack_[0].value.as < uint64_t > (); }
#line 3227 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 197: // xcp_on_can: BLOCK_BEGIN XCP_ON_CAN UINT can_parameter_options transport_layer_instance BLOCK_END XCP_ON_CAN
#line 956 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                 {
		XcpOnCan& can = scanner.GetXcpOnCan();
		can.SetVersion(yystack_[4].value.as < uint64_t > ());
		can.SetTransportLayerInstance(yystack_[2].value.as < std::string > ());
		scanner.SaveXcpOnCan();
       }
#line 3238 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 200: // can_parameter_option: CAN_ID_BROADCAST UINT
#line 966 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                            {
		XcpOnCan& can = scanner.GetXcpOnCan();
		can.SetCanIdBroadcast(yystack_[0].value.as < uint64_t > ());
        }
#line 3247 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 201: // can_parameter_option: CAN_ID_MASTER UINT
#line 969 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                               {
		XcpOnCan& can = scanner.GetXcpOnCan();
		can.SetCanIdMaster(yystack_[0].value.as < uint64_t > ());
        }
#line 3256 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 202: // can_parameter_option: CAN_ID_MASTER_INCREMENTAL
#line 972 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                      {
		XcpOnCan& can = scanner.GetXcpOnCan();
		can.SetCanIdMasterIncremental();
        }
#line 3265 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 203: // can_parameter_option: CAN_ID_SLAVE UINT
#line 975 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                              {
		XcpOnCan& can = scanner.GetXcpOnCan();
		can.SetCanIdSlave(yystack_[0].value.as < uint64_t > ());
        }
#line 3274 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 204: // can_parameter_option: CAN_ID_GET_DAQ_CLOCK_MULTICAST UINT
#line 978 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                {
		XcpOnCan& can = scanner.GetXcpOnCan();
		can.SetCanIdGetDaqClockMulticast(yystack_[0].value.as < uint64_t > ());
        }
#line 3283 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 205: // can_parameter_option: BAUDRATE UINT
#line 981 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                          {
		XcpOnCan& can = scanner.GetXcpOnCan();
		can.SetBaudrate(yystack_[0].value.as < uint64_t > ());
        }
#line 3292 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 206: // can_parameter_option: SAMPLE_POINT UINT
#line 984 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                              {
		XcpOnCan& can = scanner.GetXcpOnCan();
		can.SetSamplePoint(yystack_[0].value.as < uint64_t > ());
        }
#line 3301 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 207: // can_parameter_option: SAMPLE_RATE IDENT
#line 987 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                              {
		XcpOnCan& can = scanner.GetXcpOnCan();
		can.SetSampleRate(yystack_[0].value.as < std::string > ());
        }
#line 3310 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 208: // can_parameter_option: BTL_CYCLES UINT
#line 990 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                            {
		XcpOnCan& can = scanner.GetXcpOnCan();
		can.SetBtlCycles(yystack_[0].value.as < uint64_t > ());
        }
#line 3319 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 209: // can_parameter_option: SJW UINT
#line 993 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                     {
		XcpOnCan& can = scanner.GetXcpOnCan();
		can.SetSjw(yystack_[0].value.as < uint64_t > ());
        }
#line 3328 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 210: // can_parameter_option: SYNC_EDGE IDENT
#line 996 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                            {
		XcpOnCan& can = scanner.GetXcpOnCan();
		can.SetSyncEdge(yystack_[0].value.as < std::string > ());
        }
#line 3337 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 211: // can_parameter_option: MAX_DLC_REQUIRED
#line 999 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                             {
		XcpOnCan& can = scanner.GetXcpOnCan();
		can.SetMaxDlcRequired();
        }
#line 3346 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 214: // can_parameter_option: MAX_BUS_LOAD UINT
#line 1004 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                            {
		XcpOnCan& can = scanner.GetXcpOnCan();
		can.SetMaxBusLoad(yystack_[0].value.as < uint64_t > ());
        }
#line 3355 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 215: // can_parameter_option: MEASUREMENT_SPLIT_ALLOWED
#line 1008 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                    {
		XcpOnCan& can = scanner.GetXcpOnCan();
		can.SetMeasurementSplitAllowed();
        }
#line 3364 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 217: // can_parameter_option: OPTIONAL_TL_SUBCMD IDENT
#line 1012 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                   {
		XcpOnCan& can = scanner.GetXcpOnCan();
		can.AddSubCmd(yystack_[0].value.as < std::string > ());
        }
#line 3373 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 218: // can_parameter_option: common_parameter
#line 1015 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                             {
		CommonParameters& common_parameters = scanner.GetCommonParameters();
		XcpOnCan& can = scanner.GetXcpOnCan();
		can.SetOverrulingParameters(common_parameters);
		common_parameters.Reset();
        }
#line 3384 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 219: // daq_list_can_id: BLOCK_BEGIN DAQ_LIST_CAN_ID UINT daq_list_can_id_options BLOCK_END DAQ_LIST_CAN_ID
#line 1024 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                           {
	   XcpOnCan& can = scanner.GetXcpOnCan();
           DaqListCanId& daq_list = can.GetCurrentDaqList();
           daq_list.number = static_cast<uint16_t>(yystack_[3].value.as < uint64_t > ());
           can.AddDaqList();
        }
#line 3395 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 222: // daq_list_can_id_option: VARIABLE
#line 1034 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                 {
	   XcpOnCan& can = scanner.GetXcpOnCan();
	   DaqListCanId& daq_list = can.GetCurrentDaqList();
	   daq_list.variable = true;
        }
#line 3405 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 223: // daq_list_can_id_option: fixed
#line 1038 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                  {
	   XcpOnCan& can = scanner.GetXcpOnCan();
	   DaqListCanId& daq_list = can.GetCurrentDaqList();
	   daq_list.fixed = static_cast<uint32_t>(yystack_[0].value.as < uint32_t > ());
        }
#line 3415 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 224: // event_can_id_list: BLOCK_BEGIN EVENT_CAN_ID_LIST UINT fixed_list BLOCK_END EVENT_CAN_ID_LIST
#line 1046 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                               {
	   EventCanIdList list;
	   list.number = static_cast<uint16_t>(yystack_[3].value.as < uint64_t > ());
	   list.fixed_list = std::move(yystack_[2].value.as < std::vector<uint32_t> > ());
	   XcpOnCan& can = scanner.GetXcpOnCan();
	   can.AddCanIdEventList(std::move(list));
        }
#line 3427 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 225: // fixed_list: %empty
#line 1054 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                   { yylhs.value.as < std::vector<uint32_t> > () = {};}
#line 3433 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 226: // fixed_list: fixed_list fixed
#line 1055 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                          {
       	yylhs.value.as < std::vector<uint32_t> > () = std::move(yystack_[1].value.as < std::vector<uint32_t> > ());
       	yylhs.value.as < std::vector<uint32_t> > ().push_back(yystack_[0].value.as < uint32_t > ());
       }
#line 3442 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 227: // fixed: FIXED UINT
#line 1059 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                  { yylhs.value.as < uint32_t > () = static_cast<uint32_t>(yystack_[0].value.as < uint64_t > ()); }
#line 3448 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 228: // can_fd: BLOCK_BEGIN CAN_FD can_fd_options BLOCK_END CAN_FD
#line 1063 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                         {
      	XcpOnCan& can = scanner.GetXcpOnCan();
      	can.SetCanFd();
     }
#line 3457 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 231: // can_fd_option: MAX_DLC UINT
#line 1071 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                            {
     	XcpOnCan& can = scanner.GetXcpOnCan();
     	CanFd& can_fd = can.GetCurrentFd();
     	can_fd.max_dlc = static_cast<uint16_t>(yystack_[0].value.as < uint64_t > ());
     }
#line 3467 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 232: // can_fd_option: CAN_FD_DATA_TRANSFER_BAUDRATE UINT
#line 1075 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                            {
     	XcpOnCan& can = scanner.GetXcpOnCan();
     	CanFd& can_fd = can.GetCurrentFd();
     	can_fd.baudrate = static_cast<uint32_t>(yystack_[0].value.as < uint64_t > ());
     }
#line 3477 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 233: // can_fd_option: SAMPLE_POINT UINT
#line 1079 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                           {
     	XcpOnCan& can = scanner.GetXcpOnCan();
     	CanFd& can_fd = can.GetCurrentFd();
     	can_fd.sample_point = static_cast<uint8_t>(yystack_[0].value.as < uint64_t > ());
     }
#line 3487 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 234: // can_fd_option: BTL_CYCLES UINT
#line 1083 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                         {
     	XcpOnCan& can = scanner.GetXcpOnCan();
     	CanFd& can_fd = can.GetCurrentFd();
     	can_fd.btl_cycles = static_cast<uint8_t>(yystack_[0].value.as < uint64_t > ());
     }
#line 3497 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 235: // can_fd_option: SJW UINT
#line 1087 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                  {
     	XcpOnCan& can = scanner.GetXcpOnCan();
     	CanFd& can_fd = can.GetCurrentFd();
     	can_fd.sjw = static_cast<uint8_t>(yystack_[0].value.as < uint64_t > ());
     }
#line 3507 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 236: // can_fd_option: SYNC_EDGE IDENT
#line 1091 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                         {
     	XcpOnCan& can = scanner.GetXcpOnCan();
     	CanFd& can_fd = can.GetCurrentFd();
     	can_fd.SetSyncEdge(yystack_[0].value.as < std::string > ());
     }
#line 3517 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 237: // can_fd_option: MAX_DLC_REQUIRED
#line 1095 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                          {
     	XcpOnCan& can = scanner.GetXcpOnCan();
     	CanFd& can_fd = can.GetCurrentFd();
     	can_fd.max_dlc_required = true;
     }
#line 3527 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 238: // can_fd_option: SECONDARY_SAMPLE_POINT UINT
#line 1099 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                     {
     	XcpOnCan& can = scanner.GetXcpOnCan();
     	CanFd& can_fd = can.GetCurrentFd();
     	can_fd.secondary_sample_point = static_cast<uint8_t>(yystack_[0].value.as < uint64_t > ());
     }
#line 3537 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 239: // can_fd_option: TRANSCEIVER_DELAY_COMPENSATION IDENT
#line 1103 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                              {
     	XcpOnCan& can = scanner.GetXcpOnCan();
     	CanFd& can_fd = can.GetCurrentFd();
     	can_fd.SetTransceiverDelayCompensation(yystack_[0].value.as < std::string > ());
     }
#line 3547 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 240: // xcp_on_sxi: BLOCK_BEGIN XCP_ON_SxI UINT UINT sxi_parameter_options IDENT IDENT sxi_option transport_layer_instance BLOCK_END XCP_ON_SxI
#line 1111 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                 {
               XcpOnSxi& sxi = scanner.GetXcpOnSxi();
               sxi.SetVersion(yystack_[8].value.as < uint64_t > ());
               sxi.SetBaudrate(yystack_[7].value.as < uint64_t > ());
               sxi.SetHeaderLength(yystack_[5].value.as < std::string > ());
               sxi.SetChecksum(yystack_[4].value.as < std::string > ());
               sxi.SetTransportLayerInstance(yystack_[2].value.as < std::string > ());
               scanner.SaveXcpOnSxi();
            }
#line 3561 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 243: // sxi_parameter_option: ASYNCH_FULL_DUPLEX_MODE IDENT IDENT framing
#line 1124 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                                  {
               XcpOnSxi& sxi = scanner.GetXcpOnSxi();
               AsynchFullDuplexMode& asynch = sxi.GetCurrentAsynch();
               asynch.SetParity(yystack_[2].value.as < std::string > ());
               asynch.SetStopBits(yystack_[1].value.as < std::string > ());
               sxi.SetAsynchFullDuplexMode();
	    }
#line 3573 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 244: // sxi_parameter_option: SYNCH_FULL_DUPLEX_MODE_BYTE
#line 1130 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                            {
               XcpOnSxi& sxi = scanner.GetXcpOnSxi();
               sxi.SetSynchFullDuplexModeByte();
            }
#line 3582 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 245: // sxi_parameter_option: SYNCH_FULL_DUPLEX_MODE_WORD
#line 1133 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                            {
               XcpOnSxi& sxi = scanner.GetXcpOnSxi();
               sxi.SetSynchFullDuplexModeWord();
            }
#line 3591 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 246: // sxi_parameter_option: SYNCH_FULL_DUPLEX_MODE_DWORD
#line 1136 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                             {
               XcpOnSxi& sxi = scanner.GetXcpOnSxi();
               sxi.SetSynchFullDuplexModeDword();
            }
#line 3600 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 247: // sxi_parameter_option: SYNCH_MASTER_SLAVE_MODE_BYTE
#line 1139 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                             {
              XcpOnSxi& sxi = scanner.GetXcpOnSxi();
              sxi.SetSynchMasterSlaveModeByte();
            }
#line 3609 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 248: // sxi_parameter_option: SYNCH_MASTER_SLAVE_MODE_WORD
#line 1142 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                             {
              XcpOnSxi& sxi = scanner.GetXcpOnSxi();
              sxi.SetSynchMasterSlaveModeWord();
            }
#line 3618 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 249: // sxi_parameter_option: SYNCH_MASTER_SLAVE_MODE_DWORD
#line 1145 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                              {
              XcpOnSxi& sxi = scanner.GetXcpOnSxi();
              sxi.SetSynchMasterSlaveModeDword();
            }
#line 3627 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 251: // sxi_option: common_parameter
#line 1151 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                               {
           CommonParameters& common_parameters = scanner.GetCommonParameters();
           XcpOnSxi& sxi = scanner.GetXcpOnSxi();
           sxi.SetOverrulingParameters(common_parameters);
           common_parameters.Reset();
         }
#line 3638 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 253: // framing: BLOCK_BEGIN FRAMING UINT UINT BLOCK_END FRAMING
#line 1161 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                             {
             XcpOnSxi& sxi = scanner.GetXcpOnSxi();
             Framing& framing = sxi.GetCurrentFraming();
             framing.sync = static_cast<uint8_t>(yystack_[3].value.as < uint64_t > ());
             sxi.SetFraming();
           }
#line 3649 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 254: // xcp_on_tcp_ip: BLOCK_BEGIN XCP_ON_TCP_IP UINT UINT tcp_ip_options transport_layer_instance BLOCK_END XCP_ON_TCP_IP
#line 1170 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                       {
               XcpOnTcpIp& tcp = scanner.GetXcpOnTcpIp();
               tcp.SetVersion(yystack_[5].value.as < uint64_t > ());
               tcp.SetPort(yystack_[4].value.as < uint64_t > ());
               tcp.SetTransportLayerInstance(yystack_[2].value.as < std::string > ());
               scanner.SaveXcpOnTcpIp();
            }
#line 3661 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 257: // tcp_ip_option: HOST_NAME STRING
#line 1181 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                {
               XcpOnTcpIp& tcp = scanner.GetXcpOnTcpIp();
               tcp.SetHostName(yystack_[0].value.as < std::string > ());
	     }
#line 3670 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 258: // tcp_ip_option: ADDRESS STRING
#line 1184 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                {
               XcpOnTcpIp& tcp = scanner.GetXcpOnTcpIp();
               tcp.SetAddress(yystack_[0].value.as < std::string > ());
	     }
#line 3679 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 259: // tcp_ip_option: IPV6 STRING
#line 1187 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                             {
               XcpOnTcpIp& tcp = scanner.GetXcpOnTcpIp();
               tcp.SetIpv6(yystack_[0].value.as < std::string > ());
	     }
#line 3688 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 260: // tcp_ip_option: MAX_BUS_LOAD UINT
#line 1190 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                   {
               XcpOnTcpIp& tcp = scanner.GetXcpOnTcpIp();
               tcp.SetMaxBusLoad(yystack_[0].value.as < uint64_t > ());
	     }
#line 3697 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 261: // tcp_ip_option: MAX_BIT_RATE UINT
#line 1193 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                   {
               XcpOnTcpIp& tcp = scanner.GetXcpOnTcpIp();
               tcp.SetMaxBitRate(yystack_[0].value.as < uint64_t > ());
	     }
#line 3706 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 262: // tcp_ip_option: PACKET_ALIGNMENT IDENT
#line 1196 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                        {
               XcpOnTcpIp& tcp = scanner.GetXcpOnTcpIp();
               tcp.SetPacketAlignment(yystack_[0].value.as < std::string > ());
	     }
#line 3715 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 263: // tcp_ip_option: OPTIONAL_TL_SUBCMD IDENT
#line 1199 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                          {
              XcpOnTcpIp& tcp = scanner.GetXcpOnTcpIp();
              tcp.AddSubCmd(yystack_[0].value.as < std::string > ());
	     }
#line 3724 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 264: // tcp_ip_option: common_parameter
#line 1202 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                  {
              CommonParameters& common_parameters = scanner.GetCommonParameters();
              XcpOnTcpIp& tcp = scanner.GetXcpOnTcpIp();
              tcp.SetOverrulingParameters(common_parameters);
              common_parameters.Reset();
	     }
#line 3735 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 265: // xcp_on_udp_ip: BLOCK_BEGIN XCP_ON_UDP_IP UINT UINT udp_ip_options transport_layer_instance BLOCK_END XCP_ON_UDP_IP
#line 1211 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                       {
               XcpOnUdpIp& udp = scanner.GetXcpOnUdpIp();
               udp.SetVersion(yystack_[5].value.as < uint64_t > ());
               udp.SetPort(yystack_[4].value.as < uint64_t > ());
               udp.SetTransportLayerInstance(yystack_[2].value.as < std::string > ());
               scanner.SaveXcpOnUdpIp();
             }
#line 3747 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 268: // udp_ip_option: HOST_NAME STRING
#line 1222 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                {
               XcpOnUdpIp& udp = scanner.GetXcpOnUdpIp();
               udp.SetHostName(yystack_[0].value.as < std::string > ());
	    }
#line 3756 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 269: // udp_ip_option: ADDRESS STRING
#line 1225 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                               {
               XcpOnUdpIp& udp = scanner.GetXcpOnUdpIp();
               udp.SetAddress(yystack_[0].value.as < std::string > ());
            }
#line 3765 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 270: // udp_ip_option: IPV6 STRING
#line 1228 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                            {
               XcpOnUdpIp& udp = scanner.GetXcpOnUdpIp();
               udp.SetIpv6(yystack_[0].value.as < std::string > ());
            }
#line 3774 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 271: // udp_ip_option: MAX_BUS_LOAD UINT
#line 1231 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                  {
               XcpOnUdpIp& udp = scanner.GetXcpOnUdpIp();
               udp.SetMaxBusLoad(yystack_[0].value.as < uint64_t > ());
            }
#line 3783 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 272: // udp_ip_option: MAX_BIT_RATE UINT
#line 1234 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                  {
               XcpOnUdpIp& udp = scanner.GetXcpOnUdpIp();
               udp.SetMaxBitRate(yystack_[0].value.as < uint64_t > ());
            }
#line 3792 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 273: // udp_ip_option: PACKET_ALIGNMENT IDENT
#line 1237 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                       {
               XcpOnUdpIp& udp = scanner.GetXcpOnUdpIp();
               udp.SetPacketAlignment(yystack_[0].value.as < std::string > ());
            }
#line 3801 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 274: // udp_ip_option: OPTIONAL_TL_SUBCMD IDENT
#line 1240 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                         {
              XcpOnUdpIp& udp = scanner.GetXcpOnUdpIp();
              udp.AddSubCmd(yystack_[0].value.as < std::string > ());
            }
#line 3810 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 275: // udp_ip_option: common_parameter
#line 1243 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                 {
              CommonParameters& common_parameters = scanner.GetCommonParameters();
              XcpOnUdpIp& udp = scanner.GetXcpOnUdpIp();
              udp.SetOverrulingParameters(common_parameters);
              common_parameters.Reset();
            }
#line 3821 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 276: // xcp_on_usb: BLOCK_BEGIN XCP_ON_USB UINT UINT UINT UINT IDENT usb_options transport_layer_instance BLOCK_END XCP_ON_USB
#line 1252 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                 {
                XcpOnUsb& usb = scanner.GetXcpOnUsb();
                usb.SetVersion(yystack_[8].value.as < uint64_t > ());
                usb.SetVendorId(yystack_[7].value.as < uint64_t > ());
                usb.SetProductId(yystack_[6].value.as < uint64_t > ());
                usb.SetNumberOfInterfaces(yystack_[5].value.as < uint64_t > ());
                usb.SetHeaderLength(yystack_[4].value.as < std::string > ());
                usb.SetTransportLayerInstance(yystack_[2].value.as < std::string > ());
            	scanner.SaveXcpOnUsb();
            }
#line 3836 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 279: // usb_option: BLOCK_BEGIN OUT_EP_CMD_STIM ep_parameters BLOCK_END OUT_EP_CMD_STIM
#line 1268 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                      {
              	XcpOnUsb& usb = scanner.GetXcpOnUsb();
               	usb.SetOutEpCmdStim();
            }
#line 3845 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 280: // usb_option: BLOCK_BEGIN IN_EP_RESERR_DAQ_EVSERV ep_parameters BLOCK_END IN_EP_RESERR_DAQ_EVSERV
#line 1273 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                {
              	XcpOnUsb& usb = scanner.GetXcpOnUsb();
               	usb.SetInEpReserrDaqEvserv();
            }
#line 3854 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 281: // usb_option: ALTERNATE_SETTING_NO UINT
#line 1276 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                          {
              	XcpOnUsb& usb = scanner.GetXcpOnUsb();
              	usb.SetAlternateSettingNo(yystack_[0].value.as < uint64_t > ());
            }
#line 3863 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 282: // usb_option: INTERFACE_STRING_DESCRIPTOR STRING
#line 1279 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                   {
              	XcpOnUsb& usb = scanner.GetXcpOnUsb();
              	usb.SetInterfaceStringDescriptor(yystack_[0].value.as < std::string > ());
            }
#line 3872 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 283: // usb_option: BLOCK_BEGIN OUT_EP_ONLY_STIM ep_parameters BLOCK_END OUT_EP_ONLY_STIM
#line 1284 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                         {
              	XcpOnUsb& usb = scanner.GetXcpOnUsb();
               	usb.AddOutEpOnlyStim();
            }
#line 3881 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 284: // usb_option: BLOCK_BEGIN IN_EP_ONLY_DAQ ep_parameters BLOCK_END IN_EP_ONLY_DAQ
#line 1289 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                       {
              	XcpOnUsb& usb = scanner.GetXcpOnUsb();
               	usb.AddInEpOnlyDaq();
            }
#line 3890 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 285: // usb_option: BLOCK_BEGIN IN_EP_ONLY_EVSERV ep_parameters BLOCK_END IN_EP_ONLY_EVSERV
#line 1294 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                          {
              	XcpOnUsb& usb = scanner.GetXcpOnUsb();
               	usb.AddDaqListUsbEndpoint();
            }
#line 3899 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 286: // usb_option: daq_list_usb_endpoint
#line 1297 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                      {
            	XcpOnUsb& usb = scanner.GetXcpOnUsb();
            	usb.AddDaqListUsbEndpoint();
            }
#line 3908 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 287: // usb_option: OPTIONAL_TL_SUBCMD IDENT
#line 1300 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                         {
  		XcpOnUsb& usb = scanner.GetXcpOnUsb();
  		usb.AddSubCmd(yystack_[0].value.as < std::string > ());
            }
#line 3917 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 288: // usb_option: common_parameter
#line 1303 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                 {
               CommonParameters& common_parameters = scanner.GetCommonParameters();
               XcpOnUsb& usb = scanner.GetXcpOnUsb();
               usb.SetOverrulingParameters(common_parameters);
               common_parameters.Reset();
          }
#line 3928 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 289: // daq_list_usb_endpoint: BLOCK_BEGIN DAQ_LIST_USB_ENDPOINT UINT fixed_in fixed_out BLOCK_END DAQ_LIST_USB_ENDPOINT
#line 1312 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                       {
          XcpOnUsb& usb = scanner.GetXcpOnUsb();
          DaqListUsbEndpoint& endpoint = usb.GetDaqListUsbEndpoint();
          endpoint.number = yystack_[4].value.as < uint64_t > ();
          }
#line 3938 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 291: // fixed_in: FIXED_IN UINT
#line 1318 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                          {
          XcpOnUsb& usb = scanner.GetXcpOnUsb();
          DaqListUsbEndpoint& endpoint = usb.GetDaqListUsbEndpoint();
          endpoint.fixed_in = static_cast<uint8_t>(yystack_[0].value.as < uint64_t > ());
          }
#line 3948 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 293: // fixed_out: FIXED_OUT UINT
#line 1324 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                           {
          XcpOnUsb& usb = scanner.GetXcpOnUsb();
          DaqListUsbEndpoint& endpoint = usb.GetDaqListUsbEndpoint();
          endpoint.fixed_out = static_cast<uint8_t>(yystack_[0].value.as < uint64_t > ());
          }
#line 3958 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 294: // ep_parameters: UINT IDENT UINT UINT IDENT IDENT recommended_host_bufsize
#line 1329 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                                         {
	XcpOnUsb& usb = scanner.GetXcpOnUsb();
        EpParameters& ep_par = usb.GetEpParameters();
        ep_par.SetEndpointNumber(yystack_[6].value.as < uint64_t > ());
        ep_par.SetTransferType(yystack_[5].value.as < std::string > ());
        ep_par.SetMaxPacketSize(yystack_[4].value.as < uint64_t > ());
        ep_par.SetInterval(yystack_[3].value.as < uint64_t > ());
        ep_par.SetMessagePacking(yystack_[2].value.as < std::string > ());
        ep_par.SetUsbAlignment(yystack_[1].value.as < std::string > ());
	}
#line 3973 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 296: // recommended_host_bufsize: RECOMMENDED_HOST_BUFSIZE UINT
#line 1340 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                           {

           }
#line 3981 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 297: // xcp_on_flx: BLOCK_BEGIN XCP_ON_FLX UINT UINT STRING STRING UINT IDENT IDENT flx_options transport_layer_instance BLOCK_END XCP_ON_FLX
#line 1346 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                 {
              XcpOnFlx& flx = scanner.GetXcpOnFlx();
              flx.SetVersion(yystack_[10].value.as < uint64_t > ());
              flx.SetT1Flx(yystack_[9].value.as < uint64_t > ());
              flx.SetFibexFile(yystack_[8].value.as < std::string > ());
              flx.SetClusterId(yystack_[7].value.as < std::string > ());
              flx.SetNax(yystack_[6].value.as < uint64_t > ());
              flx.SetHeaderNax(yystack_[5].value.as < std::string > ());
              flx.SetPacketAlignment(yystack_[4].value.as < std::string > ());
              flx.SetTransportLayerInstance(yystack_[2].value.as < std::string > ());
              scanner.SaveXcpOnFlx();
              flx.Reset();
        }
#line 3999 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 300: // flx_option: BLOCK_BEGIN INITIAL_CMD_BUFFER buffer BLOCK_END INITIAL_CMD_BUFFER
#line 1364 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                         {
            XcpOnFlx& flx = scanner.GetXcpOnFlx();
            FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
            flx.SetInitialCmdBuffer(buffer);
            buffer.Reset();
       	  }
#line 4010 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 301: // flx_option: BLOCK_BEGIN INITIAL_RES_ERR_BUFFER buffer BLOCK_END INITIAL_RES_ERR_BUFFER
#line 1371 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                               {
            XcpOnFlx& flx = scanner.GetXcpOnFlx();
            FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
            flx.SetInitialResErrBuffer(buffer);
            buffer.Reset();
          }
#line 4021 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 302: // flx_option: BLOCK_BEGIN POOL_BUFFER buffer BLOCK_END POOL_BUFFER
#line 1378 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                    {
            XcpOnFlx& flx = scanner.GetXcpOnFlx();
            FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
            flx.AddPoolBuffer(buffer);
            buffer.Reset();
          }
#line 4032 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 303: // flx_option: OPTIONAL_TL_SUBCMD IDENT
#line 1383 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                       {
            XcpOnFlx& flx = scanner.GetXcpOnFlx();
            flx.AddSubCmd(yystack_[0].value.as < std::string > ());
          }
#line 4041 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 304: // flx_option: common_parameter
#line 1386 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                               {
            CommonParameters& common_parameters = scanner.GetCommonParameters();
            scanner.GetXcpOnFlx().SetOverrulingParameters(common_parameters);
            common_parameters.Reset();
         }
#line 4051 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 305: // buffer: UINT buffer_options
#line 1392 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                            {
	  XcpOnFlx& flx = scanner.GetXcpOnFlx();
	  FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
	  buffer.SetBufferNo(yystack_[1].value.as < uint64_t > ());
	}
#line 4061 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 308: // buffer_option: MAX_FLX_LEN_BUF max_flx_len_buf_union
#line 1399 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                     {
	  XcpOnFlx& flx = scanner.GetXcpOnFlx();
	  FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
	  FlxVariableFixed& var_fixed = buffer.GetVariableFixed();
	  buffer.SetMaxFlxLenBuffer(var_fixed);
	  var_fixed.Reset();
	}
#line 4073 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 311: // max_flx_len_buf_union: FIXED UINT
#line 1408 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                  {
	  XcpOnFlx& flx = scanner.GetXcpOnFlx();
	  FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
	  FlxVariableFixed& var_fixed = buffer.GetVariableFixed();
	  var_fixed.fixed = yystack_[0].value.as < uint64_t > ();
	}
#line 4084 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 312: // max_flx_len_buf_union: VARIABLE UINT
#line 1413 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                          {
	  XcpOnFlx& flx = scanner.GetXcpOnFlx();
	  FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
	  FlxVariableFixed& var_fixed = buffer.GetVariableFixed();
	  var_fixed.variable = yystack_[0].value.as < uint64_t > ();
	}
#line 4095 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 320: // flx_slot_id_union: FLX_SLOT_ID lpu_id_union
#line 1429 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                            {
	  XcpOnFlx& flx = scanner.GetXcpOnFlx();
	  FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
	  FlxVariableFixed& var_fixed = buffer.GetVariableFixed();
	  buffer.SetFlxSlotId(var_fixed);
	  var_fixed.Reset();
	}
#line 4107 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 321: // offset_union: OFFSET lpu_id_union
#line 1436 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                  {
	  XcpOnFlx& flx = scanner.GetXcpOnFlx();
	  FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
	  FlxVariableFixed& var_fixed = buffer.GetVariableFixed();
	  buffer.SetOffset(var_fixed);
	  var_fixed.Reset();
	}
#line 4119 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 322: // cycle_repetition: CYCLE_REPETITION lpu_id_union
#line 1443 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                {
	  XcpOnFlx& flx = scanner.GetXcpOnFlx();
	  FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
	  FlxVariableFixed& var_fixed = buffer.GetVariableFixed();
	  buffer.SetCycleRepetition(var_fixed);
	  var_fixed.Reset();
	}
#line 4131 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 323: // channel: CHANNEL channel_union
#line 1450 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                               {
	  XcpOnFlx& flx = scanner.GetXcpOnFlx();
	  FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
	  FlxVariableFixed& var_fixed = buffer.GetVariableFixed();
	  buffer.SetChannel(var_fixed);
	  var_fixed.Reset();
	}
#line 4143 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 324: // channel_union: FIXED IDENT
#line 1457 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                           {
	  XcpOnFlx& flx = scanner.GetXcpOnFlx();
	  FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
	  FlxVariableFixed& var_fixed = buffer.GetVariableFixed();
	  var_fixed.FixedChannel(yystack_[0].value.as < std::string > ());
	  var_fixed.fixed = static_cast<uint64_t>(
               	var_fixed.initial_channel.value_or(FlxChannel::A));
	}
#line 4156 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 325: // channel_union: VARIABLE initial_enum
#line 1464 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                  {
	  XcpOnFlx& flx = scanner.GetXcpOnFlx();
	  FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
	  FlxVariableFixed& var_fixed = buffer.GetVariableFixed();
	  var_fixed.variable = static_cast<uint64_t>(
	  	var_fixed.initial_channel.value_or(FlxChannel::A));
	}
#line 4168 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 326: // initial_enum: %empty
#line 1471 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                     { yylhs.value.as < bool > () = false; }
#line 4174 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 327: // initial_enum: INITIAL_VALUE IDENT
#line 1472 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                              {
	  XcpOnFlx& flx = scanner.GetXcpOnFlx();
	  FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
	  FlxVariableFixed& var_fixed = buffer.GetVariableFixed();
	  var_fixed.InitialChannel(yystack_[0].value.as < std::string > ());
	  yylhs.value.as < bool > () = true;
        }
#line 4186 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 328: // lpu_id_union: FIXED UINT
#line 1480 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                         {
	  XcpOnFlx& flx = scanner.GetXcpOnFlx();
	  FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
	  FlxVariableFixed& var_fixed = buffer.GetVariableFixed();
	  var_fixed.fixed = yystack_[0].value.as < uint64_t > ();
	}
#line 4197 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 329: // lpu_id_union: VARIABLE initial_value
#line 1485 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                   {
	  XcpOnFlx& flx = scanner.GetXcpOnFlx();
	  FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
	  FlxVariableFixed& var_fixed = buffer.GetVariableFixed();
	  var_fixed.variable = var_fixed.initial_value.value_or(0);
	}
#line 4208 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 330: // initial_value: %empty
#line 1491 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                      { yylhs.value.as < bool > () = false;}
#line 4214 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 331: // initial_value: INITIAL_VALUE UINT
#line 1492 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                            {
	  XcpOnFlx& flx = scanner.GetXcpOnFlx();
	  FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
	  FlxVariableFixed& var_fixed = buffer.GetVariableFixed();
	  var_fixed.initial_value = yystack_[0].value.as < uint64_t > ();
	  yylhs.value.as < bool > () = true;
       }
#line 4226 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 335: // xcp_packet_option: CMD packet_assignment_type
#line 1507 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                              {
	  	XcpOnFlx& flx = scanner.GetXcpOnFlx();
	  	FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
	  	buffer.SetCmd(yystack_[0].value.as < std::string > ());
 	}
#line 4236 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 336: // xcp_packet_option: RES_ERR packet_assignment_type
#line 1511 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                           {
	  	XcpOnFlx& flx = scanner.GetXcpOnFlx();
	  	FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
	  	buffer.SetResErr(yystack_[0].value.as < std::string > ());
 	}
#line 4246 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 337: // xcp_packet_option: EV_SERV packet_assignment_type
#line 1515 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                           {
	  	XcpOnFlx& flx = scanner.GetXcpOnFlx();
	  	FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
	  	buffer.SetEvServ(yystack_[0].value.as < std::string > ());
 	}
#line 4256 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 338: // xcp_packet_option: DAQ packet_assignment_type
#line 1519 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                       {
	  	XcpOnFlx& flx = scanner.GetXcpOnFlx();
	  	FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
	  	buffer.SetDaq(yystack_[0].value.as < std::string > ());
 	}
#line 4266 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 339: // xcp_packet_option: STIM packet_assignment_type
#line 1523 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                        {
 	  	XcpOnFlx& flx = scanner.GetXcpOnFlx();
 	  	FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
 	  	buffer.SetStim(yystack_[0].value.as < std::string > ());
 	}
#line 4276 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 340: // xcp_packet_option: MULTICAST packet_assignment_type
#line 1527 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                             {
 	  	XcpOnFlx& flx = scanner.GetXcpOnFlx();
  	  	FlxBuffer& buffer = flx.GetCurrentFlxBuffer();
  	  	buffer.SetMulticast(yystack_[0].value.as < std::string > ());
 	}
#line 4286 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 341: // packet_assignment_type: IDENT
#line 1533 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                              { yylhs.value.as < std::string > () = yystack_[0].value.as < std::string > (); }
#line 4292 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 342: // packet_assignment_type: FIXED
#line 1534 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                     { yylhs.value.as < std::string > () = "FIXED"; }
#line 4298 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 343: // packet_assignment_type: VARIABLE
#line 1535 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                        { yylhs.value.as < std::string > () = "VARIABLE"; }
#line 4304 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 344: // xcp_on_simulink: BLOCK_BEGIN XCP_ON_SIMULINK simulink_options transport_layer_instance BLOCK_END XCP_ON_SIMULINK
#line 1539 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                           {
                   XcpOnSimulink& simulink = scanner.GetXcpOnSimulink();
                   simulink.SetTransportLayerInstance(yystack_[2].value.as < std::string > ());
                   scanner.SaveXcpOnSimulink();
                 }
#line 4314 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 347: // simulink_option: MODEL_NAME STRING
#line 1548 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                   {
		   scanner.GetXcpOnSimulink().SetModelName(yystack_[0].value.as < std::string > ());
		 }
#line 4322 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 348: // simulink_option: common_parameter
#line 1550 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                      {
                    CommonParameters& common_parameters = scanner.GetCommonParameters();
                    scanner.GetXcpOnSimulink().SetOverrulingParameters(common_parameters);
                 }
#line 4331 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 349: // consistency: DAQ
#line 1555 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                 { yylhs.value.as < std::string > () = "DAQ"; }
#line 4337 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 350: // consistency: EVENT
#line 1556 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                     { yylhs.value.as < std::string > () = "EVENT"; }
#line 4343 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 351: // consistency: ODT
#line 1557 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                   { yylhs.value.as < std::string > () = "ODT"; }
#line 4349 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 352: // consistency: NONE
#line 1558 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                    { yylhs.value.as < std::string > () = "NONE"; }
#line 4355 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 353: // daq_list_type: DAQ
#line 1560 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                   { yylhs.value.as < std::string > () = "DAQ"; }
#line 4361 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 354: // daq_list_type: STIM
#line 1561 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                      { yylhs.value.as < std::string > () = "STIM"; }
#line 4367 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 355: // daq_list_type: DAQ_STIM
#line 1562 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                          { yylhs.value.as < std::string > () = "DAQ_STIM"; }
#line 4373 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 356: // transport_layer_instance: %empty
#line 1564 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                 { yylhs.value.as < std::string > ().clear(); }
#line 4379 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 357: // transport_layer_instance: TRANSPORT_LAYER_INSTANCE STRING
#line 1565 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                                                            { yylhs.value.as < std::string > () = std::move(yystack_[0].value.as < std::string > ()); }
#line 4385 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 358: // ident_or_string: IDENT
#line 1567 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                       { yylhs.value.as < std::string > () = std::move(yystack_[0].value.as < std::string > ()); }
#line 4391 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 359: // ident_or_string: STRING
#line 1568 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                          { yylhs.value.as < std::string > () = std::move(yystack_[0].value.as < std::string > ()); }
#line 4397 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 360: // any_float: FLOAT
#line 1570 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                 { yylhs.value.as < double > () = yystack_[0].value.as < double > (); }
#line 4403 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 361: // any_float: INT
#line 1571 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                 { yylhs.value.as < double > () = static_cast<double>(yystack_[0].value.as < int64_t > ()); }
#line 4409 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 362: // any_float: UINT
#line 1572 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                  { yylhs.value.as < double > () = static_cast<double>(yystack_[0].value.as < uint64_t > ()); }
#line 4415 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 363: // any_int: INT
#line 1574 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
             { yylhs.value.as < int64_t > () = yystack_[0].value.as < int64_t > (); }
#line 4421 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;

  case 364: // any_int: UINT
#line 1575 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
                { yylhs.value.as < int64_t > () = static_cast<int64_t>(yystack_[0].value.as < uint64_t > ()); }
#line 4427 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"
    break;


#line 4431 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"

            default:
              break;
            }
        }
#if YY_EXCEPTIONS
      catch (const syntax_error& yyexc)
        {
          YYCDEBUG << "Caught exception: " << yyexc.what() << '\n';
          error (yyexc);
          YYERROR;
        }
#endif // YY_EXCEPTIONS
      YY_SYMBOL_PRINT ("-> $$ =", yylhs);
      yypop_ (yylen);
      yylen = 0;

      // Shift the result of the reduction.
      yypush_ (YY_NULLPTR, YY_MOVE (yylhs));
    }
    goto yynewstate;


  /*--------------------------------------.
  | yyerrlab -- here on detecting error.  |
  `--------------------------------------*/
  yyerrlab:
    // If not already recovering from an error, report this error.
    if (!yyerrstatus_)
      {
        ++yynerrs_;
        std::string msg = YY_("syntax error");
        error (YY_MOVE (msg));
      }


    if (yyerrstatus_ == 3)
      {
        /* If just tried and failed to reuse lookahead token after an
           error, discard it.  */

        // Return failure if at end of input.
        if (yyla.kind () == symbol_kind::S_YYEOF)
          YYABORT;
        else if (!yyla.empty ())
          {
            yy_destroy_ ("Error: discarding", yyla);
            yyla.clear ();
          }
      }

    // Else will try to reuse lookahead token after shifting the error token.
    goto yyerrlab1;


  /*---------------------------------------------------.
  | yyerrorlab -- error raised explicitly by YYERROR.  |
  `---------------------------------------------------*/
  yyerrorlab:
    /* Pacify compilers when the user code never invokes YYERROR and
       the label yyerrorlab therefore never appears in user code.  */
    if (false)
      YYERROR;

    /* Do not reclaim the symbols of the rule whose action triggered
       this YYERROR.  */
    yypop_ (yylen);
    yylen = 0;
    YY_STACK_PRINT ();
    goto yyerrlab1;


  /*-------------------------------------------------------------.
  | yyerrlab1 -- common code for both syntax error and YYERROR.  |
  `-------------------------------------------------------------*/
  yyerrlab1:
    yyerrstatus_ = 3;   // Each real token shifted decrements this.
    // Pop stack until we find a state that shifts the error token.
    for (;;)
      {
        yyn = yypact_[+yystack_[0].state];
        if (!yy_pact_value_is_default_ (yyn))
          {
            yyn += symbol_kind::S_YYerror;
            if (0 <= yyn && yyn <= yylast_
                && yycheck_[yyn] == symbol_kind::S_YYerror)
              {
                yyn = yytable_[yyn];
                if (0 < yyn)
                  break;
              }
          }

        // Pop the current state because it cannot handle the error token.
        if (yystack_.size () == 1)
          YYABORT;

        yy_destroy_ ("Error: popping", yystack_[0]);
        yypop_ ();
        YY_STACK_PRINT ();
      }
    {
      stack_symbol_type error_token;


      // Shift the error token.
      error_token.state = state_type (yyn);
      yypush_ ("Shifting", YY_MOVE (error_token));
    }
    goto yynewstate;


  /*-------------------------------------.
  | yyacceptlab -- YYACCEPT comes here.  |
  `-------------------------------------*/
  yyacceptlab:
    yyresult = 0;
    goto yyreturn;


  /*-----------------------------------.
  | yyabortlab -- YYABORT comes here.  |
  `-----------------------------------*/
  yyabortlab:
    yyresult = 1;
    goto yyreturn;


  /*-----------------------------------------------------.
  | yyreturn -- parsing is finished, return the result.  |
  `-----------------------------------------------------*/
  yyreturn:
    if (!yyla.empty ())
      yy_destroy_ ("Cleanup: discarding lookahead", yyla);

    /* Do not reclaim the symbols of the rule whose action triggered
       this YYABORT or YYACCEPT.  */
    yypop_ (yylen);
    YY_STACK_PRINT ();
    while (1 < yystack_.size ())
      {
        yy_destroy_ ("Cleanup: popping", yystack_[0]);
        yypop_ ();
      }

    return yyresult;
  }
#if YY_EXCEPTIONS
    catch (...)
      {
        YYCDEBUG << "Exception caught: cleaning lookahead and stack\n";
        // Do not try to display the values of the reclaimed symbols,
        // as their printers might throw an exception.
        if (!yyla.empty ())
          yy_destroy_ (YY_NULLPTR, yyla);

        while (1 < yystack_.size ())
          {
            yy_destroy_ (YY_NULLPTR, yystack_[0]);
            yypop_ ();
          }
        throw;
      }
#endif // YY_EXCEPTIONS
  }

  void
  XcpDataParser::error (const syntax_error& yyexc)
  {
    error (yyexc.what ());
  }

#if XCPDEBUG || 0
  const char *
  XcpDataParser::symbol_name (symbol_kind_type yysymbol)
  {
    return yytname_[yysymbol];
  }
#endif // #if XCPDEBUG || 0









  const short XcpDataParser::yypact_ninf_ = -686;

  const signed char XcpDataParser::yytable_ninf_ = -1;

  const short
  XcpDataParser::yypact_[] =
  {
      45,     9,    76,   -97,  -686,  -686,   -47,   146,   154,  -686,
     104,    91,  -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,
    -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,   154,
    -686,    31,   -25,    18,    42,    48,    50,  -686,    53,    62,
      67,    70,    96,    97,  -686,    98,  -686,  -686,   183,  -686,
    -686,   167,   101,   102,   106,   159,  -686,   107,   108,   109,
     112,   118,     3,   121,   202,   289,   268,  -686,   300,   131,
     139,   141,   297,   160,   147,  -686,  -686,    87,  -686,  -686,
    -686,   150,   158,   169,   165,   168,  -686,  -686,   321,   174,
     180,  -686,   166,  -686,  -686,   226,  -686,   181,   182,  -133,
    -686,  -686,   184,    14,   185,   188,   196,  -686,   200,   201,
    -686,   204,  -686,   198,   207,   199,   208,   205,  -686,  -686,
    -686,  -686,  -686,   345,    -2,     0,     1,   210,   212,  -686,
    -686,   214,   209,  -686,  -686,  -686,  -686,  -686,   177,   215,
     222,  -686,  -686,  -133,  -686,  -686,   224,   227,  -686,  -686,
    -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,   194,
     219,  -686,  -686,  -686,  -686,  -686,  -686,   225,  -686,   213,
     221,   229,   231,   233,   235,   241,  -686,  -686,   390,   244,
     245,   248,   254,   255,   252,   253,  -686,  -686,   397,   259,
     258,  -686,   261,    36,    68,    77,   -20,   306,    15,  -686,
    -686,  -686,   266,  -686,  -133,    25,  -686,  -686,  -686,   263,
     431,  -686,  -686,  -686,  -686,  -686,  -686,  -686,   276,  -686,
    -686,  -686,  -686,  -686,  -686,  -686,   277,  -686,   267,   269,
     441,   421,   399,    15,   271,  -686,   308,   444,   281,  -686,
     282,   179,  -133,   442,   283,   286,  -686,   288,   290,   291,
     292,   294,   295,  -686,    -4,    23,   448,  -686,   302,  -686,
    -686,     5,   296,  -120,  -686,  -686,  -686,   449,   301,  -686,
    -686,   378,   308,  -686,   303,    16,   327,   304,  -686,  -686,
    -686,  -686,  -133,  -686,  -686,  -686,  -686,  -686,  -686,  -686,
    -686,  -686,   424,   305,  -686,  -686,  -686,   406,  -686,   402,
    -686,   459,   307,   293,   309,   311,  -686,  -686,  -686,   468,
    -686,   312,   310,   455,   313,   317,  -686,   471,   318,   319,
     316,   322,  -686,  -686,  -133,  -686,  -686,  -686,   323,   328,
    -686,   324,   325,   325,   325,   325,   325,  -686,  -686,   315,
      -5,  -686,   326,  -686,   329,   331,   476,   332,   333,  -686,
     330,  -133,   335,  -686,   429,   334,   489,   490,   498,   499,
     501,  -686,   285,   336,  -686,  -686,   503,   186,  -686,   342,
    -686,  -686,   339,   344,    24,   341,  -133,   508,   347,   450,
     349,   446,   447,   445,   405,   407,   354,   354,   354,  -686,
     358,   -17,   491,   -95,   -95,   357,  -686,   359,   360,   361,
     362,   363,   364,   365,  -686,  -686,  -686,  -686,  -686,  -686,
    -686,  -686,  -686,  -686,  -686,  -686,   262,   366,   367,   529,
     518,   368,   369,   370,  -686,   371,   372,   472,  -686,   374,
     539,   379,  -686,  -686,  -686,  -686,  -686,  -686,   540,   542,
     543,  -686,   382,   383,   384,  -105,   381,   386,  -686,  -686,
    -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,
    -686,  -686,   520,   388,  -686,   560,  -686,  -686,  -686,  -686,
     483,   387,  -686,  -686,   521,   391,    13,   485,   482,   443,
     -95,  -686,   396,  -686,  -686,  -105,   400,   393,  -686,   561,
      17,  -686,   401,   564,   403,  -686,   404,   -28,   -52,  -686,
    -686,  -686,  -686,  -686,  -686,   565,   338,   409,   410,   569,
     408,   439,    12,   453,   413,   411,   412,   414,  -686,  -686,
    -686,  -686,   454,   417,   461,  -686,  -686,   418,   422,  -686,
     558,   465,   553,   -19,  -686,   425,   426,   427,   428,  -686,
     430,   -19,  -686,   494,   451,  -686,  -686,  -686,  -686,  -686,
    -686,  -686,  -686,   587,   432,  -686,    11,    21,  -686,  -686,
    -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,
    -686,   433,   434,   435,   593,  -686,   599,   172,   456,   438,
    -686,   526,   -48,   -16,   -16,   -16,  -686,  -686,  -686,  -686,
    -686,   452,   -60,   -60,   -60,   -60,   -60,   -60,  -686,   203,
     457,   458,  -686,   469,   460,   473,   555,  -686,   462,   440,
    -686,   463,   535,  -686,   464,   541,  -686,  -686,  -686,  -686,
    -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,   507,
     492,  -686,   613,   466,  -686,  -686,   470,  -686,   467,   614,
    -686,   474,  -686,  -686,   475,  -686,   477,  -686,   615,   616,
     479,   478,   480,   602,  -686,  -686,  -686,   481,   582,  -686,
     572,   622,  -686,     8,   486,  -686,   287,  -686,   484,   493,
     523,   487,  -686,   623,   230,   576,   495,   133,   496,   -95,
     488,  -686,   497,  -686,  -686,   500,   502,  -686,  -686,  -686,
    -686,  -686,  -686,  -686,  -686,   504,  -686,  -686,   505,   628,
     506,   -95,   -95,   -95,   -95,   509,   510,  -686,   511,  -686,
    -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,   512,  -686,
     513,   514,  -686,   515,   -95,   -95,   -95,   -95,   516,   519,
    -686,  -686,   517,   522,   631,   -95,   -95,   635,   635,   524,
     636,  -686,   525,   632,  -686,  -686,   624,   642,  -686,   647,
    -686,   527,   556,   218,  -686,  -686,   223,   228,   530,   625,
     626,  -686,  -686,   566,   531,  -686,   -14,   645,  -686,  -686,
    -686,   630,  -686,  -686,  -686,   -95,  -686,  -686,    57,   532,
    -686,   533,  -686,  -686,   656,   534,   629,  -686,   536,   -95,
     639,  -686,  -686,   537,   660,  -686,   538,   567,   678,  -686,
     585,  -686
  };

  const short
  XcpDataParser::yydefact_[] =
  {
       0,     0,     0,     0,     1,     5,     0,     0,     4,     5,
       0,     0,     6,     7,     8,     9,    10,    11,    12,    13,
      14,    15,    16,    17,    18,    19,    20,    21,    22,     3,
       2,     0,     0,     0,     0,     0,     0,   187,     0,     0,
       0,     0,     0,     0,   345,     0,   194,   145,     0,   141,
     142,   151,     0,     0,     0,     0,   198,     0,     0,     0,
       0,     0,   356,     0,   143,   144,     0,   152,     0,     0,
       0,     0,     0,     0,     0,   188,   190,   356,   241,   255,
     266,     0,     0,     0,     0,     0,   348,   346,     0,     0,
       0,   195,     0,   146,   140,     0,   154,     0,     0,     0,
     186,   189,     0,     0,     0,     0,     0,   202,     0,     0,
     211,     0,   215,     0,     0,     0,     0,     0,   218,   199,
     212,   213,   216,     0,     0,   356,   356,     0,     0,   347,
     357,     0,     0,   196,   194,   194,   194,   150,     0,     0,
       0,   364,   363,     0,   205,   229,     0,     0,   208,   200,
     201,   203,   204,   214,   217,   206,   207,   209,   210,     0,
       0,   244,   245,   246,   247,   248,   249,     0,   242,     0,
       0,     0,     0,     0,     0,     0,   264,   256,     0,     0,
       0,     0,     0,     0,     0,     0,   275,   267,     0,     0,
       0,   344,     0,     0,     0,     0,     0,     0,     0,   155,
     157,   156,     0,   170,     0,     0,   220,   225,   197,     0,
     250,   258,   257,   259,   260,   261,   263,   262,     0,   269,
     268,   270,   271,   272,   274,   273,     0,   277,     0,     0,
       0,     0,     0,     0,     0,   153,   164,     0,     0,   158,
       0,     0,     0,     0,     0,     0,   237,     0,     0,     0,
       0,     0,     0,   230,     0,     0,   252,   251,   356,   254,
     265,   356,     0,     0,   147,   149,   148,     0,     0,   165,
     160,   166,   164,   162,     0,     0,     0,     0,   171,   172,
     174,   175,     0,   228,   234,   232,   231,   233,   238,   235,
     236,   239,     0,     0,   222,   221,   223,     0,   226,     0,
     243,     0,     0,     0,     0,     0,   288,   278,   286,     0,
     298,     0,     0,     0,     0,     0,   163,     0,     0,     0,
       0,     0,   169,   173,     0,   219,   227,   224,     0,     0,
     281,     0,     0,     0,     0,     0,     0,   282,   287,     0,
     356,    43,     0,   159,     0,     0,     0,     0,     0,   177,
       0,     0,     0,   240,   290,     0,     0,     0,     0,     0,
       0,   276,     0,     0,   304,   299,     0,     0,    43,     0,
     167,   161,     0,     0,     0,     0,     0,     0,     0,   292,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   303,
       0,     0,     0,     0,     0,     0,    49,     0,     0,     0,
       0,     0,     0,     0,    50,    53,    46,    47,    48,    44,
      51,    52,    63,    64,    65,    66,     0,     0,     0,     0,
       0,     0,     0,     0,   178,     0,     0,     0,   291,     0,
       0,     0,   284,   285,   280,   283,   279,   306,     0,     0,
       0,   297,     0,     0,     0,     0,     0,     0,    42,   362,
     361,   360,    62,    61,    45,    54,    56,    59,    60,    58,
      57,    55,     0,     0,    24,     0,   176,   180,   179,   181,
     184,     0,   253,   293,     0,     0,   305,     0,     0,     0,
       0,    80,     0,   358,   359,     0,     0,     0,    41,     0,
       0,   183,     0,     0,     0,   289,     0,     0,     0,   307,
     309,   310,   300,   301,   302,     0,     0,     0,     0,    68,
       0,     0,     0,     0,     0,     0,     0,     0,    25,    31,
      28,   185,     0,     0,   295,   314,   333,     0,     0,   308,
       0,     0,     0,     0,    87,     0,     0,     0,     0,    81,
       0,     0,    69,    70,    73,   168,    33,    23,    30,    26,
      27,    29,   182,   192,     0,   294,     0,     0,   311,   312,
      75,    89,    79,   353,   355,   354,    82,    86,    85,    83,
      84,     0,     0,     0,     0,    74,     0,     0,     0,     0,
     296,     0,     0,     0,     0,     0,   315,   316,   317,   318,
     319,     0,     0,     0,     0,     0,     0,     0,   334,     0,
       0,     0,    71,     0,     0,     0,     0,    34,     0,     0,
     313,     0,   326,   323,     0,   330,   322,   320,   321,   332,
     342,   343,   341,   335,   338,   337,   340,   336,   339,     0,
       0,    90,    77,     0,    67,    72,     0,    32,     0,     0,
     324,     0,   325,   328,     0,   329,     0,    88,     0,     0,
       0,     0,     0,     0,   327,   331,    92,     0,     0,    96,
      36,     0,   191,     0,     0,    76,     0,    37,     0,     0,
       0,     0,    93,     0,     0,     0,     0,     0,     0,     0,
       0,   104,     0,   106,   100,     0,     0,   102,   107,    97,
     108,   114,   115,   116,   117,     0,   193,    91,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    95,     0,   349,
     350,   352,   351,    99,    98,   113,   103,   105,     0,   101,
       0,     0,    78,     0,     0,     0,     0,     0,     0,     0,
     111,   109,     0,     0,     0,     0,     0,   134,   137,     0,
       0,    38,     0,     0,   123,   128,     0,     0,   135,     0,
     138,     0,     0,     0,    94,   112,     0,     0,     0,     0,
       0,   119,   110,     0,     0,    39,     0,     0,   124,   125,
     126,     0,   129,   130,   131,     0,   133,   136,     0,     0,
      35,     0,   122,   127,     0,     0,     0,   120,     0,     0,
       0,   121,   118,     0,     0,   139,     0,     0,     0,   132,
       0,    40
  };

  const short
  XcpDataParser::yypgoto_[] =
  {
    -686,  -686,  -686,   689,  -686,   -61,  -686,  -686,  -686,  -686,
    -686,  -686,  -686,  -686,  -686,  -686,  -686,   346,  -686,  -686,
    -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,
    -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,
    -686,  -686,  -686,  -686,  -686,  -686,   -58,  -686,  -686,  -686,
    -686,  -685,  -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,
    -686,  -686,  -686,   211,   528,   544,  -686,  -686,  -686,  -686,
    -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,
    -686,  -686,  -686,    72,  -686,  -686,  -686,  -686,  -686,  -686,
    -686,  -686,  -686,   545,  -686,  -686,  -686,  -686,  -686,  -686,
    -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,
    -686,  -686,  -686,  -686,  -132,  -686,  -686,  -686,  -686,  -209,
    -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,  -686,
    -686,  -686,  -328,  -686,  -686,  -686,  -686,  -342,  -686,  -686,
    -686,  -686,   163,   -75,   234,  -394,  -137
  };

  const short
  XcpDataParser::yydefgoto_[] =
  {
       0,     2,     7,     8,    12,    13,    14,    15,   490,   518,
     519,   577,   607,   668,   753,   765,    16,   367,   409,   410,
     543,   574,   411,   576,   412,   413,   649,   414,   506,   539,
     599,   631,   663,   672,   415,   666,   689,   690,   778,   787,
     691,   756,   768,   692,   757,   772,   769,   693,   747,   694,
     749,   748,    17,    48,    49,    50,    65,    93,    18,    68,
      19,   138,   199,   200,   239,   270,   271,   316,   201,    20,
     241,   278,   279,   374,   424,   280,   281,   493,    21,    55,
      75,    76,   579,    64,    91,    22,    77,   119,   120,   254,
     295,   121,   255,   296,   122,   205,   253,    23,   124,   168,
     258,   300,    24,   125,   177,    25,   126,   187,    26,   261,
     307,   308,   379,   430,   356,   555,    27,   340,   365,   438,
     476,   499,   529,   500,   556,   586,   587,   588,   589,   590,
     613,   642,   616,   645,   501,   557,   598,   623,    28,    62,
      87,   713,   566,    88,   485,   452,   143
  };

  const short
  XcpDataParser::yytable_[] =
  {
     453,    86,   123,   169,   179,   160,   204,   362,   233,   292,
     620,   302,    83,    83,   442,    83,   118,   303,   527,   758,
     319,   670,   611,   563,   581,   497,   236,   237,   443,   512,
     513,   145,   444,   564,   591,   582,   297,   420,   243,   244,
     233,   320,   141,   245,   142,   198,    46,   445,   592,   230,
     178,   188,   583,   750,   614,   311,    31,     1,    32,   312,
     146,   525,   785,   593,   176,   186,   293,   242,     5,     6,
     786,   770,   774,   546,   483,   484,     4,   170,   180,   147,
     449,   231,   450,   451,   594,   584,   505,     3,   171,   181,
     232,   304,   421,   293,   172,   182,   102,   173,   183,   103,
      90,   104,   238,   781,   621,   282,   105,   106,   107,   108,
     109,   498,   528,   514,    84,   422,   612,   363,   246,   622,
     247,   234,   174,   184,   671,   175,   185,   305,     9,   565,
     585,   446,    90,    31,   595,    32,   423,   515,   516,    47,
      33,    90,    34,   321,   447,   324,   526,    35,   615,   257,
     161,   162,   163,   164,   165,   166,    36,    85,   596,    10,
     294,   517,    85,    85,   248,    85,    11,    85,   249,   597,
     250,    72,    73,    37,   134,   709,   251,   167,   439,   440,
     110,   111,    30,   301,   605,   606,   309,   351,   252,   196,
     197,   275,   276,    51,   112,   135,    66,   710,   391,   392,
     306,   357,   358,   359,   360,   198,   193,   194,   195,   113,
      45,    31,    74,    32,   376,   629,   630,    33,   393,    34,
     136,    52,   394,    53,    35,    54,   114,   115,    56,   395,
     763,   764,   116,    36,   277,   766,   767,    57,   117,   426,
     766,   771,    58,    67,   396,    59,   700,   711,   712,    85,
      37,   624,   625,   626,   627,   628,   617,   618,    38,    39,
      40,    41,    42,    43,    44,   366,    90,   701,   702,   703,
     704,    60,    61,    63,   391,   462,    69,    70,   397,   364,
     705,    71,    78,    79,    80,   715,   398,    81,   399,   400,
     401,   402,   403,    82,   393,    33,    89,    34,   394,   674,
     675,    92,    35,   676,   404,   395,    96,   724,   725,   726,
     727,    36,    94,    95,    97,   405,    98,   677,   406,   100,
     396,   678,   679,    99,   407,   127,   101,    31,    37,    32,
     735,   736,   737,   738,   131,    31,   408,    32,   128,   706,
     331,   744,   745,   680,   681,   129,   682,   683,   130,   132,
     531,   532,   137,   684,   397,   133,   139,   140,   159,   144,
     148,   208,   398,   149,   399,   400,   401,   402,   403,   386,
     387,   150,   332,   333,   334,   151,   152,   154,   156,   153,
     404,   784,   155,   157,   158,   189,   533,   191,   192,   534,
     202,   405,   190,   211,   406,   794,   685,   203,   209,   206,
     407,   212,   207,   218,   210,   535,   214,   536,   215,   213,
     226,    33,   408,    34,   216,   388,   335,   336,    35,    33,
     217,    34,   686,   687,   219,   220,    35,    36,   221,   222,
     223,   224,   225,   228,   235,    36,   688,   537,   227,   538,
     229,   240,   256,    83,    37,   259,   262,   260,   263,   264,
     265,   268,    37,   266,   269,   272,   273,   274,   284,   283,
     299,   285,   313,   286,    85,   287,   288,   289,   315,   322,
     325,   327,   329,   290,   291,   310,   314,   328,   318,   323,
     326,   339,   330,   343,   346,   342,   361,   371,   344,   337,
     338,   341,   345,   347,   348,   349,   353,   350,   352,   354,
     355,   378,   381,   382,   369,   368,   370,   372,   373,   375,
     377,   383,   384,   380,   385,   389,   390,   417,   418,   419,
     425,   427,   428,   429,   431,   432,   434,   433,   435,   437,
     441,   436,   454,   448,   455,   456,   457,   458,   459,   460,
     461,   463,   465,   466,   468,   469,   464,   472,   467,   473,
     470,   471,   474,   477,   475,   478,   479,   480,   481,   482,
     486,   487,   488,   489,   491,   492,   494,   503,   495,   502,
     496,   507,   510,   504,   511,   509,   521,   522,   530,   542,
     545,   552,   523,   524,   540,   541,   547,   544,   548,   560,
     549,   550,   553,   558,   551,   554,   561,   559,   562,   578,
     567,   568,   569,   570,   573,   571,   603,   580,   600,   601,
     602,   575,   604,   609,   608,   610,   637,   634,   641,   639,
     636,   635,   646,   647,   644,   648,   619,   653,   662,   658,
     657,   665,   632,   633,   667,   669,   699,   638,   697,   643,
     707,   650,   640,   722,   743,   651,   652,   746,   755,   752,
     655,   696,   656,   654,   659,   759,   664,   758,   660,   661,
     760,   673,   698,   695,   776,   762,   777,   716,   783,   790,
     708,   714,   795,   797,   779,   718,   717,   719,   780,   792,
     721,   723,   782,   720,   799,   729,   730,   731,   728,   733,
     734,   800,   732,   801,   740,   739,   741,   742,    29,   773,
     754,   520,   761,   751,   572,   775,     0,   788,   789,   791,
       0,   793,     0,     0,   416,     0,   796,   798,     0,   508,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   267,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     298,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   317
  };

  const short
  XcpDataParser::yycheck_[] =
  {
     394,    62,    77,     3,     3,     7,   143,    12,    28,    13,
      70,     6,    12,    12,    31,    12,    77,    12,    70,    33,
       4,    13,    70,    42,    13,    12,    11,    12,    45,    12,
      13,    17,    49,    52,    13,    24,    13,    13,    13,    14,
      28,    25,   175,    18,   177,    28,    71,    64,    27,    13,
     125,   126,    41,   738,    70,   175,    42,    12,    44,   179,
      46,    89,     5,    42,   125,   126,    70,   204,   165,   166,
      13,   756,   757,    61,   179,   180,     0,    77,    77,    65,
     175,    13,   177,   178,    63,    74,   480,    78,    88,    88,
      13,    86,    68,    70,    94,    94,     9,    97,    97,    12,
      64,    14,    87,   117,   164,   242,    19,    20,    21,    22,
      23,    98,   164,    96,   111,    91,   164,   122,    93,   179,
      95,   141,   122,   122,   116,   125,   125,   122,   175,   148,
     119,   148,    64,    42,   113,    44,   112,   120,   121,   164,
     126,    64,   128,   127,   161,   282,   174,   133,   164,   210,
     152,   153,   154,   155,   156,   157,   142,   162,   137,    13,
     164,   144,   162,   162,   139,   162,    12,   162,   143,   148,
     145,    12,    13,   159,     8,    42,   151,   179,   387,   388,
      93,    94,    78,   258,    12,    13,   261,   324,   163,    12,
      13,    12,    13,   175,   107,    29,    13,    64,    12,    13,
     261,   333,   334,   335,   336,    28,   134,   135,   136,   122,
     179,    42,    53,    44,   351,    12,    13,   126,    32,   128,
      54,   179,    36,   175,   133,   175,   139,   140,   175,    43,
      12,    13,   145,   142,    55,    12,    13,   175,   151,   376,
      12,    13,   175,    76,    58,   175,    16,   114,   115,   162,
     159,   593,   594,   595,   596,   597,   584,   585,   167,   168,
     169,   170,   171,   172,   173,   340,    64,    37,    38,    39,
      40,   175,   175,   175,    12,    13,   175,   175,    92,   340,
      50,   175,   175,   175,   175,   679,   100,   175,   102,   103,
     104,   105,   106,   175,    32,   126,   175,   128,    36,    12,
      13,    12,   133,    16,   118,    43,   175,   701,   702,   703,
     704,   142,    44,    13,   175,   129,   175,    30,   132,   159,
      58,    34,    35,    26,   138,   175,   179,    42,   159,    44,
     724,   725,   726,   727,    13,    42,   150,    44,   180,   109,
      47,   735,   736,    56,    57,   180,    59,    60,   180,   175,
      12,    13,   126,    66,    92,   175,   175,   175,    13,   175,
     175,   167,   100,   175,   102,   103,   104,   105,   106,    84,
      85,   175,    79,    80,    81,   175,   175,   179,   179,   175,
     118,   775,   175,   175,   179,   175,    48,   173,   179,    51,
     175,   129,   180,   180,   132,   789,   109,   175,   179,   175,
     138,   180,   175,    13,   179,    67,   175,    69,   175,   180,
      13,   126,   150,   128,   179,   130,   123,   124,   133,   126,
     179,   128,   135,   136,   180,   180,   133,   142,   180,   175,
     175,   179,   179,   175,   128,   142,   149,    99,   179,   101,
     179,   175,   179,    12,   159,   169,   179,   170,   179,     8,
      29,   180,   159,    54,   146,    11,   175,   175,   175,    17,
      12,   175,    13,   175,   162,   175,   175,   175,    90,   142,
      46,    65,    13,   179,   179,   179,   175,    75,   175,   175,
     175,    13,   175,    28,    13,   175,   171,    11,   175,   180,
     179,   179,   175,   175,   175,   179,   168,   175,   175,   175,
     175,    72,    13,    13,   175,   179,   175,   175,   175,   179,
     175,    13,    13,   179,    13,   179,    13,   175,   179,   175,
     179,    13,   175,    73,   175,    79,    81,    80,   123,   175,
     172,   124,   175,    42,   175,   175,   175,   175,   175,   175,
     175,   175,    13,    25,   175,   175,   179,    75,   180,   175,
     179,   179,    13,    13,   175,    13,    13,   175,   175,   175,
     179,   175,    42,   175,     4,    82,   179,    85,    47,    84,
     179,   175,   179,   130,    13,   175,   175,    13,    13,    10,
     141,   127,   179,   179,   175,   175,   133,   179,   175,    31,
     179,   179,   175,   175,   180,   134,   131,   175,    45,    12,
     175,   175,   175,   175,   110,   175,    13,   175,   175,   175,
     175,   160,    13,   175,   158,    89,    61,   148,    83,   179,
     147,   161,   115,   131,    83,    12,   174,    13,    26,    13,
      15,    49,   175,   175,    62,    13,    13,   175,   115,   175,
      64,   175,   179,    15,    13,   175,   179,    12,    16,    13,
     175,   158,   175,   179,   175,    13,   175,    33,   180,   179,
      13,   175,   175,   179,    39,   109,    40,   179,    38,    13,
     175,   175,    33,    13,   108,   175,   179,   175,   147,    50,
     175,   175,    37,   179,   117,   175,   175,   175,   179,   175,
     175,    13,   179,   108,   175,   179,   179,   175,     9,   757,
     175,   490,   175,   179,   541,   175,    -1,   175,   175,   175,
      -1,   175,    -1,    -1,   368,    -1,   179,   179,    -1,   485,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   233,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     255,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   272
  };

  const short
  XcpDataParser::yystos_[] =
  {
       0,    12,   182,    78,     0,   165,   166,   183,   184,   175,
      13,    12,   185,   186,   187,   188,   197,   233,   239,   241,
     250,   259,   266,   278,   283,   286,   289,   297,   319,   184,
      78,    42,    44,   126,   128,   133,   142,   159,   167,   168,
     169,   170,   171,   172,   173,   179,    71,   164,   234,   235,
     236,   175,   179,   175,   175,   260,   175,   175,   175,   175,
     175,   175,   320,   175,   264,   237,    13,    76,   240,   175,
     175,   175,    12,    13,    53,   261,   262,   267,   175,   175,
     175,   175,   175,    12,   111,   162,   186,   321,   324,   175,
      64,   265,    12,   238,    44,    13,   175,   175,   175,    26,
     159,   179,     9,    12,    14,    19,    20,    21,    22,    23,
      93,    94,   107,   122,   139,   140,   145,   151,   186,   268,
     269,   272,   275,   324,   279,   284,   287,   175,   180,   180,
     180,    13,   175,   175,     8,    29,    54,   126,   242,   175,
     175,   175,   177,   327,   175,    17,    46,    65,   175,   175,
     175,   175,   175,   175,   179,   175,   179,   175,   179,    13,
       7,   152,   153,   154,   155,   156,   157,   179,   280,     3,
      77,    88,    94,    97,   122,   125,   186,   285,   324,     3,
      77,    88,    94,    97,   122,   125,   186,   288,   324,   175,
     180,   173,   179,   264,   264,   264,    12,    13,    28,   243,
     244,   249,   175,   175,   327,   276,   175,   175,   167,   179,
     179,   180,   180,   180,   175,   175,   179,   179,    13,   180,
     180,   180,   175,   175,   179,   179,    13,   179,   175,   179,
      13,    13,    13,    28,   141,   128,    11,    12,    87,   245,
     175,   251,   327,    13,    14,    18,    93,    95,   139,   143,
     145,   151,   163,   277,   270,   273,   179,   186,   281,   169,
     170,   290,   179,   179,     8,    29,    54,   245,   180,   146,
     246,   247,    11,   175,   175,    12,    13,    55,   252,   253,
     256,   257,   327,    17,   175,   175,   175,   175,   175,   175,
     179,   179,    13,    70,   164,   271,   274,    13,   274,    12,
     282,   324,     6,    12,    86,   122,   186,   291,   292,   324,
     179,   175,   179,    13,   175,    90,   248,   246,   175,     4,
      25,   127,   142,   175,   327,    46,   175,    65,    75,    13,
     175,    47,    79,    80,    81,   123,   124,   180,   179,    13,
     298,   179,   175,    28,   175,   175,    13,   175,   175,   179,
     175,   327,   175,   168,   175,   175,   295,   295,   295,   295,
     295,   171,    12,   122,   186,   299,   324,   198,   179,   175,
     175,    11,   175,   175,   254,   179,   327,   175,    72,   293,
     179,    13,    13,    13,    13,    13,    84,    85,   130,   179,
      13,    12,    13,    32,    36,    43,    58,    92,   100,   102,
     103,   104,   105,   106,   118,   129,   132,   138,   150,   199,
     200,   203,   205,   206,   208,   215,   198,   175,   179,   175,
      13,    68,    91,   112,   255,   179,   327,    13,   175,    73,
     294,   175,    79,    80,    81,   123,   124,   175,   300,   300,
     300,   172,    31,    45,    49,    64,   148,   161,    42,   175,
     177,   178,   326,   326,   175,   175,   175,   175,   175,   175,
     175,   175,    13,   175,   179,    13,    25,   180,   175,   175,
     179,   179,    75,   175,    13,   175,   301,    13,    13,    13,
     175,   175,   175,   179,   180,   325,   179,   175,    42,   175,
     189,     4,    82,   258,   179,    47,   179,    12,    98,   302,
     304,   315,    84,    85,   130,   326,   209,   175,   325,   175,
     179,    13,    12,    13,    96,   120,   121,   144,   190,   191,
     244,   175,    13,   179,   179,    89,   174,    70,   164,   303,
      13,    12,    13,    48,    51,    67,    69,    99,   101,   210,
     175,   175,    10,   201,   179,   141,    61,   133,   175,   179,
     179,   180,   127,   175,   134,   296,   305,   316,   175,   175,
      31,   131,    45,    42,    52,   148,   323,   175,   175,   175,
     175,   175,   323,   110,   202,   160,   204,   192,    12,   263,
     175,    13,    24,    41,    74,   119,   306,   307,   308,   309,
     310,    13,    27,    42,    63,   113,   137,   148,   317,   211,
     175,   175,   175,    13,    13,    12,    13,   193,   158,   175,
      89,    70,   164,   311,    70,   164,   313,   313,   313,   174,
      70,   164,   179,   318,   318,   318,   318,   318,   318,    12,
      13,   212,   175,   175,   148,   161,   147,    61,   175,   179,
     179,    83,   312,   175,    83,   314,   115,   131,    12,   207,
     175,   175,   179,    13,   179,   175,   175,    15,    13,   175,
     180,   179,    26,   213,   175,    49,   216,    62,   194,    13,
      13,   116,   214,   175,    12,    13,    16,    30,    34,    35,
      56,    57,    59,    60,    66,   109,   135,   136,   149,   217,
     218,   221,   224,   228,   230,   179,   158,   115,   175,    13,
      16,    37,    38,    39,    40,    50,   109,    64,   175,    42,
      64,   114,   115,   322,   175,   326,   179,   179,   175,   175,
     179,   175,    15,   175,   326,   326,   326,   326,   179,   175,
     175,   175,   179,   175,   175,   326,   326,   326,   326,   179,
     175,   179,   175,    13,   326,   326,    12,   229,   232,   231,
     232,   179,    13,   195,   175,    16,   222,   225,    33,    13,
      13,   175,   109,    12,    13,   196,    12,    13,   223,   227,
     232,    13,   226,   227,   232,   175,    39,    40,   219,   108,
     147,   117,    37,    38,   326,     5,    13,   220,   175,   175,
      13,   175,    50,   175,   326,    33,   179,    13,   179,   117,
      13,   108
  };

  const short
  XcpDataParser::yyr1_[] =
  {
       0,   181,   182,   183,   183,   184,   184,   185,   185,   186,
     186,   186,   186,   186,   186,   186,   187,   187,   187,   187,
     187,   187,   187,   188,   189,   189,   190,   190,   190,   190,
     190,   190,   191,   192,   192,   193,   194,   194,   195,   195,
     196,   197,   197,   198,   198,   199,   199,   199,   199,   199,
     199,   199,   199,   199,   199,   199,   199,   199,   199,   199,
     199,   199,   199,   199,   199,   199,   199,   200,   201,   201,
     202,   202,   203,   204,   204,   205,   206,   207,   207,   208,
     209,   209,   210,   210,   210,   210,   210,   210,   210,   211,
     211,   212,   213,   213,   214,   215,   216,   216,   217,   217,
     217,   217,   217,   217,   217,   217,   217,   217,   217,   217,
     217,   217,   217,   217,   217,   217,   217,   217,   218,   219,
     219,   220,   221,   222,   222,   223,   223,   224,   225,   225,
     226,   226,   227,   228,   229,   229,   230,   231,   231,   232,
     233,   234,   234,   235,   236,   237,   237,   238,   238,   238,
     239,   240,   240,   241,   242,   242,   243,   243,   244,   244,
     245,   245,   245,   246,   247,   247,   248,   248,   249,   250,
     251,   251,   252,   252,   252,   252,   253,   254,   254,   255,
     255,   255,   256,   257,   258,   258,   259,   260,   260,   261,
     261,   262,   263,   263,   264,   264,   265,   266,   267,   267,
     268,   268,   268,   268,   268,   268,   268,   268,   268,   268,
     268,   268,   268,   268,   268,   268,   268,   268,   268,   269,
     270,   270,   271,   271,   272,   273,   273,   274,   275,   276,
     276,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     278,   279,   279,   280,   280,   280,   280,   280,   280,   280,
     281,   281,   282,   282,   283,   284,   284,   285,   285,   285,
     285,   285,   285,   285,   285,   286,   287,   287,   288,   288,
     288,   288,   288,   288,   288,   288,   289,   290,   290,   291,
     291,   291,   291,   291,   291,   291,   291,   291,   291,   292,
     293,   293,   294,   294,   295,   296,   296,   297,   298,   298,
     299,   299,   299,   299,   299,   300,   301,   301,   302,   302,
     302,   303,   303,   304,   305,   305,   306,   306,   306,   306,
     307,   308,   309,   310,   311,   311,   312,   312,   313,   313,
     314,   314,   315,   316,   316,   317,   317,   317,   317,   317,
     317,   318,   318,   318,   319,   320,   320,   321,   321,   322,
     322,   322,   322,   323,   323,   323,   324,   324,   325,   325,
     326,   326,   326,   327,   327
  };

  const signed char
  XcpDataParser::yyr2_[] =
  {
       0,     2,     5,     3,     2,     0,     2,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,    17,     0,     2,     2,     2,     1,     2,
       2,     1,     5,     0,     2,    12,     0,     1,     0,     2,
       8,    15,    14,     0,     2,     2,     1,     1,     1,     1,
       1,     1,     1,     1,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     1,     1,     1,     1,     8,     0,     1,
       0,     2,     8,     0,     1,     6,    11,     0,     6,     6,
       0,     2,     2,     2,     2,     2,     2,     1,     5,     0,
       2,     6,     0,     2,     6,    13,     0,     2,     2,     2,
       1,     2,     1,     2,     1,     2,     1,     1,     1,     3,
       6,     3,     6,     2,     1,     1,     1,     1,     9,     0,
       2,     2,     8,     0,     2,     1,     1,     8,     0,     2,
       1,     1,     6,     7,     0,     1,     7,     0,     1,     6,
       5,     1,     1,     2,     2,     0,     2,     5,     5,     5,
       6,     0,     1,     8,     0,     2,     1,     1,     2,     5,
       2,     5,     2,     2,     0,     1,     0,     3,    11,    10,
       0,     2,     1,     2,     1,     1,     6,     0,     2,     2,
       2,     2,     9,     7,     0,     2,     5,     0,     2,     2,
       1,    19,     0,     7,     0,     2,     2,     7,     0,     2,
       2,     2,     1,     2,     2,     2,     2,     2,     2,     2,
       2,     1,     1,     1,     2,     1,     1,     2,     1,     6,
       0,     2,     1,     1,     6,     0,     2,     2,     5,     0,
       2,     2,     2,     2,     2,     2,     2,     1,     2,     2,
      11,     0,     2,     4,     1,     1,     1,     1,     1,     1,
       0,     1,     0,     6,     8,     0,     2,     2,     2,     2,
       2,     2,     2,     2,     1,     8,     0,     2,     2,     2,
       2,     2,     2,     2,     2,     1,    11,     0,     2,     5,
       5,     2,     2,     5,     5,     5,     1,     2,     1,     7,
       0,     2,     0,     2,     7,     0,     2,    13,     0,     2,
       5,     5,     5,     2,     1,     2,     0,     2,     2,     1,
       1,     2,     2,     5,     0,     2,     1,     1,     1,     1,
       2,     2,     2,     2,     2,     2,     0,     2,     2,     2,
       0,     2,     5,     0,     2,     2,     2,     2,     2,     2,
       2,     1,     1,     1,     6,     0,     2,     2,     1,     1,
       1,     1,     1,     1,     1,     1,     0,     2,     1,     1,
       1,     1,     1,     1,     1
  };


#if XCPDEBUG
  // YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
  // First, the terminals, then, starting at \a YYNTOKENS, nonterminals.
  const char*
  const XcpDataParser::yytname_[] =
  {
  "\"end of file\"", "error", "\"invalid token\"", "ADDRESS",
  "ADDRESS_MAPPING", "ALT_SAMPLE_COUNT", "ALTERNATE_SETTING_NO",
  "ASYNCH_FULL_DUPLEX_MODE", "AVAILABLE_EVENT_LIST", "BAUDRATE",
  "BIT_STIM_SUPPORTED", "BLOCK", "BLOCK_BEGIN", "BLOCK_END", "BTL_CYCLES",
  "BUFFER_RESERVE", "BUFFER_RESERVE_EVENT", "CAN_FD",
  "CAN_FD_DATA_TRANSFER_BAUDRATE", "CAN_ID_BROADCAST", "CAN_ID_MASTER",
  "CAN_ID_MASTER_INCREMENTAL", "CAN_ID_SLAVE",
  "CAN_ID_GET_DAQ_CLOCK_MULTICAST", "CHANNEL", "CHECKSUM", "CLOCK", "CMD",
  "COMMUNICATION_MODE_SUPPORTED", "CONSISTENCY_EVENT_LIST", "CONSISTENCY",
  "CORE_LOAD_MAX", "CORE_LOAD_MAX_TOTAL", "CORE_LOAD_EP",
  "COMPLEMENTARY_BYPASS_EVENT_CHANNEL_NUMBER", "CPU_LOAD_MAX",
  "CPU_LOAD_MAX_TOTAL", "CPU_LOAD_CONSUMPTION_DAQ",
  "CPU_LOAD_CONSUMPTION_STIM", "CPU_LOAD_CONSUMPTION_QUEUE",
  "CPU_LOAD_CONSUMPTION_QUEUE_STIM", "CYCLE_REPETITION", "DAQ",
  "DAQ_ALTERNATING_SUPPORTED", "DAQ_EVENT", "DAQ_LIST", "DAQ_LIST_CAN_ID",
  "DAQ_LIST_USB_ENDPOINT", "DAQ_LIST_TYPE", "DAQ_MEMORY_CONSUMPTION",
  "DAQ_PACKED_MODE", "DAQ_PACKED_MODE_SUPPORTED", "DAQ_STIM",
  "DAQ_TIMESTAMPS_RELATE_TO", "DEFAULT_EVENT_LIST", "DEFAULT_PAGE_NUMBER",
  "DTO_CTR_DAQ_MODE", "DTO_CTR_DAQ_MODE_FIXED", "DTO_CTR_FIELD_SUPPORTED",
  "DTO_CTR_STIM_MODE", "DTO_CTR_STIM_MODE_FIXED", "ECU_STATES",
  "ECU_SWITCHED_TO_DEFAULT_PAGE", "EV_SERV", "EVENT", "EVENT_CAN_ID_LIST",
  "EVENT_COUNTER_PRESENT", "EVENT_FIXED", "EXTERNAL_FUNCTION", "FIRST_PID",
  "FIXED", "FIXED_EVENT_LIST", "FIXED_IN", "FIXED_OUT", "FLX_SLOT_ID",
  "FRAMING", "FREEZE_SUPPORTED", "HOST_NAME", "IF_DATA", "IN_EP_ONLY_DAQ",
  "IN_EP_ONLY_EVSERV", "IN_EP_RESERR_DAQ_EVSERV", "INIT_SEGMENT",
  "INITIAL_VALUE", "INITIAL_CMD_BUFFER", "INITIAL_RES_ERR_BUFFER",
  "INTERFACE_STRING_DESCRIPTOR", "INTERLEAVED", "IPV6", "LPDU_ID",
  "MASTER", "MAX_BLOCK_SIZE", "MAX_DAQ_TOTAL", "MAX_DLC_REQUIRED",
  "MAX_BUS_LOAD", "MAX_DLC", "MAX_DTO_STIM", "MAX_BIT_RATE",
  "MAX_FLX_LEN_BUF", "MAX_ODT", "MAX_ODT_DAQ_TOTAL", "MAX_ODT_ENTRIES",
  "MAX_ODT_ENTRIES_DAQ_TOTAL", "MAX_ODT_ENTRIES_STIM_TOTAL",
  "MAX_ODT_ENTRIES_TOTAL", "MAX_ODT_STIM_TOTAL", "MAX_ODT_TOTAL",
  "MEASUREMENT_SPLIT_ALLOWED", "MEMORY_ACCESS", "MIN_CYCLE_TIME",
  "MIN_ST_STIM", "MODEL_NAME", "MTA_BLOCK_SIZE_ALIGN", "MULTICAST", "NONE",
  "ODT", "ODT_ENTRY", "ODT_ENTRY_SIZE_FACTOR_TABLE",
  "OPTIMISATION_TYPE_ODT_STRICT", "OFFSET", "OPTIONAL_CMD",
  "OPTIONAL_LEVEL1_CMD", "OPTIONAL_TL_SUBCMD", "OUT_EP_ONLY_STIM",
  "OUT_EP_CMD_STIM", "PACKET_ALIGNMENT", "PAG", "PAGE", "PGM",
  "PID_OFF_SUPPORTED", "POOL_BUFFER", "PREDEFINED", "PRESCALER_SUPPORTED",
  "PROTOCOL_LAYER", "RECOMMENDED_HOST_BUFSIZE",
  "RELATED_EVENT_CHANNEL_NUMBER", "RELATED_EVENT_CHANNEL_NUMBER_FIXED",
  "RES_ERR", "RESUME_SUPPORTED", "SAMPLE_POINT", "SAMPLE_RATE", "SECTOR",
  "SEGMENT", "SECONDARY_SAMPLE_POINT", "SEED_AND_KEY_EXTERNAL_FUNCTION",
  "SJW", "SLAVE", "STATE", "STIM", "STIM_DTO_CTR_COPY_PRESENT",
  "STORE_DAQ_SUPPORTED", "SYNC_EDGE", "SYNCH_FULL_DUPLEX_MODE_BYTE",
  "SYNCH_FULL_DUPLEX_MODE_WORD", "SYNCH_FULL_DUPLEX_MODE_DWORD",
  "SYNCH_MASTER_SLAVE_MODE_BYTE", "SYNCH_MASTER_SLAVE_MODE_WORD",
  "SYNCH_MASTER_SLAVE_MODE_DWORD", "TIMESTAMP_CHARACTERIZATION",
  "TIME_CORRELATION", "TIMESTAMP_FIXED", "TIMESTAMP_SUPPORTED",
  "TRANSPORT_LAYER_INSTANCE", "TRANSCEIVER_DELAY_COMPENSATION", "VARIABLE",
  "XCP", "XCPplus", "XCP_ON_CAN", "XCP_ON_SxI", "XCP_ON_TCP_IP",
  "XCP_ON_UDP_IP", "XCP_ON_USB", "XCP_ON_FLX", "XCP_ON_SIMULINK",
  "XCP_PACKET", "UINT", "HEX", "INT", "FLOAT", "IDENT", "STRING",
  "$accept", "xcp_data_block", "if_data", "definitions", "definition",
  "common_parameter", "transport_protocol", "protocol_layer",
  "protocol_optional_items", "protocol_optional_item", "ecu_states",
  "state_list", "state_block", "ecu_switch_to_default",
  "memory_access_list", "memory_access", "daq", "daq_optionals",
  "daq_optional", "stim_struct", "bit_stim", "min_st_stim",
  "timestamp_supported", "timestamp_fixed", "core_load_max",
  "daq_memory_consumption", "buffer_reserve", "daq_list",
  "daq_list_optionals", "daq_list_optional", "odt_list", "odt",
  "odt_entry_list", "odt_entry", "d_event", "d_event_optionals",
  "d_event_optional", "daq_packed_mode", "alt_sample_count_list",
  "alt_sample_count", "cpu_load_consumption_daq",
  "cpu_load_consumption_daq_options", "cpu_load_consumption_daq_option",
  "cpu_load_consumption_stim", "cpu_load_consumption_stim_options",
  "cpu_load_consumption_stim_option", "odt_entry_size_factor_table",
  "cpu_load_consumption_queue", "cpu_load_consumption_queue_option",
  "cpu_load_consumption_queue_stim",
  "cpu_load_consumption_queue_stim_option", "core_load_ep", "daq_event",
  "daq_event_union", "fixed_event_list", "variable", "variable_options",
  "variable_option", "pag", "freeze_supported", "pgm", "pgm_options",
  "pgm_option", "communication_mode_supported", "communication_mode_union",
  "block_struct", "slave_item", "master_item", "sector", "segment",
  "segment_options", "segment_option", "checksum", "checksum_options",
  "checksum_option", "page", "address_mapping", "init_segment",
  "time_correlation", "time_correlation_options",
  "time_correlation_option", "clock", "timestamp_characterization",
  "event_list", "event", "xcp_on_can", "can_parameter_options",
  "can_parameter_option", "daq_list_can_id", "daq_list_can_id_options",
  "daq_list_can_id_option", "event_can_id_list", "fixed_list", "fixed",
  "can_fd", "can_fd_options", "can_fd_option", "xcp_on_sxi",
  "sxi_parameter_options", "sxi_parameter_option", "sxi_option", "framing",
  "xcp_on_tcp_ip", "tcp_ip_options", "tcp_ip_option", "xcp_on_udp_ip",
  "udp_ip_options", "udp_ip_option", "xcp_on_usb", "usb_options",
  "usb_option", "daq_list_usb_endpoint", "fixed_in", "fixed_out",
  "ep_parameters", "recommended_host_bufsize", "xcp_on_flx", "flx_options",
  "flx_option", "buffer", "buffer_options", "buffer_option",
  "max_flx_len_buf_union", "lpu_id", "lpu_id_options", "lpu_id_option",
  "flx_slot_id_union", "offset_union", "cycle_repetition", "channel",
  "channel_union", "initial_enum", "lpu_id_union", "initial_value",
  "xcp_packet", "xcp_packet_options", "xcp_packet_option",
  "packet_assignment_type", "xcp_on_simulink", "simulink_options",
  "simulink_option", "consistency", "daq_list_type",
  "transport_layer_instance", "ident_or_string", "any_float", "any_int", YY_NULLPTR
  };
#endif


#if XCPDEBUG
  const short
  XcpDataParser::yyrline_[] =
  {
       0,   144,   144,   148,   150,   152,   153,   155,   157,   159,
     162,   165,   168,   171,   174,   177,   182,   183,   184,   185,
     186,   187,   188,   190,   210,   211,   213,   216,   219,   222,
     225,   228,   233,   237,   238,   243,   256,   257,   259,   260,
     264,   273,   289,   306,   307,   309,   312,   315,   318,   321,
     324,   327,   330,   333,   336,   339,   342,   345,   348,   351,
     354,   357,   360,   363,   366,   369,   372,   377,   386,   387,
     389,   390,   392,   403,   404,   406,   413,   425,   426,   435,
     444,   445,   447,   450,   453,   456,   459,   462,   465,   472,
     473,   478,   485,   486,   491,   499,   514,   515,   516,   519,
     522,   525,   528,   531,   534,   537,   540,   543,   546,   549,
     555,   561,   567,   573,   576,   579,   582,   585,   590,   600,
     601,   606,   608,   619,   620,   622,   625,   630,   641,   642,
     644,   647,   652,   659,   669,   670,   675,   685,   686,   691,
     698,   706,   707,   709,   714,   715,   716,   718,   723,   728,
     735,   742,   743,   748,   759,   760,   762,   765,   770,   774,
     782,   783,   786,   792,   793,   794,   798,   799,   806,   818,
     831,   832,   834,   835,   838,   839,   844,   854,   855,   857,
     860,   863,   868,   881,   889,   890,   895,   903,   904,   906,
     909,   911,   935,   936,   947,   948,   952,   954,   963,   964,
     966,   969,   972,   975,   978,   981,   984,   987,   990,   993,
     996,   999,  1002,  1003,  1004,  1008,  1011,  1012,  1015,  1022,
    1031,  1032,  1034,  1038,  1044,  1054,  1055,  1059,  1061,  1068,
    1069,  1071,  1075,  1079,  1083,  1087,  1091,  1095,  1099,  1103,
    1109,  1121,  1122,  1124,  1130,  1133,  1136,  1139,  1142,  1145,
    1150,  1151,  1158,  1159,  1168,  1178,  1179,  1181,  1184,  1187,
    1190,  1193,  1196,  1199,  1202,  1209,  1219,  1220,  1222,  1225,
    1228,  1231,  1234,  1237,  1240,  1243,  1250,  1263,  1264,  1266,
    1271,  1276,  1279,  1282,  1287,  1292,  1297,  1300,  1303,  1310,
    1317,  1318,  1323,  1324,  1329,  1339,  1340,  1344,  1360,  1361,
    1362,  1369,  1376,  1383,  1386,  1392,  1397,  1398,  1399,  1406,
    1407,  1408,  1413,  1419,  1423,  1424,  1425,  1426,  1427,  1428,
    1429,  1436,  1443,  1450,  1457,  1464,  1471,  1472,  1480,  1485,
    1491,  1492,  1500,  1504,  1505,  1507,  1511,  1515,  1519,  1523,
    1527,  1533,  1534,  1535,  1537,  1545,  1546,  1548,  1550,  1555,
    1556,  1557,  1558,  1560,  1561,  1562,  1564,  1565,  1567,  1568,
    1570,  1571,  1572,  1574,  1575
  };

  void
  XcpDataParser::yy_stack_print_ () const
  {
    *yycdebug_ << "Stack now";
    for (stack_type::const_iterator
           i = yystack_.begin (),
           i_end = yystack_.end ();
         i != i_end; ++i)
      *yycdebug_ << ' ' << int (i->state);
    *yycdebug_ << '\n';
  }

  void
  XcpDataParser::yy_reduce_print_ (int yyrule) const
  {
    int yylno = yyrline_[yyrule];
    int yynrhs = yyr2_[yyrule];
    // Print the symbols being reduced, and their result.
    *yycdebug_ << "Reducing stack by rule " << yyrule - 1
               << " (line " << yylno << "):\n";
    // The symbols being reduced.
    for (int yyi = 0; yyi < yynrhs; yyi++)
      YY_SYMBOL_PRINT ("   $" << yyi + 1 << " =",
                       yystack_[(yynrhs) - (yyi + 1)]);
  }
#endif // XCPDEBUG

  XcpDataParser::symbol_kind_type
  XcpDataParser::yytranslate_ (int t) YY_NOEXCEPT
  {
    // YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to
    // TOKEN-NUM as returned by yylex.
    static
    const unsigned char
    translate_table[] =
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
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    77,    78,    79,    80,    81,    82,    83,    84,
      85,    86,    87,    88,    89,    90,    91,    92,    93,    94,
      95,    96,    97,    98,    99,   100,   101,   102,   103,   104,
     105,   106,   107,   108,   109,   110,   111,   112,   113,   114,
     115,   116,   117,   118,   119,   120,   121,   122,   123,   124,
     125,   126,   127,   128,   129,   130,   131,   132,   133,   134,
     135,   136,   137,   138,   139,   140,   141,   142,   143,   144,
     145,   146,   147,   148,   149,   150,   151,   152,   153,   154,
     155,   156,   157,   158,   159,   160,   161,   162,   163,   164,
     165,   166,   167,   168,   169,   170,   171,   172,   173,   174,
     175,   176,   177,   178,   179,   180
    };
    // Last valid token kind.
    const int code_max = 435;

    if (t <= 0)
      return symbol_kind::S_YYEOF;
    else if (t <= code_max)
      return static_cast <symbol_kind_type> (translate_table[t]);
    else
      return symbol_kind::S_YYUNDEF;
  }

#line 6 "D:/projects/a2llib/src/xcp/xcpdataparser.y"
} } // a2l::xcp
#line 5424 "D:/projects/a2llib/src/xcp/xcpdataparser.cpp"

#line 1576 "D:/projects/a2llib/src/xcp/xcpdataparser.y"


void a2l::xcp::XcpDataParser::error(const std::string& err) {
    const auto line = scanner.lineno();
    // const auto column = scanner.YYLeng();
    const std::string near = scanner.YYText() != nullptr ? scanner.YYText() : "";
    std::ostringstream error;
    error << "Parser error: " << err
          << ", Line: " << line
          << ", Near: " << near;
    scanner.LastError(error.str());
}
