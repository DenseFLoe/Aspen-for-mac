size_t __cdecl strftime_l(char *Buffer, size_t MaxSize, const char *Format, const struct tm *Tm, _locale_t Locale)
{
  return Strftime_l(Buffer, MaxSize, Format, (__int64)Tm, 0, (__m128i *)Locale);
}
