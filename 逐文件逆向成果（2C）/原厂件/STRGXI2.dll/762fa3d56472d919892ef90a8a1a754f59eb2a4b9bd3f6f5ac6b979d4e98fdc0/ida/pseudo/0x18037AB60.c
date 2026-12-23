size_t __cdecl Wcsftime(
        wchar_t *Buffer,
        size_t Max_size,
        const wchar_t *Format,
        const struct tm *Timeptr,
        void *Lc_time_arg)
{
  return Wcsftime_l(Buffer, Max_size, Format, Timeptr, Lc_time_arg, 0);
}
