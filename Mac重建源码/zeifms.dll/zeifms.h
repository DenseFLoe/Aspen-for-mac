#ifndef ZEIFMS_H
#define ZEIFMS_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define ZEIFMS_API __attribute__((visibility("default")))

enum {
    ZEIFMS_RUNTIME_UNAVAILABLE = -24001,
    ZEIFMS_INVALID_ARGUMENT = -24002,
    ZEIFMS_STOP_REQUESTED = -24003,
    ZEIFMS_CELLS_PER_RECORD = 80,
    ZEIFMS_COMMAND_CELLS = 20
};

typedef enum {
    ZEIFMS_READ_SEQUENTIAL,
    ZEIFMS_WRITE_SEQUENTIAL,
    ZEIFMS_READ_DIRECT,
    ZEIFMS_WRITE_DIRECT,
    ZEIFMS_OPEN_DIRECT,
    ZEIFMS_REWIND
} ZeifmsOperation;

typedef enum {
    ZEIFMS_INTEGER,
    ZEIFMS_CHARACTER_CELLS,
    ZEIFMS_LITERAL
} ZeifmsFieldKind;

typedef struct {
    ZeifmsFieldKind kind;
    size_t count; /* 64-bit cells, or bytes for a literal */
    union {
        int64_t *cells;       /* Input on writes, output on reads. */
        const char *literal;  /* Immutable bytes for character I/O. */
    } data;
} ZeifmsField;

typedef struct {
    ZeifmsOperation operation;
    int32_t unit;
    int64_t record; /* One-based for direct I/O, zero otherwise. */
    uint32_t format_rva; /* Offset in the reference Windows image, or zero for REWIND. */
    const uint32_t *format;
    size_t format_words;
    bool iostat;
    const ZeifmsField *fields; /* In original transfer order. */
    size_t field_count;
} ZeifmsRequest;

/*
 * Synchronous native runtime interface. Pointers in a request are valid only
 * during the callback. Read callbacks can update an initial subset of fields on
 * a transfer failure. Return zero for success, -1 for EOF, or the actual I/O
 * status. OPEN fields are ACCESS, FORM, STATUS, RECL in that order.
 *
 * The caller owns context and DMS storage up to unbind. Serialize calls and
 * shared-block access in the host, including bind/unbind. Callbacks must not
 * recursively enter this library. NULL unbinds the runtime.
 */
typedef struct {
    size_t size;
    void *context;
    const int64_t *dms_global; /* At least 35 cells. Cell 34 is read by DEFFLE and IFADD. */
    int (*transfer)(void *context, const ZeifmsRequest *request);
    int (*change_case)(void *context, int64_t *cells, int64_t count, int64_t mode);
    void (*stop)(void *context, const char message[2], int code);
} ZeifmsRuntime;

ZEIFMS_API int zeifms_set_runtime(const ZeifmsRuntime *runtime);

ZEIFMS_API extern int64_t IFMS_IFCHEK[1];
ZEIFMS_API extern int64_t IFMS_IFHEAD[4];
ZEIFMS_API extern int64_t IFMS_LUNITS[8];

/*
 * Mac entry points use native C calling conventions and 64-bit Fortran cells.
 * A command must provide 20 cells, and its keyword output must hold 20 cells.
 * FNDWRD takes a one-based start and requires output space for the input span.
 * The original command status is written through status. The C return value
 * reports the native adapter result independently.
 */
ZEIFMS_API void IFMS_IFMSBK(void);
ZEIFMS_API void IFMS_CMPR2V(const int64_t *left, const int64_t *right, int64_t *equal,
                          const int64_t *count);
ZEIFMS_API void IFMS_FNDWRD(const int64_t *line, int64_t *word, const int64_t *length,
                          const int64_t *start, const int64_t *nth, int64_t *missing);

ZEIFMS_API int IFMS_DEFFLE(const int64_t *selector, const int64_t *unit, const int64_t *mode);
ZEIFMS_API int IFMS_FSTREC(const int64_t *mode, const int64_t *unit, int64_t *status);
ZEIFMS_API int IFMS_INI(const int64_t *line, int64_t *status, const int64_t *limit);
ZEIFMS_API int IFMS_CHE(const int64_t *line, int64_t *word, int64_t *status);
ZEIFMS_API int IFMS_DEL(const int64_t *line, int64_t *word, int64_t *status);
ZEIFMS_API int IFMS_GET(const int64_t *line, int64_t *word, int64_t *status);
ZEIFMS_API int IFMS_IFADD(const int64_t *line, int64_t *word, int64_t *status, const int64_t *limit);
ZEIFMS_API int IFMS_REP(const int64_t *line, int64_t *word, int64_t *status, const int64_t *limit);
ZEIFMS_API int IFMS_PAC(const int64_t *line, int64_t *status, const int64_t *limit);
ZEIFMS_API int IFMS_NUM(int64_t *count);
ZEIFMS_API int IFMS_DIR(const int64_t *capacity);
ZEIFMS_API int IFMS_DUM(void);

ZEIFMS_API int IFMS_ATHERR(const int64_t *unit);
ZEIFMS_API int IFMS_HADD(const int64_t *unit);
ZEIFMS_API int IFMS_HCHE(const int64_t *unit);
ZEIFMS_API int IFMS_HDEL(const int64_t *unit);
ZEIFMS_API int IFMS_HDIR(const int64_t *unit);
ZEIFMS_API int IFMS_HDUM(const int64_t *unit);
ZEIFMS_API int IFMS_HEXI(const int64_t *unit);
ZEIFMS_API int IFMS_HGET(const int64_t *unit);
ZEIFMS_API int IFMS_HINI(const int64_t *unit);
ZEIFMS_API int IFMS_HNUM(const int64_t *unit);
ZEIFMS_API int IFMS_HPAC(const int64_t *unit);
ZEIFMS_API int IFMS_HREP(const int64_t *unit);
ZEIFMS_API int IFMS_IFHELP(const int64_t *unit);

#endif
