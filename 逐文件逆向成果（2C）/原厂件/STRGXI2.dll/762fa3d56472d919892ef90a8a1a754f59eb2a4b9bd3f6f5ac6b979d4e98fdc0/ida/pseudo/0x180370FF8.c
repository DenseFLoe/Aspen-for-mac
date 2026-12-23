int sprintf_s_l(char *const Buffer, const size_t BufferCount, const char *const Format, const _locale_t Locale, ...)
{
  va_list va; // [rsp+60h] [rbp+28h] BYREF

  va_start(va, Locale);
  return vsprintf_s_l(Buffer, BufferCount, Format, Locale, va);
}
