#include "dmsrmn_adapter.h"

#include <dlfcn.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sysexits.h>

/* Byte offsets from the AMD64 stores, with names from the V15 COMMON headers. */
enum {
    TINTRN_LDIR_1 = 0x30,
    ERRTWO_IICALL = 0x158,
    ERRTWO_IECALL = 0x160,
    GLOBAL_NH = 0x20,
    GLOBAL_NCHAR = 0x30,
    GLOBAL_IUPDAT = 0xb0,
    DMS_NBSW = 0x00,
    DMS_LPBS = 0x20,
    DMS_LCBD = 0x50,
    DMS_KHNMIL = 0x80,
    FLES_IFLS_5 = 0x20,
    FLES_IFLS_13 = 0x60,
    FLES_IFLS_36 = 0x118,
};

static const char *invalid_common(const DmsrmnAdapterV1 *adapter)
{
    const struct {
        DmsrmnCommon block;
        size_t required_bytes;
        const char *name;
    } blocks[] = {
        {adapter->plex, sizeof(int64_t), "DMS_PLEX"},
        {adapter->tintrn, TINTRN_LDIR_1 + sizeof(int64_t), "DMS_TINTRN"},
        {adapter->errtwo, ERRTWO_IECALL + sizeof(int64_t), "DMS_ERRTWO"},
        {adapter->cmdarg, DMSRMN_CMDARG_BYTES, "DMS_CMDARG"},
        {adapter->global, GLOBAL_IUPDAT + sizeof(int64_t), "DMS_GLOBAL"},
        {adapter->dms, DMS_KHNMIL + sizeof(int64_t), "DMS_DMS"},
        {adapter->icrd, sizeof(int64_t), "DMS_ICRD"},
        {adapter->fles, FLES_IFLS_36 + sizeof(int64_t), "DMS_FLES"},
    };

    for (size_t i = 0; i < sizeof(blocks) / sizeof(blocks[0]); ++i) {
        if (!blocks[i].block.data || blocks[i].block.bytes < blocks[i].required_bytes)
            return blocks[i].name;
    }
    return NULL;
}

static void write_word(DmsrmnCommon block, size_t offset, int64_t value)
{
    memcpy((unsigned char *)block.data + offset, &value, sizeof(value));
}

static void load_first_argument(DmsrmnCommon cmdarg, int argc, char *const argv[])
{
    memset(cmdarg.data, ' ', DMSRMN_CMDARG_BYTES);
    if (argc > 1) {
        size_t bytes = strnlen(argv[1], DMSRMN_CMDARG_BYTES);
        memcpy(cmdarg.data, argv[1], bytes);
    }
}

static int run_dms(const DmsrmnAdapterV1 *adapter, int argc, char *const argv[])
{
    if (adapter->runtime_init(argc, argv) != 0) {
        fputs("dmsrmn: adapter runtime initialization failed\n", stderr);
        return EX_SOFTWARE;
    }
    /* RVA 1007–102c; pass the source bits to the native runtime for translation. */
    if (adapter->configure_fpe(0x8040, 0x00010000) != 0) {
        fputs("dmsrmn: adapter floating-point configuration failed\n", stderr);
        adapter->runtime_finish();
        return EX_SOFTWARE;
    }
    if (adapter->set_reentrancy(2) != 0) {
        fputs("dmsrmn: adapter reentrancy configuration failed\n", stderr);
        adapter->runtime_finish();
        return EX_SOFTWARE;
    }

    adapter->init_vmmf();
    write_word(adapter->plex, 0, 0);
    write_word(adapter->tintrn, TINTRN_LDIR_1, 0);
    write_word(adapter->errtwo, ERRTWO_IICALL, 0);
    write_word(adapter->errtwo, ERRTWO_IECALL, 0);
    adapter->whrami();
    load_first_argument(adapter->cmdarg, argc, argv);

    write_word(adapter->global, GLOBAL_IUPDAT, 5);
    write_word(adapter->dms, DMS_KHNMIL, 100000000);
    write_word(adapter->icrd, 0, 1);
    const int64_t open_mode = 0;
    adapter->apopen(&open_mode);

    write_word(adapter->global, GLOBAL_NCHAR, 4);
    write_word(adapter->dms, DMS_LCBD, 26);
    write_word(adapter->dms, DMS_LPBS, 110);
    write_word(adapter->dms, DMS_NBSW, 0);
    write_word(adapter->icrd, 0, 400);
    write_word(adapter->fles, FLES_IFLS_13, 31);
    write_word(adapter->global, GLOBAL_NH, 31);
    write_word(adapter->fles, FLES_IFLS_36, 6);
    write_word(adapter->fles, FLES_IFLS_5, 5);
    adapter->dmstst();

    const int32_t exit_status = 0;
    adapter->runtime_exit(&exit_status);
    return adapter->runtime_finish();
}

int main(int argc, char **argv)
{
    const char *path = getenv("DMSRMN_ADAPTER");
    if (!path || !*path) {
        fputs("dmsrmn: set DMSRMN_ADAPTER to the native DMS adapter dylib\n", stderr);
        return EX_UNAVAILABLE;
    }

    /* Keep the adapter loaded through process exit for its runtime cleanup. */
    void *library = dlopen(path, RTLD_NOW | RTLD_LOCAL | RTLD_FIRST);
    if (!library) {
        fputs("dmsrmn: could not load the native DMS adapter dylib\n", stderr);
        return EX_UNAVAILABLE;
    }

    DmsrmnGetAdapterV1 get_adapter = (DmsrmnGetAdapterV1)dlsym(library, "dmsrmn_get_adapter_v1");
    if (!get_adapter) {
        fputs("dmsrmn: adapter entry dmsrmn_get_adapter_v1 is missing\n", stderr);
        return EX_CONFIG;
    }

    const DmsrmnAdapterV1 *adapter = get_adapter();
    if (!adapter || adapter->abi_version != DMSRMN_ADAPTER_ABI_V1 ||
        adapter->struct_bytes < sizeof(*adapter)) {
        fputs("dmsrmn: incompatible adapter descriptor\n", stderr);
        return EX_CONFIG;
    }
    if (!adapter->runtime_init || !adapter->configure_fpe || !adapter->set_reentrancy ||
        !adapter->init_vmmf || !adapter->whrami || !adapter->apopen || !adapter->dmstst ||
        !adapter->runtime_exit || !adapter->runtime_finish) {
        fputs("dmsrmn: adapter is missing a required callback\n", stderr);
        return EX_CONFIG;
    }

    const char *bad_block = invalid_common(adapter);
    if (bad_block) {
        fprintf(stderr, "dmsrmn: adapter has insufficient storage for %s\n", bad_block);
        return EX_CONFIG;
    }

    return run_dms(adapter, argc, argv);
}
