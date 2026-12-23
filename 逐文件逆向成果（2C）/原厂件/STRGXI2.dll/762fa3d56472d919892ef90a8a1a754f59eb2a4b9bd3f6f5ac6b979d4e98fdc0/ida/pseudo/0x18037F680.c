int printf_s(const char *const Format, ...)
{
  va_list va; // [rsp+38h] [rbp+10h] BYREF

  va_start(va, Format);
  return vprintf_s_l(Format, nullptr, va);
}
