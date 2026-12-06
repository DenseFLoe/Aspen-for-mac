#include "zeinit.h"

void ZINI_IAPPDB(const int64_t *, const int64_t *, int64_t *block_number)
{
    *block_number = 0;
}

void ZINI_GETPRP(const int64_t *, const int64_t *, const int64_t *, const int64_t *,
                 int64_t *, double *, char *, int64_t *rows, int64_t *columns,
                 int64_t *status)
{
    *rows = 1;
    *columns = 1;
    *status = 0;
}
