int fprintf_s_l(FILE *const Stream, const char *const Format, const _locale_t Locale, ...)
{
  va_list ArgList; // [rsp+48h] [rbp+20h] BYREF

  va_start(ArgList, Locale);
  return vfprintf_s_l(Stream, Format, Locale, ArgList);
}
