#include "dfmsmn_runtime.h"

#include <dlfcn.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sysexits.h>

/* DFMS_DFMSBK copies 23 fixed-width command entries from zedfms RVA 0x3c060. */
static const char command_table[][DFMSMN_COMMAND_BYTES + 1] = {
    "NO-E    CHO     ",
    "NOEC    HO      ",
    "TITL    E       ",
    "DESC    RIPT    ",
    "DESC            ",
    "FILE            ",
    "PRIN    T-DI    ",
    "PRIN    TDIR    ",
    "PRIN    T-DA    ",
    "PRIN    TDAT    ",
    "WRFI    LE      ",
    "DELE    TE      ",
    "NEW-    COMP    ",
    "NEWC    OMP     ",
    "NEW-    PROP    ",
    "NEWP    ROP     ",
    "PROP    -DAT    ",
    "PROP    DATA    ",
    "CLEA    N-UP    ",
    "CLEA    NUP     ",
    "COPY            ",
    "END-    INPU    ",
    "ENDI    NPUT    ",
};

static void copy_argument(DfmsmnState *state, const char *argument)
{
    memset(state->argument, ' ', sizeof state->argument);
    if (argument != NULL) {
        const size_t length = strnlen(argument, sizeof state->argument);
        memcpy(state->argument, argument, length);
    }
}

static int same_command(const DfmsmnCommand *command, const char *entry)
{
    return memcmp(command->text, entry, DFMSMN_COMMAND_BYTES) == 0;
}

static int same_command_half(const DfmsmnCommand *command,
                             const char *entry)
{
    /* These three dispatch sites branch when either eight-byte word matches. */
    return memcmp(command->text, entry, DFMSMN_WORD_BYTES) == 0 ||
           memcmp(command->text + DFMSMN_WORD_BYTES,
                  entry + DFMSMN_WORD_BYTES, DFMSMN_WORD_BYTES) == 0;
}

static int command_in_range(const DfmsmnCommand *command, size_t first, size_t last)
{
    /* The evidence numbers command table entries from 1. */
    for (size_t index = first; index <= last; ++index) {
        if (same_command(command, command_table[index - 1])) {
            return 1;
        }
    }
    return 0;
}

static DfmsmnOperation command_operation(const DfmsmnState *state,
                                         const DfmsmnCommand *command)
{
    if (command_in_range(command, 1, 6)) {
        return DFMSMN_GET_DATA;
    }
    if (command_in_range(command, 7, 10)) {
        return DFMSMN_PRINT_COMMAND;
    }
    if (same_command_half(command, command_table[10])) {
        return DFMSMN_WRITE_FILE;
    }
    if (memcmp(state->mode, state->default_mode, sizeof state->mode) == 0) {
        return DFMSMN_UPDATE_HEADER;
    }
    if (same_command_half(command, command_table[20])) {
        return DFMSMN_COPY_AP;
    }
    if (command_in_range(command, 19, 20)) {
        return DFMSMN_CLEAN_DATA;
    }
    if (same_command_half(command, command_table[11])) {
        return DFMSMN_DELETE_DATA;
    }
    if (command_in_range(command, 13, 14)) {
        return DFMSMN_NEW_COMPONENT;
    }
    if (command_in_range(command, 15, 16)) {
        return DFMSMN_NEW_PROPERTY;
    }
    if (command_in_range(command, 17, 18)) {
        return DFMSMN_COPY_DATA;
    }
    return DFMSMN_GET_DATA;
}

static int apply(const DfmsmnRuntime *runtime, DfmsmnOperation operation,
                 DfmsmnState *state, size_t file_slot)
{
    const int status = runtime->apply(operation, state, file_slot);
    if (status < 0 || status > 255) {
        fprintf(stderr, "dfmsmn: runtime returned an invalid exit status\n");
        return EX_SOFTWARE;
    }
    return status;
}

static int dispatch(const DfmsmnRuntime *runtime, DfmsmnState *state)
{
    if (state->command_count != 0 && state->commands == NULL) {
        fprintf(stderr, "dfmsmn: runtime returned no command array\n");
        return EX_SOFTWARE;
    }
    const size_t count = state->command_count;
    for (size_t index = 0; index < count; ++index) {
        const DfmsmnCommand command = state->commands[index];
        state->command_number = index + 1;
        state->current_command = command;
        if (command_in_range(&command, 22, 23)) {
            break;
        }

        const DfmsmnOperation operation = command_operation(state, &command);
        const int keyword = operation == DFMSMN_UPDATE_HEADER &&
                            (same_command(&command, command_table[11]) ||
                             same_command(&command, command_table[20]));
        int status = apply(runtime, operation, state, 0);
        if (status == 0 && operation == DFMSMN_UPDATE_HEADER) {
            status = apply(runtime, DFMSMN_WRITE_UPDATE_COMMAND, state, 0);
            if (status == 0) {
                const DfmsmnOperation update = keyword ? DFMSMN_GET_KEYWORD_DATA
                                                        : DFMSMN_GET_DATA;
                status = apply(runtime, update, state, 0);
            }
        }
        if (status == 0 && operation == DFMSMN_CLEAN_DATA) {
            status = apply(runtime, DFMSMN_GET_DEFAULT_DATA, state, 0);
        }
        if (status != 0) {
            return status;
        }
    }

    for (size_t index = 0; index < DFMSMN_DATA_FILES; ++index) {
        if (state->data_files[index] != 0) {
            int status = apply(runtime, DFMSMN_SAVE_DATA_FILE, state, index + 1);
            if (status == 0) {
                status = apply(runtime, DFMSMN_CLOSE_DATA_FILE, state, index + 1);
            }
            if (status != 0) {
                return status;
            }
        }
    }
    return 0;
}

static int run(const DfmsmnRuntime *runtime, const char *argument)
{
    static const DfmsmnOperation prepare[] = {
        DFMSMN_REPORT_SETUP,
        DFMSMN_OPEN_INITIAL_FILES,
        DFMSMN_SEPARATE_COMMANDS,
        DFMSMN_PREPARE_FILES,
    };
    DfmsmnState state = {0};
    int status = apply(runtime, DFMSMN_CONFIGURE_FP, &state, 0);
    if (status == 0) {
        status = apply(runtime, DFMSMN_WHERE_AM_I, &state, 0);
    }
    if (status != 0) {
        return status;
    }
    copy_argument(&state, argument);
    status = apply(runtime, DFMSMN_INITIALIZE, &state, 0);
    if (status == 0) {
        state.dms_mode = 3;
        state.dms_file_mode = 6;
        state.command_count = 0;
        memcpy(state.mode, state.default_mode, sizeof state.mode);
        state.data_selection = state.default_data_selection;
    }
    for (size_t i = 0; status == 0 && i < sizeof prepare / sizeof prepare[0]; ++i) {
        status = apply(runtime, prepare[i], &state, 0);
    }
    if (status == 0 && (state.print_flags & 1u) != 0) {
        status = apply(runtime, DFMSMN_PRINT_INITIAL, &state, 0);
    }
    if (status == 0) {
        status = apply(runtime, DFMSMN_REWIND_DATA, &state, 0);
    }
    if (status == 0) {
        state.initial_record_words = state.parse_word_limit > 0
                                         ? state.parse_word_limit : 0;
        status = apply(runtime, DFMSMN_READ_INITIAL_RECORD, &state, 0);
    }
    if (status == 0) {
        state.parse_position = 1;
        status = dispatch(runtime, &state);
    }
    const int quit_status = apply(runtime, DFMSMN_QUIT, &state, 0);
    return status == 0 ? quit_status : status;
}

int main(int argc, char **argv)
{
    const char *runtime_path = getenv("DFMSMN_RUNTIME");
    if (runtime_path == NULL || runtime_path[0] != '/') {
        fprintf(stderr, "dfmsmn: set DFMSMN_RUNTIME to an absolute path to a native runtime adapter\n");
        return EX_UNAVAILABLE;
    }
    void *library = dlopen(runtime_path, RTLD_NOW | RTLD_LOCAL);
    if (library == NULL) {
        fprintf(stderr, "dfmsmn: cannot load native runtime adapter: %s\n", dlerror());
        return EX_UNAVAILABLE;
    }
    const DfmsmnRuntime *runtime = dlsym(library, "dfmsmn_runtime_v1");
    if (runtime == NULL || runtime->abi_version != DFMSMN_RUNTIME_ABI ||
        runtime->apply == NULL) {
        fprintf(stderr, "dfmsmn: runtime adapter does not supply ABI version 1\n");
        dlclose(library);
        return EX_UNAVAILABLE;
    }
    const int status = run(runtime, argc >= 2 ? argv[1] : NULL);
    dlclose(library);
    return status;
}
