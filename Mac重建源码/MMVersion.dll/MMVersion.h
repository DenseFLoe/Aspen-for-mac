#ifndef MMVERSION_H
#define MMVERSION_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

const char *MVGetAESSuiteExternalVersion(void);
int32_t MVGetAESSuiteMajor(void);
int32_t MVGetAESSuitePoint(void);
const char *MVGetAESSuiteVersion(void);
const char *MVGetBuildDate(void);
const char *MVGetBuildNumber(void);
const char *MVGetBuildTime(void);
const char *MVGetComProgIDSuffix(void);
const char *MVGetCompatibilityCode(void);
const char *MVGetDash(void);
const char *MVGetEconomicsCompleteInternalVersion(void);
const char *MVGetEngineExeName(void);
const char *MVGetExeName(void);
const char *MVGetExternalVersionString(const char *version);
/* Uses the globally visible GetSorResStringEx(uint32_t) and returns its pointer. */
const char *MVGetI18nProductName(void);
const char *MVGetIPDLLName(void);
const char *MVGetMajor(void);
int32_t MVGetMajorI(void);
const char *MVGetPatchLevel(void);
const char *MVGetPoint(void);
int32_t MVGetPointI(void);
/* The last byte is left untouched. Pre-zero it to guarantee termination. */
char *MVGetProdVersKeyInRegistry(int32_t product, char *destination, int32_t capacity);
int32_t MVGetProductCode(void);
const char *MVGetProductName(void);
const char *MVGetProductRegistryName(void);
const char *MVGetRegistryKey(void);
/* Shared buffer overwritten on the next successful call. Serialize access. */
const char *MVGetUserGuideName(const char *suffix);
const char *MVGetVersionDescription(void);
const char *MVGetVersionString(void);
int32_t MVSetProductCode(int32_t product);

#ifdef __cplusplus
}
#endif

#endif
