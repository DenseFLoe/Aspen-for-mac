#ifndef ZESELECTR_INTERNAL_H
#define ZESELECTR_INTERNAL_H

#include "zeselectr.h"

extern const int64_t zero, one, two, three;

/* Return the word at base + offset only if it lies in the adapter's PLEX arena. */
int64_t *plex_word(const ZeselectrHost *host, int64_t base, int64_t offset);
int64_t *plex_indirect(const ZeselectrHost *host, int64_t key, int64_t offset, int64_t adjustment);
ZeselectrResult post_status(const ZeselectrHost *host, void *block, int64_t *status,
                           int64_t *stat_arg, int64_t *detail, const int64_t *dimension,
                           const int64_t *mode);

#endif
