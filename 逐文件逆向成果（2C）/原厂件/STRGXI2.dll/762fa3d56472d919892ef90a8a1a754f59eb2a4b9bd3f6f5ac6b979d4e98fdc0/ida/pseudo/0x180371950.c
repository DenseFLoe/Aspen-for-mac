size_t __cdecl strftime(char *Buffer, size_t SizeInBytes, const char *Format, const struct tm *Tm)
{
  return Strftime_l(Buffer, SizeInBytes, Format, (__int64)Tm, 0, nullptr);
}
