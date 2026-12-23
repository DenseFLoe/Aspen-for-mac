int sscanf_0(const char *const Buffer, const char *const Format, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, Format);
  return vfscanf_fn(input_l, Buffer, Format, 0, (__int64 *)va);
}
