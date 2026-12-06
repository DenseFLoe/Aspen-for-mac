#include "zeifms.h"
#include "formats.h"

#include <limits.h>
#include <string.h>

enum {
    INPUT_UNIT, REPORT_UNIT, LIBRARY_UNIT, GET_UNIT, PACK_UNIT_ONE, PACK_UNIT_TWO,
    PACK_UNIT_SELECTOR, INSERT_UNIT
};
enum { LAST_DIRECTORY, NEXT_DIRECTORY, NEXT_RECORD, DIRECTORY_SIZE };
enum { FOUND, MISSING, BAD_COMMAND };
enum { NAME_CELLS = 6 };

static const int64_t blank_cell = INT64_C(0x2020202020202020);
#define CHARACTER(ch) (INT64_C(0x2020202020202000) | (ch))

int64_t IFMS_LUNITS[8];
int64_t IFMS_IFCHEK[1];
int64_t IFMS_IFHEAD[4];

static ZeifmsRuntime runtime;
static int64_t format_version;
static int64_t token_length;
static int64_t blank;
static int64_t digit_cells[10];
static int64_t end_cells[NAME_CELLS];

#define WORD_COUNT(array) (sizeof(array) / sizeof((array)[0]))
#define FORMAT(name, address) address, format_##name, WORD_COUNT(format_##name)
#define NO_FORMAT 0, NULL, 0

typedef struct {
    int64_t name[NAME_CELLS];
    int64_t first_record;
    int64_t length;
} DirectoryEntry;

static ZeifmsField integer(int64_t *value)
{
    return (ZeifmsField){ZEIFMS_INTEGER, 1, {.cells = value}};
}

static ZeifmsField cells(int64_t *value, size_t count)
{
    return (ZeifmsField){ZEIFMS_CHARACTER_CELLS, count, {.cells = value}};
}

static ZeifmsField literal(const char *value, size_t count)
{
    return (ZeifmsField){ZEIFMS_LITERAL, count, {.literal = value}};
}

int zeifms_set_runtime(const ZeifmsRuntime *new_runtime)
{
    if (new_runtime && (new_runtime->size < sizeof(runtime) || !new_runtime->transfer))
        return ZEIFMS_INVALID_ARGUMENT;
    runtime = new_runtime ? *new_runtime : (ZeifmsRuntime){0};
    return 0;
}

static int transfer(ZeifmsOperation operation, int64_t unit, int64_t record,
                    uint32_t rva, const uint32_t *format, size_t word_count,
                    bool iostat, const ZeifmsField *fields, size_t field_count)
{
    if (!runtime.transfer)
        return ZEIFMS_RUNTIME_UNAVAILABLE;
    const ZeifmsRequest request = {
        operation, (int32_t)unit, record, rva, format, word_count, iostat, fields, field_count
    };
    return runtime.transfer(runtime.context, &request);
}

static int report(uint32_t rva, const uint32_t *format, size_t words,
                  const ZeifmsField *fields, size_t count)
{
    return transfer(ZEIFMS_WRITE_SEQUENTIAL, IFMS_LUNITS[REPORT_UNIT], 0,
                    rva, format, words, false, fields, count);
}

static int change_case(int64_t *line, int64_t count)
{
    if (!runtime.change_case)
        return ZEIFMS_RUNTIME_UNAVAILABLE;
    return runtime.change_case(runtime.context, line, count, 1);
}

static void pad_cells(int64_t *word, int64_t used, int64_t size)
{
    for (int64_t index = used; index < size; ++index)
        word[index] = blank;
}

void IFMS_IFMSBK(void)
{
    IFMS_LUNITS[PACK_UNIT_ONE] = 19;
    IFMS_LUNITS[PACK_UNIT_TWO] = 20;
    blank = blank_cell;
    format_version = -1;
    for (size_t i = 0; i < WORD_COUNT(digit_cells); ++i)
        digit_cells[i] = CHARACTER("1234567890"[i]);
    end_cells[0] = CHARACTER('E');
    end_cells[1] = CHARACTER('N');
    end_cells[2] = CHARACTER('D');
    pad_cells(end_cells, 3, NAME_CELLS);
}

static bool same_cells(const int64_t *left, const int64_t *right, int64_t count)
{
    for (int64_t index = 0; index < count; ++index) {
        if (left[index] != right[index])
            return false;
    }
    return true;
}

void IFMS_CMPR2V(const int64_t *left, const int64_t *right, int64_t *equal,
                 const int64_t *count)
{
    *equal = same_cells(left, right, *count) ? -1 : 0;
}

void IFMS_FNDWRD(const int64_t *line, int64_t *word, const int64_t *length,
                 const int64_t *start, const int64_t *nth, int64_t *missing)
{
    int64_t remaining = *nth;
    *missing = 0;
    if (remaining <= 0)
        return;
    if (*start < 1) {
        *missing = 1;
        return;
    }
    int64_t index = *start - 1;
    const int64_t end = *length;
    while (index < end) {
        while (index < end && line[index] == blank)
            ++index;
        if (index == end)
            break;
        token_length = 0;
        while (index < end && line[index] != blank)
            word[token_length++] = line[index++];
        if (--remaining == 0)
            return;
    }
    *missing = 1;
}

static void parse_directory_size(const int64_t *word, int64_t *size, int64_t *status)
{
    uint64_t place = 1;
    uint64_t value = 0;
    *size = 0;
    for (int64_t index = token_length; index > 0; --index) {
        const int64_t character = word[index - 1];
        if (character == CHARACTER('-')) {
            *status = 4;
            return;
        }
        size_t digit = 0;
        while (digit < WORD_COUNT(digit_cells) && digit_cells[digit] != character)
            ++digit;
        if (digit == WORD_COUNT(digit_cells)) {
            *status = 5;
            return;
        }
        value += place * ((digit + 1) % 10);
        place *= 10;
        *size = (int64_t)value;
    }
}

int IFMS_DEFFLE(const int64_t *selector, const int64_t *unit, const int64_t *mode)
{
    (void)selector;
    (void)unit;
    if (!runtime.dms_global)
        return ZEIFMS_RUNTIME_UNAVAILABLE;
    const int64_t dms_mode = runtime.dms_global[34];
    if (dms_mode > 0 && dms_mode != 3)
        return 0;
    int64_t record_length = ZEIFMS_CELLS_PER_RECORD;
    ZeifmsField fields[] = {
        literal("DIRECT", 6), literal("FORMATTED", 9), literal("UNKNOWN", 7),
        integer(&record_length)
    };
    const int open_unit = (int32_t)*mode == 2 ? 20 : 19;
    return transfer(ZEIFMS_OPEN_DIRECT, open_unit, 0, FORMAT(open_direct, 0x5240),
                    false, fields, WORD_COUNT(fields));
}

static int directory_io(ZeifmsOperation operation, int64_t unit, int64_t record,
                        DirectoryEntry *entry)
{
    ZeifmsField fields[] = {
        cells(entry->name, NAME_CELLS), integer(&entry->first_record), integer(&entry->length)
    };
    if (format_version == 1)
        return transfer(operation, unit, record, FORMAT(directory_current, 0x7350),
                        false, fields, WORD_COUNT(fields));
    return transfer(operation, unit, record, FORMAT(directory_legacy, 0x737c),
                    false, fields, WORD_COUNT(fields));
}

static int record_io(ZeifmsOperation operation, int64_t unit, int64_t record,
                     int64_t buffer[ZEIFMS_CELLS_PER_RECORD])
{
    ZeifmsField field = cells(buffer, ZEIFMS_CELLS_PER_RECORD);
    return transfer(operation, unit, record, FORMAT(library_record, 0x703c),
                    false, &field, 1);
}

static int blank_directory_record(int64_t unit, int64_t record)
{
    return transfer(ZEIFMS_WRITE_DIRECT, unit, record, FORMAT(blank_directory, 0x7050),
                    false, NULL, 0);
}

static int write_first_record(int64_t unit, int64_t head[4])
{
    int64_t version = 1;
    ZeifmsField fields[] = {
        integer(&head[LAST_DIRECTORY]), integer(&head[NEXT_DIRECTORY]),
        integer(&head[NEXT_RECORD]), integer(&head[DIRECTORY_SIZE]), integer(&version)
    };
    return transfer(ZEIFMS_WRITE_DIRECT, unit, 1, FORMAT(write_header, 0x7458),
                    false, fields, WORD_COUNT(fields));
}

int IFMS_FSTREC(const int64_t *mode, const int64_t *unit, int64_t *status)
{
    *status = 0;
    if ((int32_t)*mode == 2) {
        int result = write_first_record(*unit, IFMS_IFHEAD);
        if (!result)
            format_version = 1;
        return result;
    }
    ZeifmsField fields[] = {
        integer(&IFMS_IFHEAD[LAST_DIRECTORY]), integer(&IFMS_IFHEAD[NEXT_DIRECTORY]),
        integer(&IFMS_IFHEAD[NEXT_RECORD]), integer(&IFMS_IFHEAD[DIRECTORY_SIZE]),
        integer(&format_version)
    };
    int result = transfer(ZEIFMS_READ_DIRECT, *unit, 1, FORMAT(probe_header, 0x74e4),
                          true, &fields[4], 1);
    if (result == ZEIFMS_RUNTIME_UNAVAILABLE)
        return result;
    if (result <= 0) {
        if (format_version == 1)
            result = transfer(ZEIFMS_READ_DIRECT, *unit, 1, FORMAT(read_current_header, 0x74a4),
                              true, fields, 4);
        else
            result = transfer(ZEIFMS_READ_DIRECT, *unit, 1, FORMAT(read_legacy_header, 0x7504),
                              true, fields, 4);
    }
    if (result > 0) {
        *status = 1;
        return report(FORMAT(first_command, 0x73c8), NULL, 0);
    }
    return 0;
}

static int find_entry(const int64_t *line, int64_t *word, int64_t *status, int64_t *record)
{
    const int64_t length = ZEIFMS_COMMAND_CELLS, start = 1, second = 2;
    int64_t missing;
    IFMS_FNDWRD(line, word, &length, &start, &second, &missing);
    if (missing) {
        *status = BAD_COMMAND;
        return 0;
    }
    pad_cells(word, token_length, NAME_CELLS);
    *status = MISSING;
    const int64_t last = IFMS_IFHEAD[LAST_DIRECTORY];
    *record = 2;
    if (last <= 0)
        return 0;
    for (;;) {
        DirectoryEntry entry = {0};
        int result = directory_io(ZEIFMS_READ_DIRECT, IFMS_LUNITS[LIBRARY_UNIT], *record, &entry);
        if (result)
            return result;
        IFMS_IFCHEK[0] = entry.length;
        if (same_cells(word, entry.name, NAME_CELLS)) {
            *status = FOUND;
            return 0;
        }
        if (*record == INT64_MAX)
            return ZEIFMS_INVALID_ARGUMENT;
        if ((*record)++ > last)
            return 0;
    }
}

int IFMS_CHE(const int64_t *line, int64_t *word, int64_t *status)
{
    int64_t record;
    return find_entry(line, word, status, &record);
}

int IFMS_DEL(const int64_t *line, int64_t *word, int64_t *status)
{
    int64_t record;
    int result = find_entry(line, word, status, &record);
    if (result || *status != FOUND)
        return result;
    DirectoryEntry entry = {0};
    result = directory_io(ZEIFMS_READ_DIRECT, IFMS_LUNITS[LIBRARY_UNIT], record, &entry);
    if (result)
        return result;
    const int64_t empty_name[] = {
        CHARACTER(' '), CHARACTER('E'), CHARACTER('M'),
        CHARACTER('P'), CHARACTER('T'), CHARACTER('Y')
    };
    memcpy(entry.name, empty_name, sizeof(entry.name));
    entry.first_record = 0;
    return directory_io(ZEIFMS_WRITE_DIRECT, IFMS_LUNITS[LIBRARY_UNIT], record, &entry);
}

int IFMS_GET(const int64_t *line, int64_t *word, int64_t *status)
{
    int64_t record;
    int result = find_entry(line, word, status, &record);
    if (result || *status != FOUND)
        return result;
    DirectoryEntry entry = {0};
    result = directory_io(ZEIFMS_READ_DIRECT, IFMS_LUNITS[LIBRARY_UNIT], record, &entry);
    if (result)
        return result;
    int64_t buffer[ZEIFMS_CELLS_PER_RECORD] = {0};
    const ZeifmsField field = cells(buffer, WORD_COUNT(buffer));
    for (int64_t index = 0; index < entry.length; ++index) {
        result = record_io(ZEIFMS_READ_DIRECT, IFMS_LUNITS[LIBRARY_UNIT], entry.first_record, buffer);
        if (result)
            return result;
        result = transfer(ZEIFMS_WRITE_SEQUENTIAL, IFMS_LUNITS[GET_UNIT], 0,
                          FORMAT(get_row, 0x7544), false, &field, 1);
        if (result)
            return result;
        if (entry.first_record == INT64_MAX)
            return ZEIFMS_INVALID_ARGUMENT;
        ++entry.first_record;
    }
    return 0;
}

int IFMS_DUM(void)
{
    int64_t buffer[ZEIFMS_CELLS_PER_RECORD] = {0};
    const ZeifmsField field = cells(buffer, WORD_COUNT(buffer));
    const int64_t next_record = IFMS_IFHEAD[NEXT_RECORD];
    for (int64_t record = 1; record < next_record; ++record) {
        int result = record_io(ZEIFMS_READ_DIRECT, IFMS_LUNITS[LIBRARY_UNIT], record, buffer);
        if (!result)
            result = report(FORMAT(dump_row, 0x73a8), &field, 1);
        if (result)
            return result;
    }
    return 0;
}

int IFMS_NUM(int64_t *count)
{
    *count = 0;
    const int64_t last = IFMS_IFHEAD[LAST_DIRECTORY];
    if (last <= 0)
        return 0;
    for (int64_t record = 2;; ++record) {
        DirectoryEntry entry = {0};
        int result = directory_io(ZEIFMS_READ_DIRECT, IFMS_LUNITS[LIBRARY_UNIT], record, &entry);
        if (result)
            return result;
        *count += entry.first_record != 0;
        if (record > last)
            return 0;
        if (record == INT64_MAX)
            return ZEIFMS_INVALID_ARGUMENT;
    }
}

static int recoverable(int64_t amount,
                       uint32_t one_rva, const uint32_t *one, size_t one_words,
                       uint32_t many_rva, const uint32_t *many, size_t many_words)
{
    ZeifmsField field = integer(&amount);
    if (amount == 1)
        return report(one_rva, one, one_words, &field, 1);
    if (amount >= 2)
        return report(many_rva, many, many_words, &field, 1);
    return 0;
}

int IFMS_DIR(const int64_t *capacity)
{
    const int64_t last = IFMS_IFHEAD[LAST_DIRECTORY];
    int64_t active;
    int result = IFMS_NUM(&active);
    if (!result && active > 0)
        result = report(FORMAT(directory_heading, 0x732c), NULL, 0);
    if (result)
        return result;
    if (last == INT64_MAX || IFMS_IFHEAD[NEXT_DIRECTORY] < INT64_MIN + 2 ||
        IFMS_IFHEAD[NEXT_RECORD] == INT64_MIN)
        return ZEIFMS_INVALID_ARGUMENT;
    int64_t recoverable_records = 0;
    int64_t recoverable_entries = 0;
    for (int64_t record = 1; record <= last; ++record) {
        DirectoryEntry entry = {0};
        result = directory_io(ZEIFMS_READ_DIRECT, IFMS_LUNITS[LIBRARY_UNIT], record + 1, &entry);
        if (result)
            return result;
        if (entry.first_record == 0) {
            if (__builtin_add_overflow(recoverable_records, entry.length, &recoverable_records))
                return ZEIFMS_INVALID_ARGUMENT;
            ++recoverable_entries;
        } else {
            ZeifmsField fields[] = {cells(entry.name, NAME_CELLS), integer(&entry.length)};
            result = report(FORMAT(directory_row, 0x72f8), fields, WORD_COUNT(fields));
            if (result)
                return result;
        }
    }
    ZeifmsField count_field = integer(&active);
    result = report(FORMAT(insert_count, 0x70b0), &count_field, 1);
    int64_t used_entries = IFMS_IFHEAD[NEXT_DIRECTORY] - 2;
    int64_t used_records = IFMS_IFHEAD[NEXT_RECORD] - 1;
    int64_t allocated = *capacity;
    ZeifmsField directory_usage[] = {
        integer(&used_entries), integer(&IFMS_IFHEAD[DIRECTORY_SIZE])
    };
    if (!result && used_entries == 1)
        result = report(FORMAT(directory_usage_one, 0x7250), directory_usage, 2);
    if (!result && used_entries >= 2)
        result = report(FORMAT(directory_usage_many, 0x72a4), directory_usage, 2);
    ZeifmsField library_usage[] = {integer(&used_records), integer(&allocated)};
    if (!result)
        result = report(FORMAT(library_usage, 0x71fc), library_usage, 2);
    if (!result)
        result = recoverable(recoverable_records, FORMAT(recoverable_library_one, 0x7168),
                             FORMAT(recoverable_library_many, 0x71b0));
    if (!result)
        result = recoverable(recoverable_entries, FORMAT(recoverable_directory_one, 0x70e0),
                             FORMAT(recoverable_directory_many, 0x7124));
    return result;
}

static void read_directory_size(const int64_t *line, int64_t *size, int64_t *status)
{
    const int64_t length = ZEIFMS_COMMAND_CELLS, start = 1, second = 2;
    int64_t word[ZEIFMS_COMMAND_CELLS];
    IFMS_FNDWRD(line, word, &length, &start, &second, status);
    if (*status == 0)
        parse_directory_size(word, size, status);
}

int IFMS_INI(const int64_t *line, int64_t *status, const int64_t *limit)
{
    int64_t size;
    read_directory_size(line, &size, status);
    if (*status)
        return 0;
    IFMS_IFHEAD[DIRECTORY_SIZE] = size;
    if (size == 0) {
        *status = 3;
        return 0;
    }
    if (size >= *limit) {
        *status = 6;
        return 0;
    }
    int result = report(FORMAT(confirm_initialize, 0x83ac), NULL, 0);
    if (result)
        return result;
    int64_t confirmation[5] = {0};
    ZeifmsField field = cells(confirmation, WORD_COUNT(confirmation));
    result = transfer(ZEIFMS_READ_SEQUENTIAL, IFMS_LUNITS[INPUT_UNIT], 0,
                      FORMAT(read_confirmation, 0x8398), false, &field, 1);
    if (!result)
        result = change_case(confirmation, 1);
    if (result)
        return result;
    if (confirmation[0] != CHARACTER('Y')) {
        *status = 2;
        return 0;
    }
    if (size > INT64_MAX - 2)
        return ZEIFMS_INVALID_ARGUMENT;
    IFMS_IFHEAD[LAST_DIRECTORY] = 0;
    IFMS_IFHEAD[NEXT_DIRECTORY] = 2;
    IFMS_IFHEAD[NEXT_RECORD] = size + 2;
    const int64_t write = 2;
    int64_t header_status;
    const int64_t unit = IFMS_LUNITS[LIBRARY_UNIT];
    result = IFMS_FSTREC(&write, &unit, &header_status);
    if (result || size <= 0)
        return result;
    /* The original loop writes record 2 even for a directory of size one. */
    for (int64_t record = 2;; ++record) {
        result = blank_directory_record(unit, record);
        if (result || record >= size)
            return result;
    }
}

static bool embedded_script(const int64_t *line)
{
    static const int64_t script[] = {
        CHARACTER('S'), CHARACTER('C'), CHARACTER('R'), CHARACTER('I'), CHARACTER('P')
    };
    if (line[0] != CHARACTER('E') || line[1] != CHARACTER('B'))
        return false;
    const int offset = line[2] == CHARACTER('-') ? 3 : 2;
    return same_cells(line + offset, script, WORD_COUNT(script));
}

static int add_stop(int64_t *word, bool eof)
{
    size_t length = token_length > 0 ? (size_t)token_length : 0;
    ZeifmsField fields[] = {
        literal(eof ? " END OF FILE REACHED WHILE ADDING INSERT "
                    : " READ ERROR ENCOUNTERED WHILE ADDING INSERT ", eof ? 41 : 44),
        cells(word, length)
    };
    int result;
    if (eof) {
        result = report(FORMAT(insert_eof, 0x827c), fields, 2);
    } else {
        result = report(FORMAT(insert_read_error, 0x8294), fields, 2);
        ZeifmsField missing = literal(" THE INSERT FILE IS EITHER MISSING OR NOT SPECIFIED", 51);
        if (!result)
            result = report(FORMAT(insert_missing, 0x82ac), &missing, 1);
    }
    if (result)
        return result;
    if (!runtime.stop)
        return ZEIFMS_RUNTIME_UNAVAILABLE;
    runtime.stop(runtime.context, eof ? "16" : "32", eof ? 16 : 32);
    return ZEIFMS_STOP_REQUESTED;
}

static int bad_end_message(int64_t *word)
{
    ZeifmsField fields[] = {
        literal(" THE \"END\" STATEMENT CONTAINS NON-BLANK CHARACTERS IN INSERT ", 61),
        cells(word, (size_t)token_length + 1)
    };
    int result = report(FORMAT(bad_end_message, 0x8258), fields, 2);
    ZeifmsField hint = literal(" THIS MAY BE DUE TO A MISSING END-OF-LINE CHARACTER", 51);
    return result ? result : report(FORMAT(missing_eol_message, 0x8270), &hint, 1);
}

int IFMS_IFADD(const int64_t *line, int64_t *word, int64_t *status, const int64_t *limit)
{
    int result = IFMS_CHE(line, word, status);
    if (result || *status != MISSING)
        return result;
    if (token_length >= 7) {
        ZeifmsField name_field = cells(word, (size_t)token_length);
        result = report(FORMAT(long_insert_name, 0x81b8), &name_field, 1);
        if (result)
            return result;
    }
    if (IFMS_IFHEAD[DIRECTORY_SIZE] == INT64_MAX)
        return ZEIFMS_INVALID_ARGUMENT;
    if (IFMS_IFHEAD[NEXT_DIRECTORY] > IFMS_IFHEAD[DIRECTORY_SIZE] + 1) {
        *status = 4;
        return 0;
    }

    DirectoryEntry entry = {.first_record = IFMS_IFHEAD[NEXT_RECORD]};
    memcpy(entry.name, word, sizeof(entry.name));
    IFMS_IFCHEK[0] = 0;
    int64_t input[ZEIFMS_CELLS_PER_RECORD] = {0};
    int64_t keyword[ZEIFMS_COMMAND_CELLS + 1] = {0};
    keyword[0] = blank;
    const int64_t scan_length = ZEIFMS_COMMAND_CELLS, start = 1, first = 1;
    const int64_t library_unit = IFMS_LUNITS[LIBRARY_UNIT];
    const int64_t input_unit = IFMS_LUNITS[INSERT_UNIT];
    const ZeifmsField field = cells(input, WORD_COUNT(input));
    bool in_script = false;
    for (;;) {
        result = transfer(ZEIFMS_READ_SEQUENTIAL, input_unit, 0,
                          FORMAT(read_insert, 0x8244), true, &field, 1);
        if (result == ZEIFMS_RUNTIME_UNAVAILABLE)
            return result;
        if (result == -1) {
            if (!runtime.dms_global)
                return ZEIFMS_RUNTIME_UNAVAILABLE;
            if (runtime.dms_global[34] == -1)
                continue;
            return add_stop(word, true);
        }
        if (result > 0)
            return add_stop(word, false);

        if (input[0] == CHARACTER(';') || input[0] == blank) {
            if (!in_script)
                result = change_case(input, ZEIFMS_CELLS_PER_RECORD);
        } else {
            result = change_case(input, ZEIFMS_CELLS_PER_RECORD);
            if (result)
                return result;
            in_script = embedded_script(input);
            if (!in_script)
                result = change_case(input, ZEIFMS_CELLS_PER_RECORD);
        }
        if (result)
            return result;
        if (IFMS_IFHEAD[NEXT_RECORD] == INT64_MAX)
            return ZEIFMS_INVALID_ARGUMENT;
        result = record_io(ZEIFMS_WRITE_DIRECT, library_unit, IFMS_IFHEAD[NEXT_RECORD], input);
        if (result)
            return result;
        ++IFMS_IFHEAD[NEXT_RECORD];
        ++IFMS_IFCHEK[0];
        if (IFMS_IFHEAD[NEXT_RECORD] >= *limit) {
            result = transfer(ZEIFMS_REWIND, input_unit, 0, NO_FORMAT, false, NULL, 0);
            IFMS_IFHEAD[NEXT_RECORD] = entry.first_record;
            *status = 3;
            return result;
        }

        int64_t missing;
        IFMS_FNDWRD(input, keyword, &scan_length, &start, &first, &missing);
        pad_cells(keyword, token_length, NAME_CELLS);
        if (same_cells(keyword, end_cells, 3)) {
            const int64_t end_hier[] = {
                CHARACTER('E'), CHARACTER('N'), CHARACTER('D'), CHARACTER('H'),
                CHARACTER('I'), CHARACTER('E'), CHARACTER('R')
            };
            if (same_cells(keyword, end_hier, WORD_COUNT(end_hier)))
                continue;
            if (!same_cells(keyword, end_cells, NAME_CELLS)) {
                result = bad_end_message(word);
                if (result)
                    return result;
            }
            break;
        }
    }

    if (IFMS_IFHEAD[NEXT_DIRECTORY] == INT64_MAX || IFMS_IFHEAD[LAST_DIRECTORY] == INT64_MAX)
        return ZEIFMS_INVALID_ARGUMENT;
    entry.length = IFMS_IFCHEK[0];
    result = directory_io(ZEIFMS_WRITE_DIRECT, library_unit, IFMS_IFHEAD[NEXT_DIRECTORY], &entry);
    if (result)
        return result;
    ++IFMS_IFHEAD[NEXT_DIRECTORY];
    ++IFMS_IFHEAD[LAST_DIRECTORY];
    const int64_t write = 2;
    int64_t header_status;
    return IFMS_FSTREC(&write, &library_unit, &header_status);
}

int IFMS_REP(const int64_t *line, int64_t *word, int64_t *status, const int64_t *limit)
{
    int result = IFMS_DEL(line, word, status);
    if (!result)
        result = IFMS_IFADD(line, word, status, limit);
    if (!result && *status == MISSING)
        *status = FOUND;
    return result;
}

static int copy_insert(DirectoryEntry *entry, int64_t source_unit,
                       int64_t target_unit, int64_t *target_record)
{
    int64_t buffer[ZEIFMS_CELLS_PER_RECORD] = {0};
    int64_t source_record = entry->first_record;
    entry->first_record = *target_record;
    for (int64_t row = 0; row < entry->length; ++row) {
        if (source_record == INT64_MAX || *target_record == INT64_MAX)
            return ZEIFMS_INVALID_ARGUMENT;
        int result = record_io(ZEIFMS_READ_DIRECT, source_unit, source_record, buffer);
        if (!result)
            result = record_io(ZEIFMS_WRITE_DIRECT, target_unit, *target_record, buffer);
        if (result)
            return result;
        ++source_record;
        ++*target_record;
    }
    return 0;
}

int IFMS_PAC(const int64_t *line, int64_t *status, const int64_t *limit)
{
    int64_t active;
    int result = IFMS_NUM(&active);
    if (result)
        return result;
    int64_t size;
    read_directory_size(line, &size, status);
    if (*status)
        return 0;
    if (size <= active) {
        *status = 3;
        return 0;
    }
    if (size >= *limit) {
        IFMS_IFHEAD[DIRECTORY_SIZE] = size;
        *status = 6;
        return 0;
    }
    const int64_t selector = IFMS_LUNITS[PACK_UNIT_SELECTOR];
    if (selector < 0 || selector > 2 || size > INT64_MAX - 2 ||
        IFMS_IFHEAD[LAST_DIRECTORY] == INT64_MAX)
        return ZEIFMS_INVALID_ARGUMENT;
    const int64_t target_selector = 3 - selector;
    const int64_t target_unit = IFMS_LUNITS[PACK_UNIT_ONE + 2 - selector];
    const int64_t source_unit = IFMS_LUNITS[LIBRARY_UNIT];
    result = IFMS_DEFFLE(limit, &target_unit, &target_selector);
    if (result)
        return result;
    const int64_t last = IFMS_IFHEAD[LAST_DIRECTORY];
    int64_t target_directory = 2;
    int64_t target_record = size + 2;
    for (int64_t index = 1; index <= last; ++index) {
        DirectoryEntry entry = {0};
        result = directory_io(ZEIFMS_READ_DIRECT, source_unit, index + 1, &entry);
        if (result)
            return result;
        if (entry.first_record == 0)
            continue;
        result = copy_insert(&entry, source_unit, target_unit, &target_record);
        if (!result)
            result = directory_io(ZEIFMS_WRITE_DIRECT, target_unit, target_directory, &entry);
        if (result)
            return result;
        ++target_directory;
    }

    int64_t target_header[] = {active, target_directory, target_record, size};
    result = write_first_record(target_unit, target_header);
    if (result)
        return result;
    if (target_directory <= size + 1) {
        for (int64_t record = target_directory;; ++record) {
            result = blank_directory_record(target_unit, record);
            if (result || record > size)
                break;
        }
    }
    if (result)
        return result;
    memcpy(IFMS_IFHEAD, target_header, sizeof(IFMS_IFHEAD));
    format_version = 1;
    IFMS_LUNITS[LIBRARY_UNIT] = target_unit;
    IFMS_LUNITS[PACK_UNIT_SELECTOR] = target_selector;
    *status = 0;
    return 0;
}

#define HELP(entry, name, rva) \
    int entry(const int64_t *unit) \
    { \
        return transfer(ZEIFMS_WRITE_SEQUENTIAL, *unit, 0, FORMAT(name, rva), false, NULL, 0); \
    }

HELP(IFMS_ATHERR, help_unavailable, 0x7000)
HELP(IFMS_HADD, help_add, 0x7558)
HELP(IFMS_HCHE, help_che, 0x769c)
HELP(IFMS_HDEL, help_del, 0x7788)
HELP(IFMS_HDIR, help_dir, 0x7818)
HELP(IFMS_HDUM, help_dum, 0x7a60)
HELP(IFMS_HEXI, help_exi, 0x7b54)
HELP(IFMS_HGET, help_get, 0x7bc4)
HELP(IFMS_HINI, help_ini, 0x7cb4)
HELP(IFMS_HNUM, help_num, 0x7eac)
HELP(IFMS_HPAC, help_pac, 0x7f34)
HELP(IFMS_HREP, help_rep, 0x8064)
HELP(IFMS_IFHELP, help_topics, 0x82b8)
