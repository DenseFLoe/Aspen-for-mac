#ifndef SDFTAB_REPORT_BACKEND_H
#define SDFTAB_REPORT_BACKEND_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

enum {
    SDFTAB_REPORT_OK = 0,
    SDFTAB_REPORT_ERROR = 1,
    SDFTAB_REPORT_KEY_NOT_FOUND = 999
};

typedef struct SdftabReportRequestV1 {
    uint32_t table_number;
    uint32_t dispatch_kind; /* 1 property, 2 keyed, 3 general, 4 full */
    uint32_t dispatch_selector;
    int64_t variant;        /* Original third scalar argument where present, otherwise zero. */
    const char *table_name;
    const char *source_library;
    const char *source_symbol;
    const char *entry_name; /* Empty for reports with no entry key. */
    const char *engine_argument;
} SdftabReportRequestV1;

/*
 * Export this symbol from an arm64 Mach-O dylib. The adapter owns native
 * SDF initialization, report generation and resource cleanup. Strings are
 * NUL terminated and remain valid for the duration of the call.
 */
int sdftab_report_v1(const SdftabReportRequestV1 *request);

#ifdef __cplusplus
}
#endif

#endif
