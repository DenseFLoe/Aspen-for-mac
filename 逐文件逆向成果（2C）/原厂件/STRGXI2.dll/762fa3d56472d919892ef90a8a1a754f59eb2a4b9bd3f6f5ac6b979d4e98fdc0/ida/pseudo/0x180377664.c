int fprintf_s(FILE *const Stream, const char *const Format, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, Format);
  return vfprintf_s_l(Stream, Format, nullptr, va);
}
