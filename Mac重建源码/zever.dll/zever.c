#include "zever.h"

#include <inttypes.h>
#include <stdio.h>
#include <string.h>

#define ZEVER_VERSION "41.0"
#define ZEVER_BUILD "609"

static int32_t product_code = 1;
static char user_version[3];
static char version_buffer[64];

static char plus_registry_path[] = "SOFTWARE\\AspenTech\\Aspen Plus\\" ZEVER_VERSION;
static char properties_registry_path[] = "SOFTWARE\\AspenTech\\Aspen Properties\\" ZEVER_VERSION;
static char system_registry_path[] = "SOFTWARE\\AspenTech\\APrSystem\\" ZEVER_VERSION;
static char patch_level[] = "0";
static char build_number[] = ZEVER_BUILD;
static char build_date[] = "April 07 2025";

void zever_set_uversion(const char *suffix)
{
    strncpy(user_version, suffix, 2);
    char *space = strchr(user_version, ' ');
    if (space != NULL) {
        *space = '\0';
    }
}

void zever_set_productcode(int32_t product)
{
    product_code = product == 2 ? 2 : 1;
}

void zever_get_productcode(int32_t *product)
{
    *product = product_code;
}

void zever_apversion(int32_t selector, char **version)
{
    switch (selector) {
    case 1:
        snprintf(version_buffer, sizeof version_buffer, ZEVER_VERSION "%s", user_version);
        break;
    case 2:
        /* At V15 the two one-space qualifiers are enabled in .data. */
        snprintf(version_buffer, sizeof version_buffer, ZEVER_VERSION "%s  ", user_version);
        break;
    case 3:
        *version = product_code == 2 ? properties_registry_path : plus_registry_path;
        return;
    case 4:
        *version = patch_level;
        return;
    case 5:
        *version = build_number;
        return;
    case 6:
        *version = build_date;
        return;
    case 7:
        /* The current and baseline patch levels match, so no patch label is added. */
        snprintf(version_buffer, sizeof version_buffer,
                 ZEVER_VERSION "%s   Build " ZEVER_BUILD, user_version);
        break;
    case 8:
        *version = system_registry_path;
        return;
    default:
        snprintf(version_buffer, sizeof version_buffer,
                 "ZEVER_GET_VSTRINGS: bad string_code: %" PRId32, selector);
        break;
    }
    *version = version_buffer;
}
