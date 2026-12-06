"""Named initial values and Fortran format records used by the SEM2 routines."""

from struct import pack


DATA_START = 0x6300
WORKSPACE_START = 0xA780
DATA_END = 0xAF38

# The argument-list words are built on the translated stack. The format records
# below are passed separately as the last argument of for_write_int_fmt.
FORMAT_CALL_WORDS = {
    0x801208384FF00: "FORTRAN_INTERNAL_WRITE_FLAGS",
    0x10638: "FORTRAN_DIAGNOSTIC_NO_ITEMS",
    0x10B0638: "FORTRAN_DIAGNOSTIC_INTEGER_ITEM",
    0x50B0638: "FORTRAN_DIAGNOSTIC_CHARACTER_ITEM",
    0x50B0438: "FORTRAN_DATE_CHARACTER_ITEM",
    0x1010B: "FORTRAN_TRANSMIT_FINAL_INTEGER",
    0x2010B: "FORTRAN_TRANSMIT_NEXT_INTEGER",
}


def words(*values):
    """Fixed-width, little-endian arguments borrowed by the host adapter."""
    return pack(f"<{len(values)}q", *values)


def dms_paragraph(name, section):
    """DMS_IRRCHK takes two adjacent, space-padded 8-character identifiers."""
    assert len(name) <= 8 and len(section) <= 8
    return f"{name:<8}{section:<8}".encode("ascii")


# This is the subset of Intel Fortran format operations used by these calls.
# Each numeric field occupies a little-endian word. A literal instead uses
# two 16-bit fields (opcode and length), followed by blank-preserving text
# with zero padding to the next 4-byte boundary.
def spaces(width):
    return pack("<III", 14, 1, width)


def characters(repeat, width):
    return pack("<III", 29, repeat, width)


def decimal(width):
    return pack("<III", 36, 1, width)


def text(literal):
    data = literal.encode("ascii")
    return pack("<HH", 28, len(data)) + data + bytes(-len(data) % 4)


def line_break():
    return pack("<HH", 71, 1)


def format_record(*fields):
    return pack("<I", 54) + b"".join(fields) + pack("<I", 55)


def diagnostic(*fields):
    return format_record(spaces(6), *fields)


# Keys preserve the relative addresses observed by the three translated
# routines. Equal-valued by-reference fields stay in their original slots.
INITIAL_VALUES = {
    0x6300: ("CH_CHECK_DISS_AND_SALT", words(10)),
    0x6308: ("CH_CHECK_SALT_AND_STOIC", words(11)),
    0x6310: ("CH_CHECK_INCOMPLETE_STOIC", words(4)),
    0x6318: ("CH_CHECK_K_STOIC", words(5)),
    0x6320: ("CH_CHECK_STOIC_DATA", words(6)),
    0x6328: ("CH_CHECK_SELF_COEFFICIENT", words(7)),
    0x6330: ("CH_CHECK_K_SALT", words(8)),
    0x6338: ("CH_ONE", words(1)),
    0x6340: ("CH_THREE", words(3)),
    0x6348: ("CH_CHECK_SALT_DATA", words(9)),
    0x6350: ("CH_ZERO", words(0)),
    0x6358: ("CH_TWO", words(2)),
    0x6360: ("AC_BLANK_FIELD_PAIR", b" " * 16),
    # Four words copied by AC into alternating slots of the new DMS record.
    0x6380: ("AC_RECORD_HEADER_WORDS", words(2, 2, 8, 5)),
    0x63A0: ("AC_DMS_ALLOCATION_WORDS", words(26)),
    0x63A8: ("AC_CHECK_USER_NAME", words(3)),
    0x63B0: ("AC_ZERO", words(0)),
    0x63B8: ("AC_TABLE_SELECTOR", words(2)),
    0x63C0: ("AC_ONE", words(1)),
    0x63C8: ("ADV_PROPERTY_OPTION_SELECTOR", words(3)),
    0x63D0: ("ADV_SENSITIVITY_SELECTOR", words(12)),
    0x63D8: ("ADV_CHECK_OLD_INTERFACE", words(10)),
    0x63E0: ("ADV_ZERO", words(0)),
    0x63E8: ("ADV_TWO", words(2)),
    0x63F0: ("ADV_ONE", words(1)),
    0x8000: ("CH_PARAGRAPH", dms_paragraph("CHSM", "PR")),
    0x8010: ("CH_CALGEN_SELECTOR", words(2)),
    0x8018: ("FMT_CH_SALT_AND_STOIC", diagnostic(
        characters(2, 4), text(' HAS BEEN DECLARED IN BOTH "SALT" AND "STOIC"'),
        line_break(), spaces(6), text("SENTENCES.  STOIC ID ="), decimal(2),
    )),
    0x80A4: ("FMT_CH_DISS_AND_SALT", diagnostic(
        characters(2, 4), text(' HAS BEEN DECLARED IN BOTH "DISS" AND "SALT"'),
        text(" SENTENCES."),
    )),
    0x8104: ("FMT_CH_UNDEFINED_SALT_DATA", diagnostic(
        decimal(2), text(' "SALT-DATA" SENTENCE(S) REFER TO UNDEFINED '),
        line_break(), spaces(6), text("SALT REACTIONS. IT(THEY) WILL BE IGNORED."),
    )),
    0x8194: ("FMT_CH_UNDEFINED_K_SALT", diagnostic(
        decimal(2), text(' "K-SALT" SENTENCE(S) REFER TO UNDEFINED '),
        line_break(), spaces(6), text("SALT REACTIONS. IT(THEY) WILL BE IGNORED."),
    )),
    0x8224: ("FMT_CH_SELF_COEFFICIENT", diagnostic(
        text('"SALT" SENTENCE FOR '), characters(2, 4),
        line_break(), spaces(6), text("CONTAINS A NON-ZERO COEFFICIENT "),
        text("FOR THE SALT ITSELF."),
    )),
    0x82A8: ("FMT_CH_UNDEFINED_STOIC_DATA", diagnostic(
        decimal(2), text(' "STOIC-DATA" SENTENCE(S) REFER TO UNDEFINED '),
        line_break(), spaces(6), text("REACTION NUMBERS. IT(THEY) WILL BE IGNORED."),
    )),
    0x833C: ("FMT_CH_UNDEFINED_K_STOIC", diagnostic(
        decimal(2), text(' "K-STOIC" SENTENCE(S) REFER TO UNDEFINED '),
        line_break(), spaces(6), text("REACTION NUMBERS. IT(THEY) WILL BE IGNORED."),
    )),
    0x83CC: ("FMT_CH_INCOMPLETE_STOIC", diagnostic(
        text('"STOIC" SENTENCE NO. '), decimal(8), text(" NOT COMPLETE : "),
        line_break(), spaces(6), text("REACTANT OR PRODUCT COEFFICIENT MISSING."),
    )),
    0x8458: ("FMT_CH_NO_STOIC_COEFFICIENTS", diagnostic(
        text('"STOIC" SENTENCE NO. '), decimal(8), text(" CONTAINS NO COEFFICIENTS. "),
    )),
    0x84B4: ("FMT_CH_DUPLICATE_CHEMISTRY", diagnostic(
        text("DUPLICATE INPUT FOR CHEMISTRY "), characters(2, 4),
        text(" : PARAGRAPH WILL BE REPLACED."),
    )),
    0x851C: ("FMT_CH_INVALID_GENSEN", diagnostic(
        text("ERRORS OCCURRED IN GENSEN : "), text("PARAGRAPH WILL BE IGNORED."),
    )),
    0x8580: ("AC_PARAGRAPH", dms_paragraph("ACSM", "PR")),
    0x8590: ("FMT_AC_MISSING_USER_NAME", diagnostic(
        text("USER-NAME KEYWORD MUST BE SPECIFIED "), text("IN ACCOUNT-INFO PARAGRAPH"),
    )),
    0x85EC: ("FMT_AC_NO_KEYWORDS", diagnostic(
        text("NO KEYWORD SPECIFICATIONS SUPPLIED"), line_break(), spaces(6),
        text("FOR ACCOUNT-INFO PARAGRAPH"),
    )),
    0x8658: ("FMT_AC_MISSING_ACCOUNT_INFO", diagnostic(
        text("ACCOUNT-INFO PARAGRAPH MUST BE SUPPLIED"),
    )),
    0x8698: ("FMT_AC_SITE_DATE", format_record(characters(3, 4))),
    0x86C0: ("ADV_PARAGRAPH", dms_paragraph("ADVS", "EM")),
    0xA684: ("FMT_ADV_OLD_INTERFACE", diagnostic(
        text("THE OLD ADVENT INTERFACE IS NO LONGER SUPPORTED"),
    )),
}
