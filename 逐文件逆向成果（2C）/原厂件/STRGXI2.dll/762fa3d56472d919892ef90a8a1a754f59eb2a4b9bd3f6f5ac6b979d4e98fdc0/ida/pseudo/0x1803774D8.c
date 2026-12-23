int fprintf_p(FILE *const Stream, const char *const Format, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, Format);
  return vfprintf_p_l(Stream, Format, nullptr, va);
}
