int printf_l(const char *const Format, const _locale_t Locale, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, Locale);
  return vprintf_l(Format, Locale, va);
}
