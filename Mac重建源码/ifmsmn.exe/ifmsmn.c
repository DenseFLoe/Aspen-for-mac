#include "ifmsmn_provider.h"
#include "formats.h"

#include <dlfcn.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sysexits.h>

enum {
    DMS_GLOBAL_FILE_MODE = 0x110 / 8,
    DMS_GLOBAL_PROGRAM = 0xb0 / 8,
    DMS_GLOBAL_CONTEXT = 0x30 / 8,
    DMS_FLES_COMMAND_INPUT = 0xf8 / 8,
    IFMS_INPUT_UNIT = 0,
    IFMS_OUTPUT_UNIT = 1,
    IFMS_LIBRARY_UNIT = 2,
    IFMS_DEFAULT_LIBRARY_UNIT = 4,
    IFMS_RESULT = 6,
    IFMS_DIRECTORY_RECORDS = 3,
    INITIAL_INPUT_UNIT = 29,
    EXIT_OUTPUT_UNIT = 18
};

enum Command { UNKNOWN, ADD, CHE, DEL, DIR, DUM, EX, GET, INI, NUM, PAC, REP, HELP, ALL_HELP };
enum Fields { NO_FIELDS, NAME, NAME_AND_CHECK_COUNT, DIRECTORY_RECORDS, INSERT_COUNT };

struct RecordFormat {
    const uint32_t *words;
    size_t count;
};

struct Response {
    struct RecordFormat format;
    enum Fields fields;
};

struct Session {
    const struct IfmsmnProvider *provider;
    bool library_ready;
    int64_t selector;
    int64_t status;
    int64_t first_record_status;
    int64_t inserts;
    int64_t line[IFMSMN_COMMAND_CELLS];
    int64_t keyword[IFMSMN_KEYWORD_CELLS];
};

#define FORMAT(name) {format_##name, sizeof(format_##name) / sizeof(format_##name[0])}

static const struct Response responses[][7] = {
    [ADD] = {
        {FORMAT(already_exists), NAME},
        {FORMAT(added), NAME_AND_CHECK_COUNT},
        {FORMAT(syntax_error), NO_FIELDS},
        {FORMAT(insert_did_not_fit), NO_FIELDS},
        {FORMAT(directory_full), NO_FIELDS},
    },
    [CHE] = {
        {FORMAT(checked), NAME_AND_CHECK_COUNT},
        {FORMAT(not_found), NAME},
        {FORMAT(syntax_error), NO_FIELDS},
    },
    [DEL] = {
        {FORMAT(deleted), NAME},
        {FORMAT(not_found), NAME},
        {FORMAT(syntax_error), NO_FIELDS},
    },
    [GET] = {
        {FORMAT(retrieved), NAME},
        {FORMAT(not_found), NAME},
        {FORMAT(syntax_error), NO_FIELDS},
    },
    [INI] = {
        {FORMAT(initialized), DIRECTORY_RECORDS},
        {FORMAT(syntax_error), NO_FIELDS},
        {FORMAT(initialize_cancelled), NO_FIELDS},
        {FORMAT(zero_directory), NO_FIELDS},
        {FORMAT(negative_directory), NO_FIELDS},
        {FORMAT(illegal_directory), NO_FIELDS},
        {FORMAT(directory_as_big_as_library), NO_FIELDS},
    },
    [NUM] = {
        {FORMAT(no_inserts), NO_FIELDS},
        {FORMAT(one_insert), NO_FIELDS},
        {FORMAT(many_inserts), INSERT_COUNT},
    },
    [PAC] = {
        {FORMAT(packed), DIRECTORY_RECORDS},
        {FORMAT(syntax_error), NO_FIELDS},
        [3] = {FORMAT(pack_too_small), NO_FIELDS},
        {FORMAT(negative_directory), NO_FIELDS},
        {FORMAT(illegal_directory), NO_FIELDS},
        {FORMAT(directory_as_big_as_library), NO_FIELDS},
    },
    [REP] = {
        {FORMAT(replaced), NAME_AND_CHECK_COUNT},
        {FORMAT(not_found), NAME},
        {FORMAT(syntax_error), NO_FIELDS},
        {FORMAT(replacement_library), NO_FIELDS},
        {FORMAT(replacement_directory), NO_FIELDS},
    },
};

static const int64_t zero = 0;
static const int64_t one = 1;
static const int64_t two = 2;
static const int64_t keyword_length = IFMSMN_KEYWORD_CELLS;
static const int64_t command_length = IFMSMN_COMMAND_CELLS;
static const enum Command help_order[] = {ADD, CHE, DEL, DIR, DUM, EX, GET, INI, NUM, PAC, REP};

/* IFMS_CMPR2V compares each selected character cell, including the padding.
 * The Windows call selects 1, 2 or 3 cells. Text after that prefix is ignored. */
static bool matches(const int64_t *word, const char *expected)
{
    for (size_t index = 0; expected[index] != '\0'; ++index) {
        char cell[8] = {expected[index], ' ', ' ', ' ', ' ', ' ', ' ', ' '};
        if (memcmp(&word[index], cell, sizeof(cell)) != 0) {
            return false;
        }
    }
    return true;
}

static enum Command get_command(const int64_t *word)
{
    static const struct {
        const char *prefix;
        enum Command command;
    } commands[] = {
        {"ADD", ADD}, {"CHE", CHE}, {"DEL", DEL}, {"DIR", DIR}, {"DUM", DUM},
        {"EX", EX}, {"GET", GET}, {"INI", INI}, {"NUM", NUM}, {"PAC", PAC},
        {"REP", REP}, {"H", HELP}, {"*", ALL_HELP},
    };
    for (size_t index = 0; index < sizeof(commands) / sizeof(commands[0]); ++index) {
        if (matches(word, commands[index].prefix)) {
            return commands[index].command;
        }
    }
    return UNKNOWN;
}

static int write_record(const struct IfmsmnProvider *p, int64_t unit, struct RecordFormat format,
                        const struct IfmsmnValue *values, size_t count)
{
    if (p->write_record(unit, format.words, format.count, values, count) != 0) {
        fprintf(stderr, "ifmsmn: write failed on logical unit %lld\n", (long long)unit);
        return EX_IOERR;
    }
    return 0;
}

static int read_record(const struct IfmsmnProvider *p, int64_t unit, struct RecordFormat format,
                       void *record, size_t bytes)
{
    switch (p->read_record(unit, format.words, format.count, record, bytes)) {
    case IFMSMN_READ_OK:
        return 0;
    case IFMSMN_READ_END:
        fprintf(stderr, "ifmsmn: end of input on logical unit %lld\n", (long long)unit);
        return EX_DATAERR;
    default:
        fprintf(stderr, "ifmsmn: read failed on logical unit %lld\n", (long long)unit);
        return EX_IOERR;
    }
}

static void print_help(const struct IfmsmnProvider *p, enum Command command)
{
    void (*const help[])(int64_t *) = {
        [ADD] = p->ifms_hadd, [CHE] = p->ifms_hche, [DEL] = p->ifms_hdel,
        [DIR] = p->ifms_hdir, [DUM] = p->ifms_hdum, [EX] = p->ifms_hexi,
        [GET] = p->ifms_hget, [INI] = p->ifms_hini, [NUM] = p->ifms_hnum,
        [PAC] = p->ifms_hpac, [REP] = p->ifms_hrep,
    };
    int64_t *unit = &p->ifms_lunits[IFMS_OUTPUT_UNIT];
    if (command == ALL_HELP) {
        for (size_t index = 0; index < sizeof(help_order) / sizeof(help_order[0]); ++index) {
            help[help_order[index]](unit);
        }
    } else if (command >= ADD && command <= REP) {
        help[command](unit);
    } else {
        p->ifms_atherr(unit);
        p->ifms_ifhelp(unit);
    }
}

static int respond(struct Session *s, enum Command command, int64_t status)
{
    if (status < 0 || status >= (int64_t)(sizeof(responses[0]) / sizeof(responses[0][0]))) {
        return 0;
    }
    const struct Response *response = &responses[command][status];
    if (response->format.words == NULL) {
        return 0;
    }

    const struct IfmsmnProvider *p = s->provider;
    struct IfmsmnValue values[2];
    size_t count = 0;
    if (response->fields == NAME || response->fields == NAME_AND_CHECK_COUNT) {
        values[count].kind = IFMSMN_CHARACTER_CELLS;
        memcpy(values[count].data.cells, s->keyword, sizeof(values[count].data.cells));
        ++count;
    }
    switch (response->fields) {
    case NAME_AND_CHECK_COUNT:
        values[count++] = (struct IfmsmnValue){.kind = IFMSMN_INTEGER, .data.integer = *p->ifms_ifchek};
        break;
    case DIRECTORY_RECORDS:
        values[count++] = (struct IfmsmnValue){
            .kind = IFMSMN_INTEGER, .data.integer = p->ifms_ifhead[IFMS_DIRECTORY_RECORDS],
        };
        break;
    case INSERT_COUNT:
        values[count++] = (struct IfmsmnValue){.kind = IFMSMN_INTEGER, .data.integer = s->inserts};
        break;
    default:
        break;
    }
    return write_record(p, p->ifms_lunits[IFMS_OUTPUT_UNIT], response->format,
                        count == 0 ? NULL : values, count);
}

static int run_command(struct Session *s, enum Command command)
{
    const struct IfmsmnProvider *p = s->provider;
    switch (command) {
    case ADD:
        p->ifms_ifadd(s->line, s->keyword, &s->status, &s->selector);
        break;
    case CHE:
        p->ifms_che(s->line, s->keyword, &s->status);
        break;
    case DEL:
        p->ifms_del(s->line, s->keyword, &s->status);
        break;
    case DIR:
        p->ifms_dir(&s->selector);
        return 0;
    case DUM:
        p->ifms_dum();
        return 0;
    case GET:
        p->ifms_get(s->line, s->keyword, &s->status);
        break;
    case INI:
        p->ifms_ini(s->line, &s->status, &s->selector);
        if (s->status == 0) {
            s->library_ready = true;
        }
        break;
    case NUM:
        p->ifms_num(&s->inserts);
        return respond(s, NUM, s->inserts >= 2 ? 2 : s->inserts);
    case PAC:
        p->ifms_pac(s->line, &s->status, &s->selector);
        break;
    case REP:
        p->ifms_rep(s->line, s->keyword, &s->status, &s->selector);
        break;
    default:
        return write_record(p, p->ifms_lunits[IFMS_OUTPUT_UNIT],
                            (struct RecordFormat)FORMAT(syntax_error), NULL, 0);
    }
    return respond(s, command, s->status);
}

static void initialize_session(struct Session *s, int argc, char *argv[])
{
    const struct IfmsmnProvider *p = s->provider;
    p->dms_whrami();
    memset(p->dms_cmdarg, ' ', IFMSMN_ARGUMENT_BYTES);
    if (argc > 1) {
        memcpy(p->dms_cmdarg, argv[1], strnlen(argv[1], IFMSMN_ARGUMENT_BYTES));
    }
    p->ifms_ifmsbk();
    p->dms_global[DMS_GLOBAL_PROGRAM] = 4;
    if (p->dms_global[DMS_GLOBAL_FILE_MODE] != 3) {
        p->dms_apopen(&zero);
    }
    p->dms_global[DMS_GLOBAL_CONTEXT] = 4;

    int64_t *units = p->ifms_lunits;
    units[IFMS_INPUT_UNIT] = 5;
    units[IFMS_OUTPUT_UNIT] = 6;
    units[IFMS_LIBRARY_UNIT] = units[IFMS_DEFAULT_LIBRARY_UNIT];
    units[3] = 9;
    units[IFMS_RESULT] = 1;
    units[7] = 8;
    p->dms_fles[DMS_FLES_COMMAND_INPUT] = INITIAL_INPUT_UNIT;
}

static int finish_session(const struct IfmsmnProvider *p)
{
    int64_t result = p->ifms_lunits[IFMS_RESULT];
    int64_t status = result == INT64_MIN ? INT64_MAX : result - 1;
    if (p->dms_global[DMS_GLOBAL_FILE_MODE] == 2) {
        p->dms_fsetc(&zero);
        if (status == 1) {
            p->dms_fsetc(&one);
        }
        return 0;
    }
    const struct IfmsmnValue value = {.kind = IFMSMN_INTEGER, .data.integer = status};
    int rc = write_record(p, EXIT_OUTPUT_UNIT, (struct RecordFormat)FORMAT(exit_status), &value, 1);
    return rc == 0 ? (status == 1 ? 1 : 0) : rc;
}

static int run(const struct IfmsmnProvider *p, int argc, char *argv[])
{
    struct Session s = {.provider = p};
    initialize_session(&s, argc, argv);
    int rc = read_record(p, INITIAL_INPUT_UNIT, (struct RecordFormat)FORMAT(library_type),
                         &s.selector, sizeof(s.selector));
    if (rc != 0) {
        return rc;
    }
    int64_t *units = p->ifms_lunits;
    p->ifms_deffle(&s.selector, &units[IFMS_LIBRARY_UNIT], &units[IFMS_RESULT]);

    for (;;) {
        rc = write_record(p, units[IFMS_OUTPUT_UNIT], (struct RecordFormat)FORMAT(prompt), NULL, 0);
        if (rc != 0) {
            return rc;
        }
        rc = read_record(p, units[IFMS_INPUT_UNIT], (struct RecordFormat)FORMAT(command),
                         s.line, sizeof(s.line));
        if (rc != 0) {
            return rc;
        }
        p->dms_chgcas(s.line, &command_length, &one);
        int64_t missing = 0;
        p->ifms_fndwrd(s.line, s.keyword, &keyword_length, &one, &one, &missing);
        enum Command command = get_command(s.keyword);
        if (command == HELP) {
            p->ifms_fndwrd(s.line, s.keyword, &keyword_length, &one, &two, &missing);
            if (missing == 1) {
                p->ifms_ifhelp(&units[IFMS_OUTPUT_UNIT]);
            } else {
                print_help(p, get_command(s.keyword));
            }
            continue;
        }
        if (command != INI && !s.library_ready) {
            p->ifms_fstrec(&one, &units[IFMS_LIBRARY_UNIT], &s.first_record_status);
            if (s.first_record_status == 1) {
                continue;
            }
            s.library_ready = true;
        }
        if (command == EX) {
            return finish_session(p);
        }
        rc = run_command(&s, command);
        if (rc != 0) {
            return rc;
        }
    }
}

static const char *missing_binding(const struct IfmsmnProvider *p)
{
    if (p->size < sizeof(*p)) {
        return "ifmsmn_provider_v1 size";
    }
#define REQUIRE(field) if (p->field == NULL) { return #field; }
    REQUIRE(dms_global)
    REQUIRE(dms_fles)
    REQUIRE(dms_cmdarg)
    REQUIRE(ifms_lunits)
    REQUIRE(ifms_ifhead)
    REQUIRE(ifms_ifchek)
    REQUIRE(runtime_start)
    REQUIRE(runtime_finish)
    REQUIRE(read_record)
    REQUIRE(write_record)
    REQUIRE(dms_whrami)
    REQUIRE(dms_apopen)
    REQUIRE(dms_chgcas)
    REQUIRE(dms_fsetc)
    REQUIRE(ifms_ifmsbk)
    REQUIRE(ifms_deffle)
    REQUIRE(ifms_fstrec)
    REQUIRE(ifms_fndwrd)
    REQUIRE(ifms_ini)
    REQUIRE(ifms_ifadd)
    REQUIRE(ifms_che)
    REQUIRE(ifms_get)
    REQUIRE(ifms_del)
    REQUIRE(ifms_rep)
    REQUIRE(ifms_pac)
    REQUIRE(ifms_num)
    REQUIRE(ifms_dir)
    REQUIRE(ifms_dum)
    REQUIRE(ifms_ifhelp)
    REQUIRE(ifms_atherr)
    REQUIRE(ifms_hadd)
    REQUIRE(ifms_hche)
    REQUIRE(ifms_hdel)
    REQUIRE(ifms_hdir)
    REQUIRE(ifms_hdum)
    REQUIRE(ifms_hexi)
    REQUIRE(ifms_hget)
    REQUIRE(ifms_hini)
    REQUIRE(ifms_hnum)
    REQUIRE(ifms_hpac)
    REQUIRE(ifms_hrep)
#undef REQUIRE
    return NULL;
}

int main(int argc, char *argv[])
{
    const char *path = getenv("IFMSMN_PROVIDER");
    if (path == NULL || path[0] == '\0') {
        fputs("ifmsmn: set IFMSMN_PROVIDER to the absolute path of an arm64 provider dylib\n", stderr);
        return EX_UNAVAILABLE;
    }
    if (path[0] != '/') {
        fputs("ifmsmn: IFMSMN_PROVIDER must be an absolute path\n", stderr);
        return EX_UNAVAILABLE;
    }
    void *library = dlopen(path, RTLD_NOW | RTLD_LOCAL | RTLD_FIRST);
    if (library == NULL) {
        fprintf(stderr, "ifmsmn: unable to load provider: %s\n", dlerror());
        return EX_UNAVAILABLE;
    }
    const struct IfmsmnProvider *p = dlsym(library, "ifmsmn_provider_v1");
    const char *missing = p == NULL ? "ifmsmn_provider_v1" : missing_binding(p);
    int rc = EX_UNAVAILABLE;
    if (missing != NULL) {
        fprintf(stderr, "ifmsmn: provider missing or incompatible binding: %s\n", missing);
    } else if (p->runtime_start() != 0) {
        fputs("ifmsmn: provider initialization failed\n", stderr);
    } else {
        rc = run(p, argc, argv);
        p->runtime_finish();
    }
    dlclose(library);
    return rc;
}
