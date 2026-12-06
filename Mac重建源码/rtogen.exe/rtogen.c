#define _POSIX_C_SOURCE 200809L
#include "rtogen_host.h"

#include <dlfcn.h>
#include <inttypes.h>
#include <stdlib.h>
#include <string.h>

/* Local exit statuses for failures in the Mac bridge and file I/O. */
enum { HOST_UNAVAILABLE = 69, RUN_FAILED = 74 };

static const char *const generation_paths[] = {".var", ".blc", "o3vars.o3n"};

static int bridge_status(int status, const char *operation)
{
    if (status != 0)
        fprintf(stderr, "rtogen: host operation failed (%s)\n", operation);
    return status;
}

static void copy_fixed(char *dest, size_t width, const char *source, size_t length)
{
    size_t copied = length < width ? length : width;
    memcpy(dest, source, copied);
    memset(dest + copied, ' ', width - copied);
}

static bool common_present(const struct RtogenCommon *common)
{
    return common->cmdarg && common->global && common->dlindx && common->isinit &&
           common->iapglb && common->maxwrk && common->lmhst && common->errtwo &&
           common->icrd && common->pperr1 && common->pperr2;
}

static bool initialize(const struct RtogenHost *host, struct RtogenCommon *common,
                       const char *probid, size_t length)
{
    void *ctx = host->context;
    if (bridge_status(host->startup(ctx, RTOGEN_DMS_WHRAMI), "DMS_WHRAMI") ||
        bridge_status(host->common(ctx, common), "DMS COMMON blocks") ||
        bridge_status(!common_present(common), "DMS COMMON block views"))
        return false;

    /* 0x131b–0x136f. The DMS_APOPEN provider reads an eight-byte mode. */
    int64_t *global = *common->global;
    copy_fixed(*common->cmdarg, sizeof *common->cmdarg, probid, length);
    if (global[0x110 / 8] == 3)
        memset(*common->dlindx, 0, sizeof *common->dlindx);
    memset(*common->isinit, 0, sizeof *common->isinit);
    global[0xb0 / 8] = 1;
    static const int64_t apopen_mode = -2;
    if (bridge_status(host->apopen(ctx, &apopen_mode), "DMS_APOPEN"))
        return false;

    /* 0x1374–0x144f. Offsets are into the observed 64-bit COMMON layouts. */
    (*common->iapglb)[1] = 0;
    global[0x1c0 / 8] = 0;
    global[0x1a8 / 8] = 9;
    (*common->maxwrk)[0] = 0;
    (*common->maxwrk)[12] = 0;
    const int64_t one = 1;
    if (bridge_status(host->aspenc(ctx, &one, common->maxwrk, common->lmhst), "DMS_ASPENC"))
        return false;
    (*common->errtwo)[0x1b8 / 8] = -1;
    (*common->icrd)[0] = 1;
    (*common->pperr1)[0] = 30;
    (*common->pperr1)[1] = 1;
    (*common->pperr1)[0x710 / 8] = 50;
    (*common->pperr1)[0x718 / 8] = 1;
    (*common->pperr2)[0] = 40;
    (*common->pperr2)[1] = 1;
    (*common->maxwrk)[0x20 / 8] = 1;
    global[0x158 / 8] = 0;
    global[0xe8 / 8] = 1;
    return !bridge_status(host->startup(ctx, RTOGEN_AP_INTSIM), "AP_INTSIM") &&
           !bridge_status(host->startup(ctx, RTOGEN_PPEXEC_APLOAD), "PPEXEC_APLOAD") &&
           !bridge_status(host->startup(ctx, RTOGEN_PPEXEC_LDSTW), "PPEXEC_LDSTW") &&
           !bridge_status(host->startup(ctx, RTOGEN_AP_INITFL), "AP_INITFL") &&
           !bridge_status(host->startup(ctx, RTOGEN_DMO_RTOINIT), "DMO_RTOINIT");
}

static bool reporting_context(const struct RtogenHost *host, int64_t *global,
                              int64_t *root, int64_t *count)
{
    /* 0x1469–0x150d. DMS_PLEX words are eight bytes. */
    void *ctx = host->context;
    int64_t record, reference, settings;
    if (bridge_status(host->locate_integer(ctx, 2, &record), "DMS_LOCATI (report record)") ||
        bridge_status(host->hierarchy_root(ctx, root), "APHIERSTK_PEEK_F") ||
        bridge_status(host->count_blocks(ctx, *root, 1, 1, count), "APHIER_COUNT_F") ||
        bridge_status(host->get_plex_word(ctx, record, 2, &reference), "DMS_PLEX (settings reference)") ||
        bridge_status(host->locate_integer(ctx, reference, &settings), "DMS_LOCATI (report settings)"))
        return false;
    if (bridge_status(host->get_plex_word(ctx, settings, 7, &reference), "DMS_PLEX (first report setting)"))
        return false;
    if (reference && bridge_status(host->locate_real(ctx, reference, &global[0x80 / 8]), "DMS_LOCATR (first setting)"))
        return false;
    if (bridge_status(host->get_plex_word(ctx, settings, 8, &reference), "DMS_PLEX (second report setting)"))
        return false;
    return !reference || !bridge_status(host->locate_real(ctx, reference, &global[0x78 / 8]), "DMS_LOCATR (second setting)");
}

static bool write_name(FILE *stream, int64_t first, int64_t second, int indent)
{
    return fprintf(stream, "%*s", indent, "") >= 0 &&
           fwrite(&first, 1, 4, stream) == 4 && fwrite(&second, 1, 4, stream) == 4 &&
           fputc('\n', stream) != EOF;
}

static bool log_block(const struct RtogenHost *host, FILE *history, int64_t block)
{
    /* 0x1680–0x1726. Resolve the two four-byte chunks for the A4,A4 log entry. */
    int64_t loc, displacement, first, second;
    void *ctx = host->context;
    if (bridge_status(host->locate_integer(ctx, block, &loc), "DMS_LOCATI (block)") ||
        bridge_status(host->get_plex_word(ctx, loc, 6, &displacement), "DMS_PLEX (block name displacement)"))
        return false;
    if (displacement == INT64_MIN)
        return !bridge_status(1, "DMS_PLEX (block name displacement)");
    if (bridge_status(host->get_plex_word(ctx, loc, displacement - 1, &first), "DMS_PLEX (block name first word)") ||
        bridge_status(host->get_plex_word(ctx, loc, displacement, &second), "DMS_PLEX (block name second word)"))
        return false;
    return write_name(history, first, second, 6);
}

static bool collect_blocks(const struct RtogenHost *host, FILE *history, int64_t root,
                           struct RtogenBlock *blocks, size_t count)
{
    /* 0x15a2–0x17ba. The Mac vector replaces DMS temporary allocation. */
    if (fputs(" USER REQUESTED RT-OPT REPORT FOR THE FOLLOWING ", history) == EOF)
        return false;
    if (count > 9999 ? fputs("**** UNITS:\n", history) == EOF
                     : fprintf(history, "%4zu UNITS:\n", count) < 0)
        return false;

    void *ctx = host->context;
    int64_t cursor;
    if (bridge_status(host->begin_blocks(ctx, root, 1, &cursor), "APHIER_BEGNEXT_F"))
        return false;
    bool ok = true;
    size_t used = 0;
    for (;;) {
        int64_t id, model;
        bool available;
        ok = !bridge_status(host->next_block(ctx, root, &cursor, &id, &available), "APHIER_NEXTITEM_F");
        if (!ok || !available)
            break;
        if (used == count) {
            bridge_status(1, "hierarchy count and enumeration disagree");
            ok = false;
            break;
        }
        ok = !bridge_status(host->rto_model(ctx, id, &model), "PDF_RTOMOD") && log_block(host, history, id);
        if (!ok)
            break;
        blocks[used++] = (struct RtogenBlock){id, (model & 1) != 0};
    }
    if (bridge_status(host->end_blocks(ctx, root, &cursor), "APHIER_ENDNEXT_F"))
        return false;
    return ok && !bridge_status(used != count, "hierarchy count and enumeration disagree");
}

static bool generation_path(const struct RtogenHost *host, const char *probid, size_t length,
                            const char *suffix, char path[RTOGEN_PATH_BYTES + 1])
{
    /* 0x17df–0x187e. Keep the exact fixed width and pass it through IU_PACKSTR. */
    char packed[RTOGEN_PATH_BYTES];
    copy_fixed(packed, sizeof packed, probid, length);
    if (length < sizeof packed) {
        size_t remaining = sizeof packed - length;
        memcpy(packed + length, suffix, remaining < 4 ? remaining : 4);
    }
    if (bridge_status(host->pack_path(host->context, &packed), "IU_PACKSTR"))
        return false;
    size_t end = sizeof packed;
    while (end > 0 && packed[end - 1] == ' ')
        --end;
    memcpy(path, packed, end);
    path[end] = '\0';
    return true;
}

static bool write_count(FILE *file, int64_t count)
{
    if (count < -999999 || count > 9999999)
        return fputs("*******\n", file) != EOF;
    return fprintf(file, "%7" PRId64 "\n", count) >= 0;
}

static bool write_plex_name(const struct RtogenHost *host, FILE *file, int64_t base, int64_t offset)
{
    int64_t first, second;
    return !bridge_status(host->get_plex_word(host->context, base, offset, &first), "DMS_PLEX (first name word)") &&
           !bridge_status(host->get_plex_word(host->context, base, offset + 1, &second), "DMS_PLEX (second name word)") &&
           write_name(file, first, second, 1);
}

static bool generate_units(const struct RtogenHost *host, const struct RtogenOutput *output)
{
    /* 0x4510, mode 2 (the mode selected by the executable entry at 0x1a2e). */
    void *ctx = host->context;
    int64_t base;
    if (bridge_status(host->component_table(ctx, &base), "DMS_IPOFF4 (component name table)") ||
        fputs(" PROCESSING UNITS SECTION...\n", output->history) == EOF)
        return false;

    int64_t models = 0;
    for (size_t i = 0; i < output->block_count; ++i)
        models += output->blocks[i].has_rto_model;
    if (!write_count(output->blocks_file, models))
        return false;

    for (size_t i = 0; i < output->block_count; ++i) {
        int64_t name;
        if (bridge_status(host->block_identifier(ctx, output->blocks[i].id, &name), "DMS_BLKID"))
            return false;
        if (output->blocks[i].has_rto_model && !write_plex_name(host, output->blocks_file, name, -1))
            return false;
    }

    int64_t components;
    if (bridge_status(host->component_count(ctx, &components), "DMS_NCOMP (component count)") ||
        !write_count(output->blocks_file, components))
        return false;
    if (components > INT64_MAX / 2) {
        fputs("rtogen: component table offset exceeds the supported range\n", stderr);
        return false;
    }
    for (int64_t i = 0; i < components; ++i) {
        if (!write_plex_name(host, output->blocks_file, base, i * 2))
            return false;
    }
    return fputs(" NO ERRORS IN PROCESSING UNITS SECTION.\n", output->history) != EOF;
}

static bool generate(const struct RtogenHost *host, FILE *history, const char *probid,
                     size_t length, const struct RtogenBlock *blocks, size_t count,
                     int64_t *diagnostic)
{
    char variable_path[RTOGEN_PATH_BYTES + 1], block_path[RTOGEN_PATH_BYTES + 1];
    if (!generation_path(host, probid, length, generation_paths[0], variable_path) ||
        !generation_path(host, probid, length, generation_paths[1], block_path))
        return false;
    if (variable_path[0] == '\0' || block_path[0] == '\0' ||
        strcmp(variable_path, block_path) == 0 ||
        strcmp(variable_path, generation_paths[2]) == 0 || strcmp(block_path, generation_paths[2]) == 0 ||
        strcmp(variable_path, "rtogen.his") == 0 || strcmp(block_path, "rtogen.his") == 0) {
        fputs("rtogen: packed generation paths are empty or refer to the same output\n", stderr);
        return false;
    }
    const char *paths[] = {variable_path, block_path, generation_paths[2]};
    FILE *files[3] = {NULL, NULL, NULL};
    bool ok = true;
    for (size_t i = 0; i < 3; ++i) {
        files[i] = fopen(paths[i], "wb");
        if (files[i] == NULL) {
            fprintf(stderr, "rtogen: cannot open generation output (%s)\n", generation_paths[i]);
            ok = false;
            break;
        }
    }
    if (ok) {
        const struct RtogenOutput output = {history, files[0], files[1], files[2], blocks, count};
        ok = generate_units(host, &output) &&
             !bridge_status(host->generate_connections_and_variables(host->context, &output, diagnostic),
                            "connections and variables generation (0x1e10)");
    }
    for (size_t i = 0; i < 3; ++i) {
        if (files[i] != NULL) {
            bool stream_ok = !ferror(files[i]);
            if (fclose(files[i]) != 0 || !stream_ok) {
                fprintf(stderr, "rtogen: cannot write generation output (%s)\n", generation_paths[i]);
                ok = false;
            }
        }
    }
    return ok;
}

static bool generate_report(const struct RtogenHost *host, FILE *history, int64_t root,
                            int64_t count, const char *probid, size_t length, int64_t *diagnostic)
{
    if (count < 0) {
        *diagnostic = 1;
        return fputs("ERROR: NEGATIVE VALUE FOR NUMBER OF BLOCKS\n"
                     "       CHECK THE REPCTR.DAT FILE\n", history) != EOF;
    }
    if (count == 0) {
        *diagnostic = 2;
        return fputs("WARNING: GENERATION REQUESTED FOR ZERO BLOCKS\n"
                     "         CHECK THE REPCTR.DAT FILE\n", history) != EOF;
    }

    if ((uint64_t)count > SIZE_MAX / sizeof(struct RtogenBlock)) {
        fputs("rtogen: block count exceeds addressable memory\n", stderr);
        return false;
    }
    struct RtogenBlock *blocks = calloc((size_t)count, sizeof *blocks);
    if (blocks == NULL) {
        fputs("rtogen: cannot allocate the block list\n", stderr);
        return false;
    }
    bool ok = collect_blocks(host, history, root, blocks, (size_t)count) &&
              generate(host, history, probid, length, blocks, (size_t)count, diagnostic);
    free(blocks);
    return ok;
}

static bool print_summary(int64_t diagnostic)
{
    static const char rule[] = "***********************************************\n";
    if (diagnostic != 1 && diagnostic != 2)
        return true;
    const char *message = diagnostic == 1 ? " ERROR/S IN EXECUTION. PLEASE CHECK RTOGEN.HIS \n"
                                          : "WARNING/S IN EXECUTION. PLEASE CHECK RTOGEN.HIS\n";
    return fputs(rule, stdout) != EOF && fputs(message, stdout) != EOF &&
           fputs(rule, stdout) != EOF && fflush(stdout) == 0;
}

static int run(const struct RtogenHost *host, const char *probid)
{
    FILE *history = fopen("rtogen.his", "wb");
    if (history == NULL) {
        fputs("rtogen: cannot open rtogen.his\n", stderr);
        return RUN_FAILED;
    }
    int64_t root, count, diagnostic = 0;
    struct RtogenCommon common = {0};
    size_t length = strlen(probid);
    bool ok = initialize(host, &common, probid, length) &&
              reporting_context(host, *common.global, &root, &count) &&
              generate_report(host, history, root, count, probid, length, &diagnostic) &&
              print_summary(diagnostic);
    if (ferror(history)) {
        fputs("rtogen: cannot write rtogen.his\n", stderr);
        ok = false;
    }
    if (fclose(history) != 0) {
        fputs("rtogen: cannot close rtogen.his\n", stderr);
        ok = false;
    }
    if (bridge_status(host->finish(host->context), "host finish"))
        ok = false;
    return ok ? 0 : RUN_FAILED;
}

static bool valid_host(const struct RtogenHost *host)
{
    return host && host->version == RTOGEN_HOST_ABI && host->size >= sizeof *host &&
           host->startup && host->common && host->apopen && host->aspenc &&
           host->locate_integer && host->locate_real && host->get_plex_word &&
           host->hierarchy_root && host->count_blocks && host->begin_blocks &&
           host->next_block && host->end_blocks && host->rto_model &&
           host->pack_path && host->block_identifier && host->component_table &&
           host->component_count && host->generate_connections_and_variables && host->finish;
}

int main(int argc, char **argv)
{
    /* 0x9db0–0x9e20. The Windows wrapper reads just argv[1]. */
    if (argc <= 1) {
        fprintf(stderr, "usage: %s probid\n", argv[0]);
        return 0;
    }

    const char *path = getenv("ASPEN_RTOGEN_HOST");
    if (path == NULL || path[0] != '/') {
        fputs("rtogen: set ASPEN_RTOGEN_HOST to an absolute path to the native Aspen host bridge\n", stderr);
        return HOST_UNAVAILABLE;
    }
    void *image = dlopen(path, RTLD_NOW | RTLD_LOCAL);
    if (image == NULL) {
        fputs("rtogen: cannot load the native Aspen host bridge\n", stderr);
        return HOST_UNAVAILABLE;
    }
    RtogenHostEntry entry = (RtogenHostEntry)dlsym(image, "rtogen_host_v1");
    const struct RtogenHost *host = entry ? entry() : NULL;
    int result = HOST_UNAVAILABLE;
    if (valid_host(host))
        result = run(host, argv[1]);
    else
        fputs("rtogen: the Aspen host bridge does not implement rtogen_host_v1\n", stderr);
    dlclose(image);
    return result;
}
