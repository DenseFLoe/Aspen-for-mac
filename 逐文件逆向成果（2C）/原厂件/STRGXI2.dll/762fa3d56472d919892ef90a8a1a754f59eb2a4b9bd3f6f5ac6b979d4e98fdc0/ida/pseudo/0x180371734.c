size_t __cdecl Strftime(char *Buffer, size_t Max_size, const char *Format, const struct tm *Timeptr, void *Lc_time_arg)
{
  return Strftime_l(Buffer, Max_size, Format, (__int64)Lc_time_arg, nullptr);
}
