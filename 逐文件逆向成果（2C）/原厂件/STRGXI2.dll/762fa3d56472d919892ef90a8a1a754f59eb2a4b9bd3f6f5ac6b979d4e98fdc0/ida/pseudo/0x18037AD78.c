size_t __cdecl wcsftime(wchar_t *Buffer, size_t SizeInWords, const wchar_t *Format, const struct tm *Tm)
{
  return Wcsftime_l(Buffer, SizeInWords, Format, Tm, nullptr, nullptr);
}
