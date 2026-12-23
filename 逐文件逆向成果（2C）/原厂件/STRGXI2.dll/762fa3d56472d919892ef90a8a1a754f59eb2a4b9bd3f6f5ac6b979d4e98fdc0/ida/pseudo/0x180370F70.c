int snprintf_s_l(
        char *const Buffer,
        const size_t BufferCount,
        const size_t MaxCount,
        const char *const Format,
        const _locale_t Locale,
        ...)
{
  va_list va; // [rsp+68h] [rbp+30h] BYREF

  va_start(va, Locale);
  return vsnprintf_s_l(Buffer, BufferCount, MaxCount, Format, Locale, va);
}
