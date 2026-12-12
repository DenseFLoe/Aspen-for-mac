#ifndef DFMSMN_RUNTIME_H
#define DFMSMN_RUNTIME_H

#include <stddef.h>
#include <stdint.h>

#define DFMSMN_RUNTIME_ABI 1u
#define DFMSMN_ARGUMENT_BYTES 256
#define DFMSMN_WORD_BYTES 8
#define DFMSMN_COMMAND_BYTES 16
#define DFMSMN_DATA_FILES 48

typedef struct {
    char text[DFMSMN_COMMAND_BYTES];
} DfmsmnCommand;

typedef struct {
    char argument[DFMSMN_ARGUMENT_BYTES];
    int64_t dms_mode;
    int64_t dms_file_mode;
    char mode[DFMSMN_COMMAND_BYTES];
    char default_mode[DFMSMN_COMMAND_BYTES];
    unsigned print_flags;
    int64_t data_selection;
    int64_t default_data_selection;
    int64_t parse_word_limit;
    int64_t parse_position;
    int64_t initial_record_words;
    int32_t input_unit;
    int32_t report_unit;
    const DfmsmnCommand *commands;
    size_t command_count;
    size_t command_number;
    DfmsmnCommand current_command;
    int64_t data_files[DFMSMN_DATA_FILES];
} DfmsmnState;

typedef enum {
    DFMSMN_CONFIGURE_FP,
    DFMSMN_WHERE_AM_I,
    DFMSMN_INITIALIZE,
    DFMSMN_REPORT_SETUP,
    DFMSMN_OPEN_INITIAL_FILES,
    DFMSMN_SEPARATE_COMMANDS,
    DFMSMN_PREPARE_FILES,
    DFMSMN_PRINT_INITIAL,
    DFMSMN_REWIND_DATA,
    DFMSMN_READ_INITIAL_RECORD,
    DFMSMN_GET_DATA,
    DFMSMN_PRINT_COMMAND,
    DFMSMN_WRITE_FILE,
    DFMSMN_UPDATE_HEADER,
    DFMSMN_WRITE_UPDATE_COMMAND,
    DFMSMN_GET_KEYWORD_DATA,
    DFMSMN_COPY_AP,
    DFMSMN_CLEAN_DATA,
    DFMSMN_GET_DEFAULT_DATA,
    DFMSMN_DELETE_DATA,
    DFMSMN_NEW_COMPONENT,
    DFMSMN_NEW_PROPERTY,
    DFMSMN_COPY_DATA,
    DFMSMN_SAVE_DATA_FILE,
    DFMSMN_CLOSE_DATA_FILE,
    DFMSMN_QUIT
} DfmsmnOperation;

/*
 * The provider owns the runtime session and keeps the command array readable
 * through QUIT. SEPARATE_COMMANDS fills commands and sets command_count.
 * INITIALIZE publishes default_mode, default_data_selection and file units.
 * The driver publishes command_number and current_command before dispatch.
 * It passes one-based file slots for SAVE_DATA_FILE and CLOSE_DATA_FILE.
 * The index of the current command is also one based.
 *
 * REPORT_SETUP uses release field "1D35    " with conversion indices 1 and 4.
 * For ZREP_HEAD, copy the first 16 date bytes, then apply DMS_MVBYT with
 * the original index pairs (9, 7) and (10, 8). OPEN_INITIAL_FILES uses mode 0.
 * READ_INITIAL_RECORD uses input_unit and initial_record_words 64-bit words.
 * UPDATE_HEADER uses header selector 5. WRITE_UPDATE_COMMAND writes
 * current_command as two consecutive eight-byte character fields on report_unit.
 * CONFIGURE_FP corresponds to Fortran flags 0x10000 (FPE) and 2 (reentrancy).
 *
 * Operation mappings, in enum order:
 * for_set_fpe_/for_set_reentrancy, DMS_WHRAMI, DFMS_DFMSBK,
 * DMS_CDATE/ZREP_RLCNVT/ZREP_HEAD/DMS_MVBYT/DMS_RGLOB, DMS_APOPEN,
 * DFMS_SEPCMD, DFMS_CFILE, DFMS_PRINTI, for_rewind, for_read_seq,
 * DFMS_GDATA, DFMS_CPRINT, DFMS_CWRFIL, ZREP_HEADER,
 * for_write_seq_fmt/for_write_seq_fmt_xmit, DFMS_GDATKW, DFMS_APCOPY,
 * DFMS_CLENUP, DFMS_GDATA with the default selection, DFMS_CDELET,
 * DFMS_CNCOMP, DFMS_CNPROP, DFMS_CPDATA, SAVCMP, CLSCMP, DMS_QUIT.
 *
 * Each operation returns zero or a process exit status from 1 to 255.
 * Everything is called on the main thread. The state lives until QUIT returns.
 */
typedef struct {
    uint32_t abi_version;
    int (*apply)(DfmsmnOperation operation, DfmsmnState *state, size_t file_slot);
} DfmsmnRuntime;

/* A native adapter exports this symbol with default visibility. */
extern const DfmsmnRuntime dfmsmn_runtime_v1;

#endif
