int sscanf_l_0(const char *const Buffer, const char *const Format, const _locale_t Locale, ...)
{
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, Locale);
  return vfscanf_fn(input_l, Buffer, Format, Locale, (__int64 *)va);
}
