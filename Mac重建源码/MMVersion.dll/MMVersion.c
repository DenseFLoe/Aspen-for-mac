#include "MMVersion.h"

#include <dlfcn.h>
#include <stdatomic.h>
#include <string.h>

#define VERSION_STRING "41.0"
#define REGISTRY_KEY(product) "SOFTWARE\\AspenTech\\" product "\\" VERSION_STRING "\\mm"

enum { PLUS = 1, PROPERTIES = 2, APR_SYSTEM = 3 };
static _Atomic int32_t product_code = PLUS;
static const char version_string[] = VERSION_STRING;
static char guide[64];

const char *MVGetAESSuiteExternalVersion(void) { return "V15"; }
int32_t MVGetAESSuiteMajor(void) { return 17; }
const char *MVGetAESSuiteVersion(void) { return "V15.0"; }
const char *MVGetBuildDate(void) { return "Apr 14 2025"; }
const char *MVGetBuildNumber(void) { return "614"; }
const char *MVGetBuildTime(void) { return "09:06:30"; }
const char *MVGetComProgIDSuffix(void) { return ".410"; }
const char *MVGetEconomicsCompleteInternalVersion(void) { return "43.0"; }
const char *MVGetIPDLLName(void) { return "ApwnIPShell.dll"; }
const char *MVGetMajor(void) { return "41"; }
int32_t MVGetMajorI(void) { return 41; }
const char *MVGetPoint(void) { return "0"; }
int32_t MVGetPointI(void) { return 0; }
const char *MVGetVersionDescription(void) { return "Version 17 (41.0.0.614)"; }
const char *MVGetVersionString(void) { return version_string; }

int32_t MVGetProductCode(void)
{
    return atomic_load_explicit(&product_code, memory_order_relaxed);
}

int32_t MVSetProductCode(int32_t product)
{
    const int32_t selected = product == PROPERTIES ? PROPERTIES : PLUS;
    atomic_store_explicit(&product_code, selected, memory_order_relaxed);
    return selected;
}

const char *MVGetProductRegistryName(void)
{
    return MVGetProductCode() == PROPERTIES ? "Aspen Properties" : "Aspen Plus";
}

const char *MVGetEngineExeName(void)
{
    return MVGetProductCode() == PLUS ? "aspen.exe" : "AspenProp.exe";
}

const char *MVGetExeName(void)
{
    return MVGetProductCode() == PROPERTIES ? "AspenProperties.exe" : "AspenPlus.exe";
}

const char *MVGetExternalVersionString(const char *version)
{
    if (version && strcmp(version, version_string) == 0) {
        return "15.0";
    }
    return version;
}

char *MVGetProdVersKeyInRegistry(int32_t product, char *destination, int32_t capacity)
{
    const char *key;
    switch (product) {
    case PLUS:
        key = REGISTRY_KEY("Aspen Plus");
        break;
    case PROPERTIES:
        key = REGISTRY_KEY("Aspen Properties");
        break;
    case APR_SYSTEM:
        key = REGISTRY_KEY("APrSystem");
        break;
    default:
        return NULL;
    }
    if (!destination || capacity <= (int32_t)strlen(key)) {
        return NULL;
    }
    return strncpy(destination, key, (size_t)capacity - 1);
}

const char *MVGetUserGuideName(const char *suffix)
{
    const char *base = MVGetProductCode() == PROPERTIES ? "apr-ug" : "userguide";
    static const char extension[] = ".chm";
    const size_t base_length = strlen(base);
    const size_t max_suffix_length = sizeof(guide) - base_length - sizeof(extension);
    size_t suffix_length = 0;

    if (suffix) {
        suffix_length = strnlen(suffix, max_suffix_length + 1);
        if (suffix_length > max_suffix_length) {
            return NULL;
        }
        memmove(guide + base_length, suffix, suffix_length);
    }
    memcpy(guide, base, base_length);
    memcpy(guide + base_length + suffix_length, extension, sizeof(extension));
    return guide;
}

const char *MVGetI18nProductName(void)
{
    typedef const char *(*StringProvider)(uint32_t);
    const StringProvider provider = (StringProvider)dlsym(RTLD_DEFAULT, "GetSorResStringEx");
    if (!provider) {
        return NULL;
    }
    return provider(MVGetProductCode() == PROPERTIES ? 103u : 102u);
}
