#include "pptransporti.h"
#include "pptransporti_tables.h"

#include <math.h>
#include <stdbool.h>
#include <string.h>

_Static_assert(sizeof(double) == 8, "requires binary64");
_Static_assert(sizeof(void *) == 8, "requires 64-bit pointers");

static pptxi_host host;
static bool bound;
double PPTXI_H2OKI0[26];

pptxi_status pptransporti_bind_host(const pptxi_host *adapter)
{
    if (!adapter || adapter->abi_version != PPTXI_HOST_ABI_VERSION ||
        adapter->size < sizeof(host)) {
        return PPTXI_INVALID_ARGUMENT;
    }
    if (bound) {
        return PPTXI_HOST_ALREADY_BOUND;
    }
    host = *adapter;
    bound = true;
    return PPTXI_OK;
}

static bool has_words(pptxi_words block, size_t words)
{
    return block.data && words <= block.words;
}

static uint64_t read_word(const void *base, size_t index)
{
    uint64_t bits;
    memcpy(&bits, (const unsigned char *)base + 8 * index, 8);
    return bits;
}

static int64_t read_int(const void *base, size_t index)
{
    int64_t value;
    memcpy(&value, (const unsigned char *)base + 8 * index, 8);
    return value;
}

static double read_real(const void *base, size_t index)
{
    double value;
    memcpy(&value, (const unsigned char *)base + 8 * index, 8);
    return value;
}

static void write_word(void *base, size_t index, uint64_t bits)
{
    memcpy((unsigned char *)base + 8 * index, &bits, 8);
}

static void write_real(void *base, size_t index, double value)
{
    memcpy((unsigned char *)base + 8 * index, &value, 8);
}

/* IPOFF entries are measured in PLEX words. Most arrays start at IPOFF + 1
 * in the original one-based indexing, which is IPOFF in this byte view. */
static pptxi_status plex_span(size_t ipoff_byte, size_t words, void **result)
{
    if (!host.ipoff1.data || !host.plex.data) {
        return PPTXI_HOST_UNAVAILABLE;
    }
    size_t slot = ipoff_byte / 8;
    if (slot >= host.ipoff1.words) {
        return PPTXI_OUT_OF_RANGE;
    }
    int64_t start = read_int(host.ipoff1.data, slot);
    if (start < 0 || (size_t)start > host.plex.words || words > host.plex.words - (size_t)start ||
        (size_t)start > SIZE_MAX / 8 || words > SIZE_MAX / 8 - (size_t)start) {
        return PPTXI_OUT_OF_RANGE;
    }
    *result = (unsigned char *)host.plex.data + 8 * (size_t)start;
    return PPTXI_OK;
}

static pptxi_status dataset_shape(const int64_t *datasets, const int64_t *components,
                                   size_t *rows, size_t *width)
{
    *rows = 0;
    *width = 0;
    if (!datasets) {
        return PPTXI_INVALID_ARGUMENT;
    }
    if (*datasets <= 0) {
        return PPTXI_OK;
    }
    if (!components) {
        return PPTXI_HOST_UNAVAILABLE;
    }
    if (*components > 0) {
        *width = (size_t)*components;
        if (__builtin_mul_overflow((size_t)*datasets, *width, rows)) {
            return PPTXI_OUT_OF_RANGE;
        }
    }
    return PPTXI_OK;
}

typedef struct {
    size_t offset;
    size_t words;
} coefficient_source;

static pptxi_status pack_coefficients(const int64_t *datasets, size_t destination_offset,
                                      const coefficient_source *sources, size_t source_count)
{
    size_t rows, components;
    pptxi_status status = dataset_shape(datasets, host.ppriv_components, &rows, &components);
    if (status != PPTXI_OK || !rows) {
        return status;
    }
    void *inputs[4], *output;
    size_t stride = 0;
    for (size_t i = 0; i < source_count; ++i) {
        size_t words;
        if (__builtin_mul_overflow(rows, sources[i].words, &words)) {
            return PPTXI_OUT_OF_RANGE;
        }
        status = plex_span(sources[i].offset, words, &inputs[i]);
        if (status != PPTXI_OK) {
            return status;
        }
        stride += sources[i].words;
    }
    size_t words;
    if (__builtin_mul_overflow(rows, stride, &words)) {
        return PPTXI_OUT_OF_RANGE;
    }
    status = plex_span(destination_offset, words, &output);
    if (status != PPTXI_OK) {
        return status;
    }
    size_t out = 0;
    for (size_t row = 0; row < rows; ++row) {
        for (size_t i = 0; i < source_count; ++i) {
            size_t width = sources[i].words;
            for (size_t k = 0; k < width; ++k) {
                write_word(output, out++, read_word(inputs[i], row * width + k));
            }
        }
    }
    return PPTXI_OK;
}

pptxi_status PPTXI_KL002I(const int64_t *datasets)
{
    static const coefficient_source sources[] = {{0x18d0, 12}, {0x2cb8, 7}, {0x2cc0, 11}};
    return pack_coefficients(datasets, 0x1930, sources, 3);
}

pptxi_status PPTXI_KV001I(const int64_t *datasets)
{
    static const coefficient_source sources[] = {{0x18d8, 12}, {0x2cc8, 7}};
    return pack_coefficients(datasets, 0x1938, sources, 2);
}

pptxi_status PPTXI_MUV01I(const int64_t *datasets)
{
    static const coefficient_source sources[] = {{0x18c0, 12}, {0x18c8, 4}, {0x2cb0, 7}};
    return pack_coefficients(datasets, 0x1928, sources, 3);
}

static pptxi_status locate_word(int64_t position, int64_t adjustment, int64_t *value)
{
    int64_t index;
    if (__builtin_add_overflow(position, adjustment, &index) ||
        index < 0 || (size_t)index >= host.plex.words || (size_t)index > SIZE_MAX / 8 - 1) {
        return PPTXI_OUT_OF_RANGE;
    }
    *value = read_int(host.plex.data, (size_t)index);
    return PPTXI_OK;
}

/* MUL01I and SIG02I share the same location walk and missing-value fill. */
static pptxi_status copy_for_method(pptxi_status pack_status)
{
    if (pack_status != PPTXI_OK) {
        return pack_status;
    }
    if (!host.plex.data || !host.dms_locati || !host.dms_locatm) {
        return PPTXI_HOST_UNAVAILABLE;
    }
    const int64_t root = 2;
    int64_t handle, position = 0, second = 0, third = 0, method;
    pptxi_status status = locate_word(host.dms_locati(&root), 0x630 / 8, &handle);
    if (status != PPTXI_OK) {
        return status;
    }
    status = locate_word(host.dms_locati(&handle), 0x160 / 8, &handle);
    if (status != PPTXI_OK) {
        return status;
    }
    status = locate_word(host.dms_locati(&handle), -1, &handle);
    if (status != PPTXI_OK) {
        return status;
    }
    host.dms_locatm(&handle, &position, &second, &third);
    status = locate_word(position, 7, &method);
    if (status != PPTXI_OK || method != 2) {
        return status;
    }
    if (!host.ppriv_components) {
        return PPTXI_HOST_UNAVAILABLE;
    }
    if (*host.ppriv_components <= 0) {
        return PPTXI_OK;
    }
    if (!has_words(host.rglob, 1)) {
        return PPTXI_HOST_UNAVAILABLE;
    }
    size_t components = (size_t)*host.ppriv_components;
    void *source, *destination;
    status = plex_span(0xce8, components, &source);
    if (status != PPTXI_OK) {
        return status;
    }
    status = plex_span(0x2c10, components, &destination);
    if (status != PPTXI_OK) {
        return status;
    }
    double missing = read_real(host.rglob.data, 0);
    for (size_t i = 0; i < components; ++i) {
        if (read_real(destination, i) == missing) {
            write_word(destination, i, read_word(source, i));
        }
    }
    return PPTXI_OK;
}

pptxi_status PPTXI_MUL01I(const int64_t *datasets)
{
    static const coefficient_source sources[] = {
        {0x18b0, 12}, {0x18b8, 5}, {0x2c38, 6}, {0x2c40, 7}
    };
    return copy_for_method(pack_coefficients(datasets, 0x1920, sources, 4));
}

pptxi_status PPTXI_SIG02I(const int64_t *datasets)
{
    static const coefficient_source sources[] = {
        {0x18e0, 12}, {0x2cd8, 8}, {0x2c48, 6}, {0x2cd0, 8}
    };
    return copy_for_method(pack_coefficients(datasets, 0x1940, sources, 4));
}

pptxi_status PPTXI_MUL207(const int64_t *datasets)
{
    size_t rows, n;
    pptxi_status status = dataset_shape(datasets, host.ncomp, &rows, &n);
    if (status != PPTXI_OK || n < 2) {
        return status;
    }
    size_t words;
    if (__builtin_mul_overflow(rows, n, &words) || __builtin_mul_overflow(words, 2, &words)) {
        return PPTXI_OUT_OF_RANGE;
    }
    void *matrices[2];
    status = plex_span(0x1230, words, &matrices[0]);
    if (status != PPTXI_OK) {
        return status;
    }
    status = plex_span(0x1238, words, &matrices[1]);
    if (status != PPTXI_OK) {
        return status;
    }
    size_t stride = 2 * n * n;
    for (size_t set = 0; set < (size_t)*datasets; ++set) {
        for (size_t i = 0; i < n; ++i) {
            for (size_t j = i + 1; j < n; ++j) {
                size_t row = set * stride + 2 * (i * n + j);
                size_t column = set * stride + 2 * (j * n + i);
                for (size_t m = 0; m < 2; ++m) {
                    for (size_t k = 0; k < 2; ++k) {
                        if (read_real(matrices[m], column + k) == 0.0 &&
                            read_real(matrices[m], row + k) != 0.0) {
                            write_word(matrices[m], column + k, read_word(matrices[m], row + k));
                        }
                    }
                }
            }
        }
    }
    return PPTXI_OK;
}

pptxi_status PPTXI_MUASPI(const int64_t *datasets)
{
    if (!datasets) {
        return PPTXI_INVALID_ARGUMENT;
    }
    if (*datasets <= 0) {
        return PPTXI_OK;
    }
    if (!host.ppriv_components || !host.ppbase_pbpari) {
        return PPTXI_HOST_UNAVAILABLE;
    }
    const int64_t six = 6, five = 5, first_mode = 1, second_mode = 2;
    size_t sets = (size_t)*datasets;
    for (size_t set = 0; set < sets; ++set) {
        int64_t components = *host.ppriv_components;
        size_t stride, total;
        if (components < 0 ||
            __builtin_mul_overflow((size_t)components, (size_t)components, &stride) ||
            __builtin_mul_overflow(stride, 6, &stride) ||
            __builtin_mul_overflow(stride, set + 1, &total)) {
            return PPTXI_OUT_OF_RANGE;
        }
        void *first, *second;
        pptxi_status status = plex_span(0x29f0, total, &first);
        if (status != PPTXI_OK) {
            return status;
        }
        status = plex_span(0x29f8, total, &second);
        if (status != PPTXI_OK) {
            return status;
        }
        size_t offset = 8 * set * stride;
        host.ppbase_pbpari(&six, host.ppriv_components, (unsigned char *)first + offset,
                            &five, &first_mode);
        host.ppbase_pbpari(&six, host.ppriv_components, (unsigned char *)second + offset,
                            &five, &second_mode);
    }
    return PPTXI_OK;
}

pptxi_status PPTXI_KL204I(const int64_t *datasets)
{
    size_t rows, n;
    pptxi_status status = dataset_shape(datasets, host.ncomp, &rows, &n);
    if (status != PPTXI_OK || !rows) {
        return status;
    }
    if (!has_words(host.rglob, 1)) {
        return PPTXI_HOST_UNAVAILABLE;
    }
    if (rows > SIZE_MAX / 7) {
        return PPTXI_OUT_OF_RANGE;
    }
    void *output, *flags, *weights, *temperature, *critical;
    if ((status = plex_span(0x888, rows * 7, &output)) != PPTXI_OK ||
        (status = plex_span(0xd88, rows * 5, &flags)) != PPTXI_OK ||
        (status = plex_span(0x988, n, &weights)) != PPTXI_OK ||
        (status = plex_span(0xce8, n, &temperature)) != PPTXI_OK ||
        (status = plex_span(0xcf8, n, &critical)) != PPTXI_OK) {
        return status;
    }
    double threshold = read_real(host.rglob.data, 0);
    for (size_t row = 0; row < rows; ++row) {
        if (read_real(flags, row * 5 + 2) == 0.0 ||
            threshold > fabs(read_real(output, row * 7))) {
            continue;
        }
        size_t i = row % n;
        double t = read_real(temperature, i);
        double tc = read_real(critical, i);
        double scale = 1.11 / sqrt(read_real(weights, i));
        double middle = (t + tc) / 2.0;
        double current = 20.0 * pow(1.0 - middle / tc, 0.6666667) + 3.0;
        current *= scale;
        current /= 20.0 * pow(1.0 - t / tc, 0.6666667) + 3.0;
        double slope = (current - scale) / (middle - t);
        write_real(output, row * 7, current - middle * slope);
        write_real(output, row * 7 + 1, slope);
        for (size_t k = 2; k < 6; ++k) {
            write_real(output, row * 7 + k, 0.0);
        }
        write_real(output, row * 7 + 6, tc);
    }
    return PPTXI_OK;
}

pptxi_status PPTXI_MUV006(const int64_t *datasets)
{
    size_t rows, n;
    pptxi_status status = dataset_shape(datasets, host.ncomp, &rows, &n);
    if (status != PPTXI_OK || !rows) {
        return status;
    }
    if (!has_words(host.rglob, 1)) {
        return PPTXI_HOST_UNAVAILABLE;
    }
    void *dipole, *destination, *initial[3], *fallback[3];
    static const size_t targets[] = {0xd20, 0xea8, 0xa40};
    static const size_t defaults[] = {0xcf8, 0xea0, 0xa28};
    for (size_t k = 0; k < 3; ++k) {
        if ((status = plex_span(targets[k], rows, &initial[k])) != PPTXI_OK ||
            (status = plex_span(defaults[k], n, &fallback[k])) != PPTXI_OK) {
            return status;
        }
    }
    if ((status = plex_span(0x958, n, &dipole)) != PPTXI_OK ||
        (status = plex_span(0x960, rows, &destination)) != PPTXI_OK) {
        return status;
    }
    double missing = read_real(host.rglob.data, 0);
    for (size_t row = 0; row < rows; ++row) {
        size_t i = row % n;
        for (size_t k = 0; k < 3; ++k) {
            if (read_real(initial[k], row) >= missing) {
                write_word(initial[k], row, read_word(fallback[k], i));
            }
        }
        double p = read_real(dipole, i);
        double volume = read_real(initial[2], row);
        double temperature = read_real(initial[0], row);
        double ratio = (missing > p ? p / 3.1622777e-25 : 0.0) /
                       (missing > temperature ? temperature : 507.4);
        double value = (missing > volume ? volume * 1e-5 : 3010000.0) * 52.46;
        value *= ratio;
        value *= ratio;
        write_real(destination, row, value);
    }
    return PPTXI_OK;
}

/* The same reference-water table and derived words are used by KVLW1 and MUVLW1. */
static void initialize_reference_water(void)
{
    memcpy(host.refh2o.data, reference_water, sizeof(reference_water));
    for (size_t i = 0; i < 2; ++i) {
        double a = reference_water[16 + i];
        double b = reference_water[18 + i];
        double c = reference_water[20 + i];
        double numerator = 1.5665 - 3.0 * b;
        double q = (numerator - (1.3757 * a) * c) / (((2.7514 * 1.3757) * a) *
                                                    ((1.0 - a) * (2.0 - a)));
        double r = (numerator - (1.3757 * a) * 2.133) / ((2.7514 * a) * (1.0 - a));
        write_real(host.refh2o.data, 31 + i, q);
        write_real(host.refh2o.data, 33 + i, -r);
        write_real(host.refh2o.data, 35 + i, 0.0665 / a);
        write_real(host.refh2o.data, 37 + i, (2.0 - a) * q);
        write_real(host.refh2o.data, 39 + i, -(numerator / (2.7514 * a)));
    }
}

pptxi_status PPTXI_KVLW1(void)
{
    if (!has_words(host.refh2o, 41) || !has_words(host.h2oks0, 9) ||
        !has_words(host.h2oks1, 34)) {
        return PPTXI_HOST_UNAVAILABLE;
    }
    memcpy(PPTXI_H2OKI0, conductivity_ki0, sizeof(conductivity_ki0));
    memcpy(host.h2oks0.data, conductivity_ks0, sizeof(conductivity_ks0));
    memcpy(host.h2oks1.data, conductivity_ks1, sizeof(conductivity_ks1));
    initialize_reference_water();
    return PPTXI_OK;
}

pptxi_status PPTXI_MUVLW1(void)
{
    if (!has_words(host.refh2o, 41) || !has_words(host.h2omu0, 11)) {
        return PPTXI_HOST_UNAVAILABLE;
    }
    memcpy(host.h2omu0.data, viscosity_mu0, sizeof(viscosity_mu0));
    initialize_reference_water();
    return PPTXI_OK;
}

pptxi_status PPTXI_MUVLW2(void)
{
    if (!has_words(host.h2omu1, 46)) {
        return PPTXI_HOST_UNAVAILABLE;
    }
    memcpy(host.h2omu1.data, viscosity_mu1, sizeof(viscosity_mu1));
    return PPTXI_OK;
}

typedef enum {
    DIAG_CLSK_NEGATIVE,
    DIAG_CLSKV_ASYMMETRIC,
    DIAG_CLSKT_ASYMMETRIC,
    DIAG_MLQKIJ_ASYMMETRIC
} diagnostic_kind;

static pptxi_status emit_diagnostic(diagnostic_kind kind, size_t dataset, size_t i, size_t j,
                                    double value)
{
    static const uint8_t *const formats[] = {
        format_clsk, format_clskv, format_clskt, format_mlqkij
    };
    static const uint8_t record_descriptor[] = {0x38, 0x06, 0x0b, 1, 2, 0};
    static const uint8_t integer_descriptor[] = {0x0b, 1, 2, 0};
    static const uint8_t real_descriptor[] = {0x30, 1, 1, 0};

    bool pure = kind == DIAG_CLSK_NEGATIVE;
    bool mulqui = kind == DIAG_MLQKIJ_ASYMMETRIC;
    if (!has_words(host.global, 0xE8 / 8 + 1)) {
        return PPTXI_HOST_UNAVAILABLE;
    }
    if (!pure && read_int(host.global.data, 0xE8 / 8) == 100) {
        return PPTXI_OK;
    }
    if (!host.dms_irrchk) {
        return PPTXI_HOST_UNAVAILABLE;
    }
    const int64_t severity = 2, zero = 0, one = 1;
    const int64_t message = pure ? 3 : 2;
    const int64_t mode = pure ? 3 : kind == DIAG_CLSKT_ASYMMETRIC ? 2 : 1;
    int64_t *global = host.global.data;
    if (!host.dms_irrchk(mulqui ? "MULQ    UI      " : "MULV    05      ", &message, &mode,
                        global + 0x50 / 8, global + 0x38 / 8, &zero, &one, &severity)) {
        return PPTXI_OK;
    }
    if (!host.for_write_int_fmt || !host.for_write_int_fmt_xmit || !host.dms_errprt ||
        !host.errtwo_word || !host.error_buffer || host.error_buffer_bytes < 800 ||
        !has_words(host.ipoff4, 2)) {
        return PPTXI_HOST_UNAVAILABLE;
    }

    int64_t base = read_int(host.ipoff4.data, 1);
    int64_t first, last;
    if (base < 0 || i > (size_t)INT64_MAX / 2 || j > (size_t)INT64_MAX / 2 ||
        __builtin_add_overflow(base, (int64_t)(2 * i + 1), &first) ||
        __builtin_add_overflow(base, (int64_t)(2 * j + 1), &last) ||
        (size_t)first >= host.plex.words || (!pure && (size_t)last >= host.plex.words) ||
        (size_t)first > SIZE_MAX / 8 - 1 || (!pure && (size_t)last > SIZE_MAX / 8 - 1)) {
        return PPTXI_OUT_OF_RANGE;
    }

    uint64_t state = 0;
    pptxi_format_record record = {800, host.error_buffer, 80, *host.errtwo_word};
    if (host.for_write_int_fmt(&state, UINT64_C(0x801208384ff00), record_descriptor,
                               &record, formats[kind])) {
        return PPTXI_DIAGNOSTIC_FAILED;
    }
    const uint64_t words[] = {
        read_word(host.plex.data, (size_t)first - 1),
        read_word(host.plex.data, (size_t)first),
        *host.errtwo_word, *host.errtwo_word,
        pure ? 0 : read_word(host.plex.data, (size_t)last - 1),
        pure ? 0 : read_word(host.plex.data, (size_t)last),
        *host.errtwo_word, dataset + 1
    };
    size_t count = pure ? 3 : sizeof(words) / sizeof(words[0]);
    for (size_t k = 0; k < count; ++k) {
        if (host.for_write_int_fmt_xmit(&state, integer_descriptor, &words[k])) {
            return PPTXI_DIAGNOSTIC_FAILED;
        }
    }
    uint64_t value_word;
    memcpy(&value_word, &value, sizeof(value_word));
    if ((pure && host.for_write_int_fmt_xmit(&state, integer_descriptor, &words[7])) ||
        host.for_write_int_fmt_xmit(&state, real_descriptor, &value_word)) {
        return PPTXI_DIAGNOSTIC_FAILED;
    }
    host.dms_errprt(&severity);
    return PPTXI_OK;
}

pptxi_status PPTXI_MULQUI(const int64_t *datasets)
{
    size_t rows, n;
    pptxi_status status = dataset_shape(datasets, host.ncomp, &rows, &n);
    if (status != PPTXI_OK || !rows) {
        return status;
    }
    size_t size;
    if (__builtin_mul_overflow(rows, n, &size)) {
        return PPTXI_OUT_OF_RANGE;
    }
    void *parameters;
    status = plex_span(0x2d50, size, &parameters);
    if (status != PPTXI_OK) {
        return status;
    }
    for (size_t set = 0; set < (size_t)*datasets; ++set) {
        size_t base = set * n * n;
        for (size_t i = 0; i < n; ++i) {
            write_real(parameters, base + i * n + i, 0.0);
            for (size_t j = i + 1; j < n; ++j) {
                size_t lower = base + j * n + i;
                size_t upper = base + i * n + j;
                double other = read_real(parameters, lower);
                double chosen = read_real(parameters, upper);
                if (other != 0.0 && chosen != 0.0) {
                    if (!has_words(host.rglob, 2)) {
                        return PPTXI_HOST_UNAVAILABLE;
                    }
                    if (!(read_real(host.rglob.data, 1) >= fabs(other - chosen))) {
                        status = emit_diagnostic(DIAG_MLQKIJ_ASYMMETRIC, set, i, j, chosen);
                        if (status != PPTXI_OK) {
                            return status;
                        }
                    }
                }
                write_real(parameters, lower, chosen);
                write_real(parameters, upper, chosen);
            }
        }
    }
    return PPTXI_OK;
}

static pptxi_status choose_pair(void *matrix, size_t forward, size_t reverse,
                                 diagnostic_kind kind, size_t set, size_t i, size_t j,
                                 double *selected)
{
    double first = read_real(matrix, forward);
    double other = read_real(matrix, reverse);
    *selected = first != 0.0 ? first : other != 0.0 ? other : 0.0;
    if (first != 0.0 && other != 0.0 && first != other) {
        return emit_diagnostic(kind, set, i, j, first);
    }
    return PPTXI_OK;
}

static double scale_volume(double value, double missing)
{
    return missing > value ? value * 1000.0 : value;
}

static double molecular_weight(void *weights, size_t component, double missing)
{
    double value = read_real(weights, component);
    return missing > value ? value : 64.0;
}

pptxi_status PPTXI_MUVL05(const int64_t *datasets)
{
    size_t rows, n;
    pptxi_status status = dataset_shape(datasets, host.ncomp, &rows, &n);
    if (status != PPTXI_OK || !rows) {
        return status;
    }
    if (!has_words(host.rglob, 1)) {
        return PPTXI_HOST_UNAVAILABLE;
    }
    size_t matrix_words;
    if (__builtin_mul_overflow(rows, n, &matrix_words)) {
        return PPTXI_OUT_OF_RANGE;
    }
    void *weight, *dipole, *default_value[3], *working[3], *clsk, *root_clsk;
    void *clskt, *clskv, *outputs[5];
    static const size_t pure_inputs[] = {0xcf8, 0xdb0, 0x9c8};
    static const size_t pure_working[] = {0xd08, 0xdc0, 0x9d0};
    static const size_t pair_offsets[] = {0x80, 0x88, 0x90, 0x98, 0xa8};
    for (size_t k = 0; k < 3; ++k) {
        if ((status = plex_span(pure_inputs[k], n, &default_value[k])) != PPTXI_OK ||
            (status = plex_span(pure_working[k], rows, &working[k])) != PPTXI_OK) {
            return status;
        }
    }
    for (size_t k = 0; k < 5; ++k) {
        status = plex_span(pair_offsets[k], matrix_words, &outputs[k]);
        if (status != PPTXI_OK) {
            return status;
        }
    }
    if ((status = plex_span(0x988, n, &weight)) != PPTXI_OK ||
        (status = plex_span(0x958, n, &dipole)) != PPTXI_OK ||
        (status = plex_span(0xb0, rows, &clsk)) != PPTXI_OK ||
        (status = plex_span(0xa0, rows, &root_clsk)) != PPTXI_OK ||
        (status = plex_span(0xb8, matrix_words, &clskt)) != PPTXI_OK ||
        (status = plex_span(0xc0, matrix_words, &clskv)) != PPTXI_OK) {
        return status;
    }

    for (size_t set = 0; set < (size_t)*datasets; ++set) {
        size_t pure_base = set * n;
        size_t pair_base = pure_base * n;
        for (size_t i = 0; i < n; ++i) {
            size_t row = pure_base + i;
            double missing = read_real(host.rglob.data, 0);
            for (size_t k = 0; k < 3; ++k) {
                if (read_real(working[k], row) >= missing) {
                    write_word(working[k], row, read_word(default_value[k], i));
                }
            }
            double volume_i = scale_volume(read_real(working[1], row), missing);
            double weight_i = molecular_weight(weight, i, missing);
            double pure = read_real(clsk, row);
            if (pure >= 0.0) {
                write_real(root_clsk, row, sqrt(pure));
            } else {
                write_real(root_clsk, row, 0.0);
                status = emit_diagnostic(DIAG_CLSK_NEGATIVE, set, i, 0, pure);
                if (status != PPTXI_OK) {
                    return status;
                }
            }

            missing = read_real(host.rglob.data, 0);
            for (size_t j = 0; j <= i; ++j) {
                size_t other_row = pure_base + j;
                size_t forward = pair_base + i * n + j;
                size_t reverse = pair_base + j * n + i;
                double volume_j = scale_volume(read_real(working[1], other_row), missing);
                double weight_j = molecular_weight(weight, j, missing);
                double kv = 0.0, kt = 0.0;
                if (i != j) {
                    if ((status = choose_pair(clskv, forward, reverse, DIAG_CLSKV_ASYMMETRIC,
                                               set, i, j, &kv)) != PPTXI_OK ||
                        (status = choose_pair(clskt, forward, reverse, DIAG_CLSKT_ASYMMETRIC,
                                               set, i, j, &kt)) != PPTXI_OK) {
                        return status;
                    }
                }
                missing = read_real(host.rglob.data, 0);
                double scale = 5.0;
                if (missing > volume_i && missing > volume_j) {
                    scale = (1.0 - kv) * 0.809 * pow(volume_i * volume_j, 1.0 / 6.0);
                }
                double squared_scale = scale * scale;
                double cubed_scale = scale * squared_scale;
                double temperature = read_real(working[0], row);
                double term = 400.0;
                if (missing > temperature) {
                    term = sqrt(temperature * read_real(working[0], other_row)) * (1.0 - kt) /
                           1.2593;
                }
                double mass = sqrt(((weight_i * 2.0) * weight_j) / (weight_i + weight_j));
                double sum = read_real(working[2], row);
                double average = 50.0;
                if (missing > sum) {
                    average = ((sum + read_real(working[2], other_row)) / 2.0) * cubed_scale;
                }
                double a = read_real(dipole, i), b = read_real(dipole, j);
                double product = 0.0;
                if (missing > a && missing > b) {
                    product = (a * 3.16227766e24) * (b * 3.16227766e24);
                }
                double values[] = {
                    cubed_scale, term * cubed_scale, (squared_scale * term) * mass,
                    (product * product) / cubed_scale, average
                };
                for (size_t k = 0; k < sizeof(values) / sizeof(values[0]); ++k) {
                    write_real(outputs[k], forward, values[k]);
                }
                if (i != j) {
                    for (size_t k = 0; k < sizeof(values) / sizeof(values[0]); ++k) {
                        write_word(outputs[k], reverse, read_word(outputs[k], forward));
                    }
                }
            }
        }
    }
    return PPTXI_OK;
}
