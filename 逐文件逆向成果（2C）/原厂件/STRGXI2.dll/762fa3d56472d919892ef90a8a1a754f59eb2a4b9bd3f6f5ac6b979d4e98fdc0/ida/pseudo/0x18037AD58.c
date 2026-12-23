size_t __cdecl wcsftime_l(
        wchar_t *Buffer,
        size_t SizeInWords,
        const wchar_t *Format,
        const struct tm *Tm,
        _locale_t Locale)
{
  return Wcsftime_l(Buffer, SizeInWords, Format, Tm, nullptr, (struct localeinfo_struct *)Locale);
}
