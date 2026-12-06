#include "testvirt_adapter.h"

#include <dlfcn.h>
#include <errno.h>
#include <inttypes.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sysexits.h>

enum { MAX_SELECTIONS = 1000, FIELD_BYTES_PER_WORD = 4 };

static const char script_name[] = "testvirt.s";
static const char log_name[] = "testvirt.log";

struct model_route {
    int64_t type;
    size_t table_offset;
    size_t plex_offset;
    int64_t key_column;
};

static const struct model_route routes[] = {
    {1, 0x28, 0x58, 30},
    {2, 0xa8, 0x270, 21},
    {3, 0x30, 0x70, 15},
    {8, 0x38, 0x88, 0},
};

struct session {
    const struct testvirt_adapter_v1 *api;
    FILE *script;
    FILE *log;
    int64_t tables[4];
    bool virtual_tables_open;
};

static int fail(int code, const char *message)
{
    fprintf(stderr, "testvirt: %s\n", message);
    return code;
}

static int runtime_status(int result, const char *operation)
{
    return result == 0 ? EX_OK : fail(EX_SOFTWARE, operation);
}

static bool valid_regions(const struct testvirt_commons *c)
{
    const struct testvirt_region regions[] = {
        c->plex, c->errtwo, c->cmdarg, c->global, c->dms,
        c->fles, c->vmm2, c->tables, c->initv,
    };
    const size_t minimum[] = {
        0x278, 0x168, TESTVIRT_ARGUMENT_BYTES, 0xb8, 0x88,
        0x120, 0x38, 0xb0, 0x10,
    };
    for (size_t i = 0; i < sizeof(regions) / sizeof(regions[0]); ++i) {
        if (!regions[i].data || regions[i].bytes < minimum[i])
            return false;
    }
    return true;
}

static bool valid_adapter(const struct testvirt_adapter_v1 *a)
{
    return a && a->version == TESTVIRT_ABI_VERSION && a->size >= sizeof(*a) &&
           valid_regions(&a->commons) && a->runtime_start && a->runtime_stop &&
           a->whrami && a->initvmmf && a->asgopn && a->intnew && a->intedt &&
           a->tread && a->inivrt && a->unlvrt && a->chgcas && a->locrow &&
           a->ikwtxy && a->getvrt && a->locvrt && a->getmfn && a->getfnc &&
           a->docall;
}

static unsigned char *region_at(struct testvirt_region region, size_t offset)
{
    return (unsigned char *)region.data + offset;
}

static void set_word(struct testvirt_region region, size_t offset, int64_t value)
{
    memcpy(region_at(region, offset), &value, sizeof(value));
}

static int read_plex(struct session *s, int64_t index, size_t origin, int64_t *value)
{
    const struct testvirt_region plex = s->api->commons.plex;
    if (index < 0 || (uint64_t)index >= (plex.bytes - origin) / sizeof(*value))
        return fail(EX_SOFTWARE, "DMS_PLEX index outside adapter storage");
    memcpy(value, region_at(plex, origin + (size_t)index * sizeof(*value)), sizeof(*value));
    return EX_OK;
}

static void blank_copy(char *result, size_t width, const char *text)
{
    const size_t length = strnlen(text, width);
    memset(result, ' ', width);
    memcpy(result, text, length);
}

static int prepare_engine(struct session *s, const char *first_argument)
{
    const struct testvirt_adapter_v1 *a = s->api;
    const struct testvirt_commons *c = &a->commons;
    set_word(c->plex, 0, 0);
    set_word(c->errtwo, 0x158, 0);
    set_word(c->errtwo, 0x160, 0);
    if (a->whrami() != 0)
        return fail(EX_SOFTWARE, "DMS_WHRAMI failed");

    blank_copy(c->cmdarg.data, TESTVIRT_ARGUMENT_BYTES, first_argument);
    set_word(c->global, 0xb0, 0);
    set_word(c->dms, 0x80, 100000000);
    set_word(c->global, 0x30, 4);
    set_word(c->dms, 0x50, 26);
    set_word(c->dms, 0x20, 110);
    set_word(c->dms, 0, 0);
    set_word(c->global, 0x20, 1);
    set_word(c->fles, 0x118, 6);
    set_word(c->fles, 0x20, 5);
    if (a->initvmmf() != 0)
        return fail(EX_SOFTWARE, "DMS_INITVMMF failed");

    char path[TESTVIRT_PATH_BYTES];
    const int64_t sdf_modes[] = {1, 2, 0, 2};
    const int64_t pdf_modes[] = {1, 1, 1, 0};
    int64_t file_unit = 0;
    int64_t dms_result = 0;
    blank_copy(path, sizeof(path), "sdfnew.sdf");
    if (a->asgopn(path, sdf_modes, &file_unit, &dms_result) != 0)
        return fail(EX_SOFTWARE, "DMS_ASGOPN failed for sdfnew.sdf");
    blank_copy(path, sizeof(path), "testvirt.pdf");
    if (a->asgopn(path, pdf_modes, &file_unit, &dms_result) != 0)
        return fail(EX_SOFTWARE, "DMS_ASGOPN failed for testvirt.pdf");
    set_word(c->vmm2, 0x30, 1);
    return EX_OK;
}

static int initialize_tables(struct session *s)
{
    const struct testvirt_adapter_v1 *a = s->api;
    const struct testvirt_region tables = a->commons.tables;
    const int64_t root_key = 2;
    int64_t index = 0, work_one = 0, work_two = 0;
    if (a->tread(&root_key, region_at(tables, 0x18), &index, &work_one, &work_two) != 0)
        return fail(EX_SOFTWARE, "DMS_TREAD failed for root table");
    for (size_t i = 0; i < sizeof(routes) / sizeof(routes[0]); ++i) {
        int64_t key = 0;
        const int status = read_plex(s, index, routes[i].plex_offset, &key);
        if (status != EX_OK)
            return status;
        if (a->tread(&key, region_at(tables, routes[i].table_offset),
                     &s->tables[i], &work_one, &work_two) != 0)
            return fail(EX_SOFTWARE, "DMS_TREAD failed for model table");
    }
    if (a->inivrt() != 0)
        return fail(EX_SOFTWARE, "DMS_INIVRT failed");
    s->virtual_tables_open = true;
    return EX_OK;
}

static int read_record(FILE *script, char **line, size_t *capacity, size_t *length)
{
    if (fflush(stdout) == EOF || ferror(stdout))
        return fail(EX_IOERR, "could not write console output");
    FILE *input = script ? script : stdin;
    const ssize_t count = getline(line, capacity, input);
    if (count < 0) {
        if (feof(input))
            return fail(EX_DATAERR, script ? "unexpected end of testvirt.s" :
                                               "unexpected end of console input");
        return fail(EX_IOERR, script ? "could not read testvirt.s" :
                                          "could not read console input");
    }
    *length = (size_t)count;
    if (*length && (*line)[*length - 1] == '\n') {
        --*length;
        if (*length && (*line)[*length - 1] == '\r')
            --*length;
    }
    (*line)[*length] = '\0';
    return EX_OK;
}

static bool value_separator(char c)
{
    return c == '\0' || c == ' ' || c == '\t' || c == ',' || c == '/';
}

static int parse_selection(const char *first, int64_t *value)
{
    /* List-directed input reads one value from each record. */
    const size_t digits = strspn(first, "0123456789");
    if (digits != 0 && first[digits] == '*') {
        if (strspn(first, "0") == digits)
            return fail(EX_DATAERR, "invalid integer repeat count");
        first += digits + 1;
    }
    if (value_separator(*first))
        return EX_OK;  /* Null item or slash preserves the preceding selection. */

    char *end;
    errno = 0;
    const intmax_t parsed = strtoimax(first, &end, 10);
    if (end == first || errno == ERANGE || !value_separator(*end))
        return fail(EX_DATAERR, "invalid integer selection");
    *value = parsed;
    return EX_OK;
}

static int read_selection(struct session *s, int64_t *value)
{
    char *line = NULL;
    size_t capacity = 0;
    int status;
    for (;;) {
        size_t length;
        status = read_record(s->script, &line, &capacity, &length);
        if (status != EX_OK)
            break;
        if (memchr(line, '\0', length)) {
            status = fail(EX_DATAERR, "invalid integer selection");
            break;
        }
        const char *first = line + strspn(line, " \t");
        if (*first != '\0') {
            status = parse_selection(first, value);
            break;
        }
    }
    free(line);
    return status;
}

static int write_selection(FILE *output, int width, int64_t value)
{
    char text[32];
    const int length = snprintf(text, sizeof(text), "%" PRId64, value);
    const int written = length > width ? fprintf(output, "%.*s\n", width, "*****") :
                                         fprintf(output, "%*s\n", width, text);
    return written < 0 ? fail(EX_IOERR, "could not write selection") : EX_OK;
}

static bool write_name(FILE *output, const char words[][8], size_t count)
{
    for (size_t i = 0; i < count; ++i) {
        if (fwrite(words[i], 1, FIELD_BYTES_PER_WORD, output) != FIELD_BYTES_PER_WORD)
            return false;
    }
    return fputc('\n', output) != EOF;
}

static int read_name(struct session *s, const char *prompt, char words[][8], size_t count)
{
    fputs(prompt, stdout);
    char *line = NULL;
    size_t capacity = 0, length;
    const int status = read_record(s->script, &line, &capacity, &length);
    if (status == EX_OK) {
        const size_t width = count * FIELD_BYTES_PER_WORD;
        if (length > width)
            length = width;
        for (size_t i = 0; i < length; ++i)
            words[i / FIELD_BYTES_PER_WORD][i % FIELD_BYTES_PER_WORD] = line[i];
    }
    free(line);
    if (status != EX_OK)
        return status;
    if (!write_name(s->log, words, count) || (s->script && !write_name(stdout, words, count)))
        return fail(EX_IOERR, "could not write name record");
    return EX_OK;
}

static int call_routine(struct session *s, uintptr_t *handle)
{
    void *arguments[TESTVIRT_CALL_ARGUMENTS];
    void *const initv_arg = region_at(s->api->commons.initv, 8);
    for (size_t i = 0; i < TESTVIRT_CALL_ARGUMENTS; ++i)
        arguments[i] = initv_arg;
    return runtime_status(s->api->docall(handle, arguments), "DMS_DOCALL failed");
}

static int lookup_failure(void)
{
    return puts("    ******ERROR*****") == EOF ?
           fail(EX_IOERR, "could not write lookup diagnostic") : EX_OK;
}

static int call_virtual_routines(struct session *s, int64_t *type, int64_t *model, int64_t *row)
{
    const struct testvirt_adapter_v1 *a = s->api;
    if (a->getvrt(type, model, row, 0) != 0)
        return fail(EX_SOFTWARE, "DMS_GETVRT failed");
    if (*row <= 0)
        return lookup_failure();

    uintptr_t handles[TESTVIRT_VIRTUAL_ROUTINES] = {0};
    if (a->locvrt(type, model, handles) != 0)
        return fail(EX_SOFTWARE, "DMS_LOCVRT failed");
    for (size_t i = 0; i < TESTVIRT_VIRTUAL_ROUTINES; ++i) {
        if (handles[i] != 0) {
            const int status = call_routine(s, &handles[i]);
            if (status != EX_OK)
                return status;
        }
    }
    return EX_OK;
}

static int dispatch(struct session *s, int64_t selection)
{
    const struct testvirt_adapter_v1 *a = s->api;
    char name[TESTVIRT_NAME_WORDS][8];
    char second[TESTVIRT_SECOND_NAME_WORDS][8];
    memset(name, ' ', sizeof(name));
    memset(second, ' ', sizeof(second));
    const bool other = selection == 5;
    const char *prompt = other ? "Enter Library: " : "Enter Model Type: ";
    void *const context = region_at(a->commons.global, 0x30);

    /* Option 5 reaches the blank-line format before its routine prompt. */
    if (other)
        fputc('\n', stdout);
    int status = read_name(s, prompt, name, other ? 4 : 3);
    if (status != EX_OK)
        return status;
    if (other)
        fputs("Enter Routine: ", stdout);
    if (a->chgcas(name, 4, context) != 0)
        return fail(EX_SOFTWARE, "DMS_CHGCAS failed for first name");

    const bool model_routine = selection > 5;
    if (other || model_routine) {
        status = read_name(s, other ? "" : "Enter Routine: ", second, 5);
        if (status != EX_OK)
            return status;
        if (a->chgcas(second, 5, context) != 0)
            return fail(EX_SOFTWARE, "DMS_CHGCAS failed for second name");
    }
    if (!other)
        fputc('\n', stdout);
    uintptr_t handle = 0;
    if (other) {
        if (a->getfnc(name, second, &handle) != 0)
            return fail(EX_SOFTWARE, "DMS_GETFNC failed");
        return handle ? call_routine(s, &handle) : lookup_failure();
    }

    /* The original prompts and normalizes even for an out-of-range integer. */
    if (selection < 1 || selection > 9)
        return EX_OK;
    const size_t route = (size_t)(selection - (model_routine ? 6 : 1));
    int64_t *table = &s->tables[route];
    int64_t type = routes[route].type;
    int64_t row = 0, ignored = 0, model = 0;
    if (a->locrow(table, name, 1, 3, &row) != 0)
        return fail(EX_SOFTWARE, "DMS_LOCROW failed");
    if (a->ikwtxy(table, &row, 1, &ignored) != 0)
        return fail(EX_SOFTWARE, "DMS_IKWTXY failed for column 1");
    if (routes[route].key_column) {
        int64_t index = 0;
        if (a->ikwtxy(table, &row, routes[route].key_column, &index) != 0)
            return fail(EX_SOFTWARE, "DMS_IKWTXY failed for model key column");
        if (index < 1)
            return fail(EX_SOFTWARE, "DMS_PLEX model key index is below one");
        status = read_plex(s, index - 1, 0, &model);
        if (status != EX_OK)
            return status;
    } else {
        model = row;  /* The utility-model path uses the row after IKWTXY. */
    }

    if (!model_routine)
        return call_virtual_routines(s, &type, &model, &row);
    if (a->getmfn(&type, &model, second, &handle) != 0)
        return fail(EX_SOFTWARE, "DMS_GETMFN failed");
    return handle ? call_routine(s, &handle) : lookup_failure();
}

static void print_menu(void)
{
    fputs("Enter the type of object to test:\n"
          "1 = UOS Block              2 = Convergence Model\n"
          "3 = Cost Model             4 = Utility Model\n"
          "5 = Other routine          6 = UOS Model routine\n"
          "7 = Cvgc Model routine     8 = Cost Model routine\n"
          "9 = Utility Model routine  0 = Exit Program\n"
          "10 = Open input file      11 = Exit and Save\n"
          "Enter selection: ", stdout);
}

static int menu_loop(struct session *s, int64_t selection)
{
    for (int i = 0; i < MAX_SELECTIONS; ++i) {
        if (!s->script)
            print_menu();
        int status = read_selection(s, &selection);
        if (status != EX_OK)
            return status;
        if (!s->script || selection != 0) {
            status = write_selection(s->log, 2, selection);
            if (status != EX_OK)
                return status;
        }
        if (s->script) {
            status = write_selection(stdout, 5, selection);
            if (status != EX_OK)
                return status;
            if (selection == 0) {
                const int closed = fclose(s->script);
                s->script = NULL;
                if (closed != 0)
                    return fail(EX_IOERR, "could not close testvirt.s");
                continue;
            }
        }

        if (selection == 0 || selection == 11)
            return EX_OK;
        if (selection == 10) {
            if (!s->script)
                s->script = fopen(script_name, "r");
            if (!s->script)
                return fail(EX_NOINPUT, "could not open testvirt.s");
            continue;
        }
        status = dispatch(s, selection);
        if (status != EX_OK || selection < 1 || selection > 9)
            return status;
    }
    return EX_OK;
}

static int run(struct session *s, const char *first_argument)
{
    int status = prepare_engine(s, first_argument);
    if (status != EX_OK)
        return status;
    puts(" ENTER 0 FOR NEW PDF, 1 FOR OLD");
    int64_t mode = 0;
    status = read_selection(s, &mode);
    if (status != EX_OK || (mode != 0 && mode != 1))
        return status;
    const int initialized = mode == 0 ? s->api->intnew() : s->api->intedt();
    if (initialized != 0)
        return fail(EX_SOFTWARE, mode == 0 ? "DMS_INTNEW failed" : "DMS_INTEDT failed");
    status = initialize_tables(s);
    if (status != EX_OK)
        return status;
    s->log = fopen(log_name, "w");
    if (!s->log)
        return fail(EX_CANTCREAT, "could not open testvirt.log");
    return menu_loop(s, mode);
}

static int close_session(struct session *s, int status)
{
    if (s->virtual_tables_open && s->api->unlvrt() != 0) {
        fail(EX_SOFTWARE, "DMS_UNLVRT failed");
        if (status == EX_OK)
            status = EX_SOFTWARE;
    }
    if (s->script && fclose(s->script) != 0) {
        fail(EX_IOERR, "could not close testvirt.s");
        if (status == EX_OK)
            status = EX_IOERR;
    }
    if (s->log && fclose(s->log) != 0) {
        fail(EX_IOERR, "could not close testvirt.log");
        if (status == EX_OK)
            status = EX_IOERR;
    }
    if (fflush(stdout) == EOF || ferror(stdout)) {
        fail(EX_IOERR, "could not write console output");
        if (status == EX_OK)
            status = EX_IOERR;
    }
    if (s->api->runtime_stop() != 0) {
        fail(EX_SOFTWARE, "runtime shutdown failed");
        if (status == EX_OK)
            status = EX_SOFTWARE;
    }
    return status;
}

int main(int argc, char **argv)
{
    /* A model adapter can also read the process's unit 5 and write unit 6. */
    if (setvbuf(stdin, NULL, _IONBF, 0) != 0 || setvbuf(stdout, NULL, _IOLBF, 0) != 0)
        return fail(EX_IOERR, "could not configure console streams");

    const char *path = getenv("TESTVIRT_ADAPTER");
    if (!path || !*path)
        return fail(EX_UNAVAILABLE, "set TESTVIRT_ADAPTER to a native Aspen DMS adapter dylib");
    void *library = dlopen(path, RTLD_NOW | RTLD_LOCAL);
    if (!library)
        return fail(EX_UNAVAILABLE, "could not load native Aspen DMS adapter");

    const testvirt_get_adapter_fn get_adapter =
        (testvirt_get_adapter_fn)dlsym(library, "testvirt_get_adapter_v1");
    struct session session = {.api = get_adapter ? get_adapter() : NULL};
    int status;
    if (!valid_adapter(session.api)) {
        status = fail(EX_CONFIG, "invalid testvirt_get_adapter_v1 interface or shared storage");
    } else if (session.api->runtime_start(65536, 2) != 0) {
        status = fail(EX_SOFTWARE, "runtime setup failed");
    } else {
        status = run(&session, argc > 1 ? argv[1] : "");
        status = close_session(&session, status);
    }
    dlclose(library);
    return status;
}
