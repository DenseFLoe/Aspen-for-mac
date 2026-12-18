#ifndef IFMSMN_PROVIDER_H
#define IFMSMN_PROVIDER_H

#include <stddef.h>
#include <stdint.h>

enum {
    IFMSMN_COMMAND_CELLS = 40,
    IFMSMN_KEYWORD_CELLS = 20,
    IFMSMN_ARGUMENT_BYTES = 256
};

enum IfmsmnReadResult {
    IFMSMN_READ_OK,
    IFMSMN_READ_END,
    IFMSMN_READ_ERROR
};

enum IfmsmnValueKind {
    IFMSMN_INTEGER,
    IFMSMN_CHARACTER_CELLS
};

struct IfmsmnValue {
    enum IfmsmnValueKind kind;
    union {
        int64_t integer;
        int64_t cells[6]; /* Six 8-byte Fortran character cells for A6. */
    } data;
};

/*
 * Native arm64 C adapter for the DMS and IFMS shared blocks and Fortran
 * logical units. The dynamic library owns their storage and exports the
 * ifmsmn_provider_v1 object. This interface is specific to the Mac port.
 * Calls are synchronous. Temporary buffers only live through the call.
 */
struct IfmsmnProvider {
    size_t size;
    int64_t *dms_global;  /* At least 35 cells. */
    int64_t *dms_fles;    /* At least 32 cells. */
    char *dms_cmdarg;     /* At least IFMSMN_ARGUMENT_BYTES bytes. */
    int64_t *ifms_lunits; /* At least 8 cells. */
    int64_t *ifms_ifhead; /* At least 4 cells. */
    int64_t *ifms_ifchek; /* At least 1 cell. */

    int (*runtime_start)(void);
    void (*runtime_finish)(void);
    /* Read the descriptor into the 8-byte selector or the 320-byte line. */
    enum IfmsmnReadResult (*read_record)(int64_t unit, const uint32_t *format,
                                        size_t format_words, void *record, size_t bytes);
    /* Values are ordered as in the format. Return zero on success. */
    int (*write_record)(int64_t unit, const uint32_t *format, size_t format_words,
                        const struct IfmsmnValue *values, size_t count);

    void (*dms_whrami)(void);
    void (*dms_apopen)(const int64_t *mode);
    void (*dms_chgcas)(int64_t *line, const int64_t *length, const int64_t *mode);
    void (*dms_fsetc)(const int64_t *mode);

    void (*ifms_ifmsbk)(void);
    void (*ifms_deffle)(int64_t *selector, int64_t *library_unit, int64_t *status);
    void (*ifms_fstrec)(const int64_t *mode, int64_t *library_unit, int64_t *status);
    void (*ifms_fndwrd)(int64_t *line, int64_t *keyword, const int64_t *length,
                        const int64_t *start, const int64_t *nth, int64_t *missing);

    void (*ifms_ini)(int64_t *line, int64_t *status, int64_t *selector);
    void (*ifms_ifadd)(int64_t *line, int64_t *keyword, int64_t *status, int64_t *selector);
    void (*ifms_che)(int64_t *line, int64_t *keyword, int64_t *status);
    void (*ifms_get)(int64_t *line, int64_t *keyword, int64_t *status);
    void (*ifms_del)(int64_t *line, int64_t *keyword, int64_t *status);
    void (*ifms_rep)(int64_t *line, int64_t *keyword, int64_t *status, int64_t *selector);
    void (*ifms_pac)(int64_t *line, int64_t *status, int64_t *selector);
    void (*ifms_num)(int64_t *count);
    void (*ifms_dir)(int64_t *selector);
    void (*ifms_dum)(void);

    void (*ifms_ifhelp)(int64_t *unit);
    void (*ifms_atherr)(int64_t *unit);
    void (*ifms_hadd)(int64_t *unit);
    void (*ifms_hche)(int64_t *unit);
    void (*ifms_hdel)(int64_t *unit);
    void (*ifms_hdir)(int64_t *unit);
    void (*ifms_hdum)(int64_t *unit);
    void (*ifms_hexi)(int64_t *unit);
    void (*ifms_hget)(int64_t *unit);
    void (*ifms_hini)(int64_t *unit);
    void (*ifms_hnum)(int64_t *unit);
    void (*ifms_hpac)(int64_t *unit);
    void (*ifms_hrep)(int64_t *unit);
};

extern const struct IfmsmnProvider ifmsmn_provider_v1;

#endif
