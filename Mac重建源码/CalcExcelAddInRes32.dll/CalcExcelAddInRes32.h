#ifndef CALC_EXCEL_ADD_IN_RES32_H
#define CALC_EXCEL_ADD_IN_RES32_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Returns library-owned, writable storage for this full ID, or NULL.
 * The pointer remains valid while the library is loaded. Never free it.
 * Callers must synchronize writes to a returned buffer. */
char *GetResourceStringByID(uint32_t id);

#ifdef __cplusplus
}
#endif
#endif
