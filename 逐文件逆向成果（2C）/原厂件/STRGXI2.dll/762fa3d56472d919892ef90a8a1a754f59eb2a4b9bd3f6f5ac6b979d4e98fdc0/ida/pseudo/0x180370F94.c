int sprintf_l(char *const Buffer, const char *const Format, const _locale_t Locale, ...)
{
  va_list ArgList; // [rsp+48h] [rbp+20h] BYREF

  va_start(ArgList, Locale);
  return vsprintf_l(Buffer, Format, Locale, ArgList);
}
