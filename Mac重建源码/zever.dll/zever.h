#ifndef ZEVER_H
#define ZEVER_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/*
 * Selectors 1 through 8 return the V15 version metadata. Other selectors
 * return a diagnostic string through the same out parameter.
 *
 * The returned string belongs to the library. Treat it as read-only and copy
 * it before the next call if needed: selectors 1, 2, 7 and invalid selectors
 * share one buffer. Calls that access the shared state must be serialized.
 */
void zever_apversion(int32_t selector, char **version);

/* Reads up to two bytes, stopping at NUL. The first ASCII space trims it. */
void zever_set_uversion(const char *suffix);

/* The initial product is 1. A value of 2 selects Properties; all others select 1. */
void zever_set_productcode(int32_t product);
void zever_get_productcode(int32_t *product);

#ifdef __cplusplus
}
#endif

#endif
