"""Encode the initial data used by the lifted ZEUSER business routines."""

from struct import pack


DATA_START, DATA_END = 0xE440, 0x143C0
OUTLET_FLASH_TABLE_RVA = 0xE528
# USERI subtracts one from the outlet flash specification before indexing.
OUTLET_FLASH_TARGETS = {
    1: 0x32A2,
    2: 0x38C7,
    3: 0x348D,
    4: 0x34FC,
    5: 0x3420,
}

# EUSER indexes these by absolute status minus one. A signed entry selects a
# one-based message record. EUSER copies the 24 entries before it adjusts signs.
STATUS_MESSAGE_SLOTS = (-1, 2) + (3,) * 18 + (4, 0, 0, 5)
MESSAGE_RECORD_WORDS = 16
MESSAGE_WORD_WIDTH = 4
FORTRAN_WORD_SIZE = 8
DOUBLE_MAGNITUDE_MASK = (1 << 63) - 1

FORMAT_BEGIN = 0x36
FORMAT_END = 0x37
FORMAT_LITERAL = 0x1C
FORMAT_RECORD_BREAK = 0x00010047
FORMAT_GROUP_BEGIN = 0x38
FORMAT_GROUP_END = 0x39


def integer_words(*values):
    return pack(f"<{len(values)}q", *values)


def text_words(text):
    """Store four ASCII characters in each eight-byte, space-padded word."""
    ascii_text = text.encode("ascii")
    return b"".join(ascii_text[offset:offset + MESSAGE_WORD_WIDTH].ljust(FORTRAN_WORD_SIZE, b" ")
                    for offset in range(0, len(ascii_text), MESSAGE_WORD_WIDTH))


def status_message(text):
    words = text_words(text)
    capacity = MESSAGE_RECORD_WORDS * FORTRAN_WORD_SIZE
    if len(words) > capacity:
        raise ValueError("EUSER status message exceeds its fixed record")
    return integer_words(len(words) // FORTRAN_WORD_SIZE) + words.ljust(capacity, b"\0")


def flash_message(text):
    return integer_words(len(text)) + text_words(text)


def format_words(*values):
    return pack(f"<{len(values)}I", *values)


def format_literal(text):
    data = text.encode("ascii")
    return pack("<HH", FORMAT_LITERAL, len(data)) + data + bytes(-len(data) % 4)


def format_0e(operand):
    return format_words(0x0E, 1, operand)


def format_1d(first, second):
    return format_words(0x1D, first, second)


def format_24(first, second):
    return format_words(0x24, first, second)


def fortran_format(*fields):
    # Intel Fortran consumes these descriptors through the imported formatted
    # write calls. Preserve observed control operands without assigning compiler
    # semantics to edit codes 0x0e, 0x1d, 0x22 and 0x24.
    return format_words(FORMAT_BEGIN) + b"".join(fields) + format_words(FORMAT_END)


def vector_count_format(text):
    return fortran_format(format_0e(5), format_literal(text), format_24(1, 3),
                          format_literal(" VALUES"), format_words(FORMAT_RECORD_BREAK))


def stream_list_format(text):
    return fortran_format(format_0e(3), format_literal(text),
                          pack("<HH", FORMAT_GROUP_BEGIN, 5), format_1d(2, 4),
                          format_0e(3), format_words(FORMAT_GROUP_END))


def initial_data():
    # Different locations remain distinct even if they hold the same constant.
    # The assembly addresses these locations and also passes pointers to providers.
    scalar_arguments = (
        ("inlet_diagnostic_selector", 0xE540, 3),
        ("argument_two", 0xE548, 2),
        ("argument_zero", 0xE550, 0),
        ("argument_one", 0xE558, 1),
        ("stream_name_length", 0xE560, 8),
        ("report_error_selector", 0xE568, 36),
        ("balance_argument_minus_one", 0xE570, -1),
        ("balance_argument_three", 0xE578, 3),
        ("report_argument_one", 0xE580, 1),
        ("summary_argument_minus_one", 0xE588, -1),
        ("summary_argument_two", 0xE590, 2),
        ("summary_argument_one", 0xE598, 1),
        ("summary_argument_zero", 0xE5A0, 0),
        ("report_section_selector", 0x124A0, 3),
    )
    sections = [
        ("status_message_slots", 0xE440, integer_words(*STATUS_MESSAGE_SLOTS)),
        ("status_message_slot_count", 0xE500, integer_words(len(STATUS_MESSAGE_SLOTS))),
        ("flash_half", 0xE508, pack("<d", 0.5)),
        ("clear_double_sign_mask", 0xE510, pack("<QQ", DOUBLE_MAGNITUDE_MASK, DOUBLE_MAGNITUDE_MASK)),
        ("flash_one", 0xE520, pack("<d", 1.0)),
        ("outlet_flash_dispatch", OUTLET_FLASH_TABLE_RVA, b"".join(
            pack("<i", target - OUTLET_FLASH_TABLE_RVA)
            for target in OUTLET_FLASH_TARGETS.values())),
        *((name, rva, integer_words(value)) for name, rva, value in scalar_arguments),
        ("status_messages", 0x12000, b"".join(status_message(text) for text in (
            "ZERO FEED TO BLOCK", "ERROR IN OUTLET FLASH", "CONVERGENCE ERROR",
            "ERROR IN INLET FLASH", "",
        ))),
        ("inlet_flash_message", 0x122C0, flash_message('PROBLEM IN FLASH CALCULATION FOR INLET STREAM "')),
        ("flash_message_closing_quote", 0x12340, flash_message('"')),
        ("outlet_flash_message", 0x12360, flash_message('PROBLEM IN FLASH CALCULATION FOR OUTLET STREAM "')),
        ("useri_name", 0x123E0, text_words("USERI")),
        ("zero_flow_call_format", 0x123F0, fortran_format(
            format_0e(6), format_literal("TOTAL FLOW IS ZERO, BUT USER MODEL SUBROUTINE WILL "),
            format_literal("BE CALLED."))),
        ("zero_flow_bypass_format", 0x1244C, fortran_format(
            format_0e(6), format_literal("TOTAL FLOW IS ZERO. BLOCK IS BYPASSED."))),
        ("user_results_name", 0x124C0, text_words("USER_RES")),
        ("heat_stream_format", 0x124D0, fortran_format(format_0e(1), format_1d(16, 4))),
        ("flash_stream_format", 0x124F0, fortran_format(
            format_words(FORMAT_RECORD_BREAK), format_0e(3), format_literal("FLASH SPECS FOR STREAM "),
            format_1d(2, 4))),
        ("results_heading_format", 0x12530, fortran_format(
            format_words(FORMAT_RECORD_BREAK), format_0e(27), format_literal("***  RESULTS  ***"))),
        ("input_data_heading_format", 0x12560, fortran_format(
            format_words(FORMAT_RECORD_BREAK, FORMAT_RECORD_BREAK), format_0e(26),
            format_literal("***  INPUT DATA  ***"))),
        ("arrays_heading_format", 0x12594, fortran_format(
            format_words(FORMAT_RECORD_BREAK), format_0e(26), format_literal("***    ARRAYS    ***"))),
        ("real_vector_values_format", 0x125C4, fortran_format(
            format_0e(8), pack("<HHII", 0x22, 0x0500, 5, 12))),
        ("real_vector_count_format", 0x125E4, vector_count_format(" REAL VECTOR AS FOLLOWS ")),
        ("integer_vector_values_format", 0x12630, fortran_format(
            format_0e(10), format_24(6, 10))),
        ("integer_vector_count_format", 0x12650, vector_count_format("INTEGER VECTOR AS FOLLOWS ")),
        ("outlet_stream_list_format", 0x126A0, stream_list_format("OUTLET STREAMS:        ")),
        ("inlet_stream_list_format", 0x126F0, stream_list_format("INLET STREAMS:         ")),
        ("user_modes_name", 0x12740, text_words("USERMODS")),
        ("summary_blank_word", 0x12750, text_words(" ")),
    ]

    # The native routines access work areas further into this address space.
    # Their unspecified initial values are zero. PE/CRT data after the final
    # summary word at RVA 0x12750 stays in the local reference archive.
    image = bytearray(DATA_END - DATA_START)
    previous_end = DATA_START
    for name, start, data in sorted(sections, key=lambda section: section[1]):
        end = start + len(data)
        if not previous_end <= start < end <= DATA_END:
            raise ValueError(f"invalid or overlapping initial data for {name} at {start:x}")
        image[start - DATA_START:end - DATA_START] = data
        previous_end = end
    return image
