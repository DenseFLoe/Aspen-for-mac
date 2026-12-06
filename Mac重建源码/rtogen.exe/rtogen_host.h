#ifndef RTOGEN_HOST_H
#define RTOGEN_HOST_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>

#define RTOGEN_HOST_ABI 1
#define RTOGEN_CMD_BYTES 256
#define RTOGEN_PATH_BYTES 90

enum RtogenStartup {
    RTOGEN_DMS_WHRAMI,
    RTOGEN_AP_INTSIM,
    RTOGEN_PPEXEC_APLOAD,
    RTOGEN_PPEXEC_LDSTW,
    RTOGEN_AP_INITFL,
    RTOGEN_DMO_RTOINIT,
};

/* Views of the observed 64-bit COMMON block slots. Sizes are minimums.
 * The bridge retains these views through the call to finish. */
struct RtogenCommon {
    char (*cmdarg)[RTOGEN_CMD_BYTES];
    int64_t (*global)[57];
    int64_t (*dlindx)[200];
    int64_t (*isinit)[2];
    int64_t (*iapglb)[2];
    int64_t (*maxwrk)[13];
    int64_t (*lmhst)[20];
    int64_t (*errtwo)[56];
    int64_t (*icrd)[1];
    int64_t (*pperr1)[228];
    int64_t (*pperr2)[2];
};

struct RtogenBlock {
    int64_t id;
    bool has_rto_model;
};

struct RtogenOutput {
    FILE *history;
    FILE *variables;
    FILE *blocks_file;
    FILE *o3_variables;
    const struct RtogenBlock *blocks;
    size_t block_count;
};

/* New Mac bridge contract. All operation returns report bridge success (0) or
 * failure (nonzero). Values from the engine use explicit out parameters.
 * The connections and variables generator leaves the streams open. */
struct RtogenHost {
    unsigned version;
    size_t size;
    void *context;
    int (*startup)(void *, enum RtogenStartup);
    int (*common)(void *, struct RtogenCommon *);
    int (*apopen)(void *, const int64_t *mode);
    int (*aspenc)(void *, const int64_t *one, int64_t (*maxwrk)[13], int64_t (*lmhst)[20]);
    int (*locate_integer)(void *, int64_t reference, int64_t *location);
    int (*locate_real)(void *, int64_t reference, int64_t *location);
    int (*get_plex_word)(void *, int64_t base, int64_t offset, int64_t *word);
    int (*hierarchy_root)(void *, int64_t *root);
    int (*count_blocks)(void *, int64_t root, int64_t kind, int64_t subtype, int64_t *count);
    int (*begin_blocks)(void *, int64_t root, int64_t kind, int64_t *cursor);
    int (*next_block)(void *, int64_t root, int64_t *cursor, int64_t *block, bool *available);
    int (*end_blocks)(void *, int64_t root, int64_t *cursor);
    int (*rto_model)(void *, int64_t id, int64_t *available);
    int (*pack_path)(void *, char (*path)[RTOGEN_PATH_BYTES]);
    int (*block_identifier)(void *, int64_t id, int64_t *location);
    int (*component_table)(void *, int64_t *base);
    int (*component_count)(void *, int64_t *count);
    int (*generate_connections_and_variables)(void *, const struct RtogenOutput *, int64_t *diagnostic);
    int (*finish)(void *);
};

typedef const struct RtogenHost *(*RtogenHostEntry)(void);
const struct RtogenHost *rtogen_host_v1(void);

#endif
