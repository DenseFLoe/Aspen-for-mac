#include "aspen_ngp_utilities.h"

#include <string.h>

enum {
    CHARS_PER_WORD = 4,
    BYTES_PER_WORD = 8,
    MAX_PACKED_WORDS = INT32_MAX / BYTES_PER_WORD,
    MAX_TEXT_LENGTH = INT32_MAX - (CHARS_PER_WORD - 1)
};

size_t aspen_ngp_hollerith_decode(int64_t value, uint16_t out[4])
{
    uint32_t word = (uint32_t)value;
    /* The source compares the whole signed Int32, allowing some low bytes
     * outside printable ASCII when the word as a whole is in range. */
    if (word < UINT32_C(0x20202020) || word > UINT32_C(0x7F7F7F7F)) {
        return 0;
    }
    if (out != NULL) {
        for (size_t index = 0; index < CHARS_PER_WORD; ++index) {
            out[index] = (uint16_t)((word >> (index * 8)) & 0xff);
        }
    }
    return CHARS_PER_WORD;
}

typedef enum {
    INT32_LIST,
    RAW_LIST,
    BOXED_LIST
} WordListKind;

static int64_t word_at(const void *values, size_t index, WordListKind kind)
{
    switch (kind) {
    case INT32_LIST:
        return ((const int32_t *)values)[index];
    case BOXED_LIST:
        return ((const AspenNgpBoxedValue *)values)[index].int32_value;
    case RAW_LIST:
        return ((const AspenNgpRawInteger *)values)[index];
    }
    return 0;
}

static AspenNgpStatus decode_list(const void *values, size_t count, WordListKind kind,
                                 uint16_t *out, size_t capacity, size_t *written)
{
    if (written == NULL) {
        return ASPEN_NGP_NULL_ARGUMENT;
    }
    *written = 0;
    if (values == NULL || (out == NULL && capacity != 0)) {
        return ASPEN_NGP_NULL_ARGUMENT;
    }
    if (count > SIZE_MAX / (CHARS_PER_WORD * sizeof(uint16_t))) {
        return ASPEN_NGP_OUT_OF_RANGE;
    }

    size_t needed = 0;
    for (size_t index = 0; index < count; ++index) {
        if (kind == BOXED_LIST) {
            int32_t value_kind = ((const AspenNgpBoxedValue *)values)[index].kind;
            if (value_kind != ASPEN_NGP_BOXED_INT32) {
                return value_kind == ASPEN_NGP_BOXED_NULL ? ASPEN_NGP_NULL_ARGUMENT :
                                                            ASPEN_NGP_INVALID_CAST;
            }
        }
        needed += aspen_ngp_hollerith_decode(word_at(values, index, kind), NULL);
    }
    *written = needed;
    if (out == NULL) {
        return ASPEN_NGP_OK;
    }
    if (capacity < needed) {
        return ASPEN_NGP_BUFFER_TOO_SMALL;
    }
    for (size_t index = 0; index < count; ++index) {
        out += aspen_ngp_hollerith_decode(word_at(values, index, kind), out);
    }
    return ASPEN_NGP_OK;
}

AspenNgpStatus aspen_ngp_hollerith_decode_int32_list(const int32_t *values, size_t count,
                                                   uint16_t *out, size_t capacity,
                                                   size_t *written)
{
    return decode_list(values, count, INT32_LIST, out, capacity, written);
}

AspenNgpStatus aspen_ngp_hollerith_decode_raw_list(const AspenNgpRawInteger *values, size_t count,
                                                 uint16_t *out, size_t capacity, size_t *written)
{
    return decode_list(values, count, RAW_LIST, out, capacity, written);
}

AspenNgpStatus aspen_ngp_hollerith_decode_objects(const AspenNgpBoxedValue *values, size_t count,
                                                uint16_t *out, size_t capacity, size_t *written)
{
    return decode_list(values, count, BOXED_LIST, out, capacity, written);
}

static AspenNgpRawInteger pack_word(const uint16_t *text, size_t length, size_t min_length,
                                   size_t start, uint16_t pad)
{
    uint64_t bits = 0;
    for (size_t index = 0; index < BYTES_PER_WORD; ++index) {
        uint8_t byte = (uint8_t)pad;
        if (index < CHARS_PER_WORD) {
            size_t position = start + index;
            if (position < length) {
                uint16_t character = text[position];
                byte = character <= 0x7f ? (uint8_t)character : '?';
            } else if (position < min_length) {
                byte = ' ';
            }
        }
        bits |= (uint64_t)byte << (8 * index);
    }

    AspenNgpRawInteger word;
    memcpy(&word, &bits, sizeof(word));
    return word;
}

AspenNgpStatus aspen_ngp_hollerith_encode(const uint16_t *text, size_t length, uint16_t pad,
                                        const int32_t *num_words, AspenNgpRawInteger *out,
                                        size_t capacity, size_t *written)
{
    if (written == NULL) {
        return ASPEN_NGP_NULL_ARGUMENT;
    }
    *written = 0;
    if ((text == NULL && (length != 0 || num_words == NULL)) ||
        (out == NULL && capacity != 0)) {
        return ASPEN_NGP_NULL_ARGUMENT;
    }
    if (length > MAX_TEXT_LENGTH) {
        return ASPEN_NGP_OUT_OF_RANGE;
    }
    size_t default_count = (length + CHARS_PER_WORD - 1) / CHARS_PER_WORD;
    int32_t count = num_words != NULL ? *num_words : (int32_t)default_count;
    if (count < 0 || count > MAX_PACKED_WORDS) {
        return ASPEN_NGP_OUT_OF_RANGE;
    }
    if (text == NULL && count != 0) {
        return ASPEN_NGP_NULL_ARGUMENT;
    }
    *written = (size_t)count;
    if (out == NULL) {
        return ASPEN_NGP_OK;
    }
    if (capacity < (size_t)count) {
        return ASPEN_NGP_BUFFER_TOO_SMALL;
    }
    for (size_t index = 0; index < (size_t)count; ++index) {
        out[index] = pack_word(text, length, 0, index * CHARS_PER_WORD, pad);
    }
    return ASPEN_NGP_OK;
}

AspenNgpStatus aspen_ngp_get_word(const uint16_t *name, size_t length, int32_t index,
                                 uint16_t pad, AspenNgpRawInteger *out)
{
    if (out == NULL || (name == NULL && length != 0)) {
        return ASPEN_NGP_NULL_ARGUMENT;
    }
    if (length > MAX_TEXT_LENGTH) {
        return ASPEN_NGP_OUT_OF_RANGE;
    }
    const size_t min_length = 2 * CHARS_PER_WORD;
    size_t padded_length = length < min_length ? min_length : length;
    size_t count = (padded_length + CHARS_PER_WORD - 1) / CHARS_PER_WORD;
    if (index < 0 || (size_t)index >= count || count > MAX_PACKED_WORDS) {
        return ASPEN_NGP_OUT_OF_RANGE;
    }
    *out = pack_word(name, length, min_length, (size_t)index * CHARS_PER_WORD, pad);
    return ASPEN_NGP_OK;
}

AspenNgpStatus aspen_ngp_first_word(const uint16_t *name, size_t length, AspenNgpRawInteger *out)
{
    return aspen_ngp_get_word(name, length, 0, ' ', out);
}

AspenNgpStatus aspen_ngp_second_word(const uint16_t *name, size_t length, AspenNgpRawInteger *out)
{
    return aspen_ngp_get_word(name, length, 1, ' ', out);
}
