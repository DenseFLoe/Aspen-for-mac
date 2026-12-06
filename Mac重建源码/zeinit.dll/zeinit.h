#ifndef ASPEN_MAC_ZEINIT_H
#define ASPEN_MAC_ZEINIT_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Clears the block number. The default implementation does not read the inputs. */
void ZINI_IAPPDB(const int64_t *narg, const int64_t *iarg, int64_t *block_number);

/* Writes 1 row, 1 column and status 0 without reading or filling the value buffers. */
void ZINI_GETPRP(const int64_t *type, const int64_t *id, const int64_t *property,
                 const int64_t *capacity, int64_t *integers, double *reals,
                 char *characters, int64_t *rows, int64_t *columns, int64_t *status);

#ifdef __cplusplus
}
#endif

#endif
