"""Typed constants and context layout used by the lifted business routines."""

from enum import IntEnum
from struct import pack, unpack
from typing import NamedTuple


DATA_START = 0x9280
DATA_END = 0xC198
CSMOSI_TABLE_RVA = 0x9450
# The index in the instruction stream is the category number minus two.
CSMOSI_CASE_TARGETS = (0x5C52, 0x5C5C, 0x5BE3, 0x5C57)


class DataField(NamedTuple):
    name: str
    initial: bytes


class DataLayout:
    def __init__(self):
        self.fields = {}
        self.accesses = {}
        self.next_rva = DATA_START

    def add(self, rva, name, initial, widths=(), *, interior_accesses=()):
        end = rva + len(initial)
        if not initial or not self.next_rva <= rva < end <= DATA_END:
            raise ValueError(f"invalid or overlapping module data at {rva:x}: {name}")
        self.fields[rva] = DataField(name, initial)
        self.next_rva = end
        for offset, sizes in ((0, widths), *interior_accesses):
            if not 0 <= offset < len(initial) or any(offset + size // 8 > len(initial) for size in sizes):
                raise ValueError(f"module access exceeds {name} at {rva + offset:x}")
            self.accesses[rva + offset] = sizes

    def zero_words(self, rva, name, count):
        for index in range(count):
            self.add(rva + index * 8, f"{name}[{index}]", pack("<Q", 0), (64,))


class FormatOpcode(IntEnum):
    RECORD_PREFIX = 14
    LITERAL = 28
    CHARACTER = 29
    TAU_VALUE = 33
    ASSUMED_VALUE = 34
    INTEGER = 36
    BEGIN = 54
    END = 55
    NEXT_RECORD = 71


def format_field(opcode, repeat, width, modifier=0):
    return pack("<HHII", opcode, modifier, repeat, width)


DIAGNOSTIC_COMPONENT = (
    format_field(FormatOpcode.CHARACTER, 1, 1),
    format_field(FormatOpcode.CHARACTER, 2, 4),
    format_field(FormatOpcode.CHARACTER, 1, 1),
)


def format_literal(text):
    ascii_text = text.encode("ascii")
    return (pack("<HH", FormatOpcode.LITERAL, len(ascii_text)) + ascii_text
            + bytes(-len(ascii_text) % 4))


def format_descriptor(*records):
    # A record starts with a prefix field. Literal payloads are padded to
    # four bytes, and the next-record header carries a 16-bit value of one.
    prefix = format_field(FormatOpcode.RECORD_PREFIX, 1, 6)
    body = []
    for record in records:
        body.append(prefix + b"".join(format_literal(item) if isinstance(item, str) else item
                                      for item in record))
    next_record = pack("<HH", FormatOpcode.NEXT_RECORD, 1)
    return (pack("<HH", FormatOpcode.BEGIN, 0) + next_record.join(body)
            + pack("<HH", FormatOpcode.END, 0))


def symmetry_warning(*title):
    return format_descriptor(
        (*title, *DIAGNOSTIC_COMPONENT, "-", *DIAGNOSTIC_COMPONENT),
        ("NOT SYMMETRIC (DATA SET ", format_field(FormatOpcode.INTEGER, 1, 3),
         ")", "; VALUE ASSUMED = ", format_field(FormatOpcode.ASSUMED_VALUE, 1, 10, 3 << 8)),
    )


def zero_pair_warning(model, with_dataset):
    zero_text = ("ARE ZERO (DATA SET ", format_field(FormatOpcode.INTEGER, 1, 2),
                 "),") if with_dataset else ("ARE ZERO,",)
    return format_descriptor(
        (f"{model} BINARY PARAMETERS FOR ALL COMPONENT PAIRS ", *zero_text),
        ("YOUR RESULTS MAY NOT BE ACCURATE. PLEASE REVIEW ", "AND PROVIDE BINARY"),
        ("PARAMETERS AS APPROPRIATE.",),
    )


def wilson_large_log_warning():
    return format_descriptor(
        ("ABSOLUTE VALUE OF LN(Aij) IS EXCEPTIONALLY LARGE FOR",
         " DATASET ", format_field(FormatOpcode.INTEGER, 1, 3)),
        ("COMPONENTS ", *DIAGNOSTIC_COMPONENT, " AND ", *DIAGNOSTIC_COMPONENT, " IN THE WILSON MODEL."),
        ("THIS MAY CAUSE COMPUTATIONAL DIFFICULTIES.",),
    )


def tauij_report():
    component = format_field(FormatOpcode.CHARACTER, 3, 4)
    return format_descriptor(
        ("TAUIJ FOR (", component, ",", component, "): ",
         format_field(FormatOpcode.TAU_VALUE, 6, 8, 4 << 8)),
    )


def fixed_text(text, width):
    ascii_text = text.encode("ascii")
    if len(ascii_text) > width:
        raise ValueError(f"fixed text exceeds its {width}-byte field: {text!r}")
    return ascii_text.ljust(width, b" ")


def widened_single(value):
    """Keep a coefficient whose binary64 value is exactly representable as binary32."""
    return unpack("<f", pack("<f", value))[0]


def module_data():
    layout = DataLayout()

    def doubles(values):
        for rva, name, value in values:
            layout.add(rva, name, pack("<d", value), (64,))

    def integers(rva, name, values):
        for index, value in enumerate(values):
            layout.add(rva + index * 8, f"{name}[{index}]", pack("<q", value), (64,))

    # Vector lanes are 64 bits. The mask clears the binary64 sign bit.
    absolute_lane = (1 << 63) - 1
    layout.add(0x9280, "absolute_value_mask", pack("<QQ", absolute_lane, absolute_lane), (128,))
    doubles((
        # The numerator is one binary64 step below the rounded literal 894.45.
        (0x9290, "gm02_conversion_numerator", 894.4499999999999),
        (0x9298, "gm02_conversion_offset", 5.7),
        (0x92A0, "one", 1.0),
    ))
    integers(0x92A8, "gm02_integer_arguments", (0, 1, 2))
    doubles((
        (0x92C0, "five", 5.0),
        (0x92C8, "four", 4.0),
        (0x92D0, "three", 3.0),
        (0x92D8, "two", 2.0),
        (0x92E0, "gm03i_ten", 10.0),
        (0x92E8, "gm03i_reference_273_15", 273.15),
        (0x92F0, "gm03i_reference_600", 600.0),
        (0x92F8, "gm03i_reference_373_15", 373.15),
    ))
    integers(0x9300, "gm03i_integer_arguments", (0, 1, 2, 3))
    integers(0x9320, "gm041_integer_arguments", (0, 1, 2))
    integers(0x9338, "gm07_integer_arguments", (0, 1, 2, 3))
    doubles((
        (0x9358, "gm11_pair_match_tolerance", 1e-5),
        (0x9360, "gm11_six", 6.0),
        (0x9368, "gm11_subtract_7", 7.0),
        (0x9370, "gm11_subtract_9", 9.0),
        (0x9378, "gm11_subtract_17", 17.0),
        (0x9380, "gm11_subtract_35", 35.0),
        (0x9388, "gm11_reference_53", 53.0),
        (0x9390, "gm11_addend", 0.01),
        (0x9398, "gm11_coefficient_0_36983", widened_single(0.36983)),
        (0x93A0, "three_quarters", 0.75),
        (0x93A8, "gm11_coefficient_1_0287", widened_single(1.0287)),
        (0x93B0, "gm11_coefficient_1_0199", widened_single(1.0199)),
        (0x93B8, "gm11_power_1_25", 1.25),
        (0x93C0, "gm11_coefficient_0_41645", widened_single(0.41645)),
        (0x93C8, "gm11_power_1_5", 1.5),
        (0x93D0, "gm11_coefficient_0_05536", widened_single(0.05536)),
    ))
    gm11_pair_keys = (0.2195, 0.4469, 0.6744, 0.9011)
    layout.add(0x93E0, "gm11ps_pair_keys", pack("<4d", *gm11_pair_keys))
    doubles(((0x9400, "gm15_default_value", 0.3),))
    integers(0x9408, "gm15_integer_arguments", (0, 1, 2))
    layout.add(0x9420, "sign_bit_mask", pack("<2d", -0.0, -0.0), (128,))
    integers(0x9430, "gm23i_integer_arguments", (3, 0, 1, 2))

    table = pack("<4i", *(target - CSMOSI_TABLE_RVA for target in CSMOSI_CASE_TARGETS))
    layout.add(CSMOSI_TABLE_RVA, "csmosi_relative_case_offsets", table)
    doubles((
        (0x9460, "agtauij_upper_limit", 300.0),
        (0x9468, "agtauij_lower_limit", 200.0),
    ))
    excluded_components = (
        "O2", "N2", "CO", "H2", "CH4", "C2H6", "C3H8", "C4H1    0-1", "CO2",
        "H2S", "COS", "CH4S", "C2H6    S-1", "C4H1    0-2", "H3N",
    )
    layout.add(0x9480, "agtauij_excluded_components",
               b"".join(fixed_text(name, 24) for name in excluded_components))
    layout.add(0x9600, "gm11vt_pair_keys", pack("<4d", *gm11_pair_keys))

    layout.add(0xB000, "gm02_diagnostic_name", fixed_text("GM02", 16))
    layout.add(0xB020, "gm02_eos_request_name", fixed_text("GMXS    H", 16))
    layout.add(0xB030, "gm02_symmetry_format",
               symmetry_warning("GMSHXL BINARY PARAMETERS FOR COMPONENTS "))
    layout.add(0xB140, "gm03i_diagnostic_name", fixed_text("GM03    I", 16))
    layout.add(0xB150, "gm03i_zero_format", zero_pair_warning("WILSON", with_dataset=False))
    layout.add(0xB238, "gm03i_zero_dataset_format", zero_pair_warning("WILSON", with_dataset=True))
    layout.add(0xB33C, "gm03i_large_log_format", wilson_large_log_warning())
    layout.add(0xB480, "gm041_diagnostic_name", fixed_text("GM04    1", 16))
    layout.add(0xB490, "gm041_four_symmetry_format", symmetry_warning("VANL/4 BINARY PARAMETERS FOR COMPS "))
    layout.add(0xB580, "gm041_three_symmetry_format", symmetry_warning("VANL/3 BINARY PARAMETERS FOR COMPS "))
    layout.add(0xB680, "gm07_diagnostic_name", fixed_text("GM07", 16))
    layout.add(0xB690, "gm07_zero_format", zero_pair_warning("UNIQUAC", with_dataset=False))
    layout.add(0xB778, "gm07_zero_dataset_format", zero_pair_warning("UNIQUAC", with_dataset=True))
    layout.add(0xB880, "gm15_diagnostic_name", fixed_text("GM15", 16))
    layout.add(0xB890, "gm15_four_symmetry_format", symmetry_warning("NRTL/4 BINARY PARAMETERS FOR COMPONENTS "))
    layout.add(0xB984, "gm15_three_symmetry_format", symmetry_warning("NRTL/3 BINARY PARAMETERS FOR COMPONENTS "))
    layout.add(0xBA80, "gm23i_diagnostic_name", fixed_text("GM23    I", 16))
    layout.add(0xBA90, "gm23i_symmetry_format",
               symmetry_warning("GMWIPB(", format_field(FormatOpcode.INTEGER, 1, 1),
                                ",*) BINARY PARAMETERS FOR COMPONENTS "))
    layout.add(0xBBF4, "agtauij_report_format", tauij_report())

    # Context slots start at zero and retain their original relative offsets.
    # The bridge passes pointers into the zero-filled EOS/option workspace.
    layout.zero_words(0xBD00, "gm02_eos_arguments_and_values", 7)
    layout.add(0xBD38, "gm02_diagnostic_flag", pack("<B", 0), (8,))
    layout.zero_words(0xBD40, "gm02_offsets_and_indices", 16)
    layout.add(0xBDC0, "gm02_eos_status", pack("<Q", 0), (8, 64))
    layout.add(0xBDE0, "gm02_eos_result_workspace", bytes(0x50),
               interior_accesses=((16, (64,)),))
    layout.zero_words(0xBE30, "gm02_more_offsets", 3)
    layout.add(0xBE48, "gm03i_diagnostic_flag", pack("<B", 0), (8,))
    layout.zero_words(0xBE50, "gm03i_workspace", 13)
    layout.zero_words(0xBEB8, "gm041_workspace", 9)
    layout.zero_words(0xBF00, "gm07_workspace", 9)
    layout.add(0xBF60, "gm11ps_pair_values", pack("<4d", 0.0, 0.0, 0.0, 0.0))
    layout.add(0xBF80, "gm15_prgas_result_workspace", bytes(0x20), (64,))
    layout.add(0xBFA0, "gm15_gopset_result_workspace", bytes(0x20))
    layout.add(0xBFC0, "gm15_options_workspace", bytes(0x30))
    layout.zero_words(0xBFF0, "gm15_workspace", 10)
    layout.zero_words(0xC040, "gm23i_workspace", 14)
    layout.zero_words(0xC0B0, "agtauij_workspace", 5)
    layout.add(0xC0E0, "gm11vt_pair_values", pack("<4d", 0.0, 0.0, 0.0, 0.0))
    return layout
