size_t __cdecl strftime(char *Buffer, size_t SizeInBytes, const char *Format, const struct tm *Tm)
{
  return _Strftime_l(Buffer, SizeInBytes, Format, (tm *)Tm, nullptr, nullptr);
}
