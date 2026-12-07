#include "embedded_zip.h"

#include <errno.h>
#include <mach-o/getsect.h>
#include <mach-o/ldsyms.h>

FILE *toolkit_open_archive(size_t *size)
{
    unsigned long length;
    const uint8_t *bytes = getsectiondata(
        &_mh_execute_header, "__TEXT", "__toolkit_zip", &length);
    *size = 0;
    if (bytes == NULL || length == 0) {
        errno = ENOENT;
        return NULL;
    }

    FILE *input = fmemopen((void *)bytes, length, "r");
    if (input != NULL)
        *size = length;
    return input;
}
