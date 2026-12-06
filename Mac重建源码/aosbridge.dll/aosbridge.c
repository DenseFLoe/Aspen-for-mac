#include "aosbridge.h"

#include <dlfcn.h>
#include <signal.h>
#include <stdatomic.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define PUBLIC __attribute__((visibility("default")))

enum Provider { PROVIDER_Blas, PROVIDER_Harwell, PROVIDER_Zedmo };

struct Export {
    enum Provider provider;
    const char *symbol;
    const char *decorated;
    _Atomic(void *) target;
};

static struct Export exports[] = {
#define AOS_FORWARD(id, name, provider, decorated) [id] = { PROVIDER_##provider, #name, decorated, NULL },
#define AOS_SPECIAL AOS_FORWARD
#define AOS_LOCAL(id, name)
#include "exports.inc"
#undef AOS_LOCAL
#undef AOS_SPECIAL
#undef AOS_FORWARD
};

static struct {
    const char *name;
    _Atomic(void *) handle;
} providers[] = {
    [PROVIDER_Blas] = { "libdmoblas.dylib", NULL },
    [PROVIDER_Harwell] = { "libRtHarwell.dylib", NULL },
    [PROVIDER_Zedmo] = { "libzedmo.dylib", NULL },
};

static void *open_in(const char *root, const char *infix, const char *name)
{
    const int flags = RTLD_NOW | RTLD_LOCAL | RTLD_FIRST;
    if (!root)
        return dlopen(name, flags);
    char *path = NULL;
    if (asprintf(&path, "%s%s%s", root, infix, name) < 0)
        return NULL;
    void *handle = dlopen(path, flags);
    free(path);
    return handle;
}

static void *load_provider(enum Provider provider)
{
    void *handle = atomic_load_explicit(&providers[provider].handle, memory_order_acquire);
    if (handle)
        return handle;

    const char *name = providers[provider].name;
    const char *directory = getenv("AOSBRIDGE_PROVIDER_DIR");
    if (directory && *directory) {
        handle = open_in(directory, "/", name);
    } else {
        handle = open_in(NULL, NULL, name);
        const char *aostop = getenv("AOSTOP");
        if (!handle && aostop && *aostop)
            handle = open_in(aostop, "/bin/", name);
    }
    if (handle) {
        void *previous = NULL;
        if (!atomic_compare_exchange_strong_explicit(&providers[provider].handle, &previous,
                                                     handle, memory_order_acq_rel,
                                                     memory_order_acquire)) {
            dlclose(handle);
            handle = previous;
        }
    }
    return handle;
}

/* All recovered imports have the cf_DllFcn spelling _NAME@nn. */
static void *resolve(unsigned ordinal, bool required)
{
    struct Export *entry = &exports[ordinal];
    void *target = atomic_load_explicit(&entry->target, memory_order_acquire);
    if (target)
        return target;

    void *handle = load_provider(entry->provider);
    if (handle)
        target = dlsym(handle, entry->symbol);
    if (target) {
        atomic_store_explicit(&entry->target, target, memory_order_release);
        return target;
    }

    const char *library = providers[entry->provider].name;
    if (!handle)
        fprintf(stderr, "aosbridge: could not load %s\n", library);
    fprintf(stderr, "aosbridge: failed to resolve %s in %s\n", entry->decorated, library);
    if (required)
        abort();
    return NULL;
}

/* Called by the arm64 dispatch stubs after they save the incoming arguments. */
void *aos_resolve(unsigned ordinal)
{
    return resolve(ordinal, true);
}

enum {
#define AOS_FORWARD(id, name, provider, decorated)
#define AOS_LOCAL(id, name)
#define AOS_SPECIAL(id, name, provider, decorated) ORDINAL_##name = id,
#include "exports.inc"
#undef AOS_SPECIAL
#undef AOS_LOCAL
#undef AOS_FORWARD
};

PUBLIC void DMO_RTOINIT(void)
{
    void (*provider)(void) = resolve(ORDINAL_DMO_RTOINIT, false);
    if (provider)
        provider();
}

PUBLIC void DMO_EXITCOCKUP(void)
{
    const char *enabled = getenv("AOSBRIDGE_BREAK_ON_EXIT");
    if (enabled && strcmp(enabled, "1") == 0)
        raise(SIGTRAP);
}

struct Field {
    const char *data;
    size_t width;
};

static struct Field trim(struct Field field)
{
    while (field.width && (field.data[0] == ' ' || field.data[0] == '\t')) {
        ++field.data;
        --field.width;
    }
    while (field.width && (field.data[field.width - 1] == ' ' ||
                           field.data[field.width - 1] == '\t'))
        --field.width;
    return field;
}

/* Write the same fixed-width representation as the original strncpy calls. */
static void write_fields(char *output, size_t width, struct Field first, bool slash,
                         struct Field second)
{
    const struct Field parts[] = { first, { "/", slash ? 1 : 0 }, second };
    for (size_t i = 0; i < sizeof(parts) / sizeof(parts[0]) && width; ++i) {
        size_t take = parts[i].width < width ? parts[i].width : width;
        const char *nul = memchr(parts[i].data, '\0', take);
        if (nul) {
            take = (size_t)(nul - parts[i].data);
            memcpy(output, parts[i].data, take);
            memset(output + take, 0, width - take);
            return;
        }
        memcpy(output, parts[i].data, take);
        output += take;
        width -= take;
    }
    memset(output, 0, width);
}

typedef void (*OpenFunction)(void *, char *, void *, void *, void *, int64_t *,
                             int64_t, int64_t, int64_t, int64_t);

PUBLIC void DMO_OPEN(void *unit, char *filename, void *arg3, void *arg4,
                     void *arg5, int64_t *status, int64_t filename_width,
                     int64_t len8, int64_t len9, int64_t len10)
{
    OpenFunction provider = resolve(ORDINAL_DMO_OPEN, true);
    if (filename_width < 0 || (!filename && filename_width > 0)) {
        fputs("aosbridge: invalid DMO_OPEN filename field\n", stderr);
        abort();
    }
    size_t width = (size_t)filename_width;
    const char *split = width ? memchr(filename, ';', width) : NULL;
    if (!split) {
        provider(unit, filename, arg3, arg4, arg5, status, filename_width, len8, len9, len10);
        return;
    }

    // Keep both input fields stable while calling a provider that may write into filename.
    char *original = malloc(width);
    if (!original) {
        fputs("aosbridge: could not copy the DMO_OPEN filename field\n", stderr);
        abort();
    }
    memcpy(original, filename, width);
    size_t separator = (size_t)(split - filename);
    struct Field directory = trim((struct Field){ original, separator });
    struct Field leaf = trim((struct Field){ original + separator + 1, width - separator - 1 });
    struct Field fallback = leaf;
    for (size_t i = leaf.width; i > 0; --i) {
        if (leaf.data[i - 1] == '<') {
            fallback = (struct Field){ leaf.data + i, leaf.width - i };
            break;
        }
    }

    bool slash = directory.width && directory.data[directory.width - 1] != '/';
    write_fields(filename, width, directory, slash, fallback);
    provider(unit, filename, arg3, arg4, arg5, status, filename_width, len8, len9, len10);
    if (*status != 0) {
        write_fields(filename, width, leaf, false, (struct Field){ "", 0 });
        provider(unit, filename, arg3, arg4, arg5, status, filename_width, len8, len9, len10);
    }
    free(original);
}
