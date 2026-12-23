int sub_180370EB4(const char *a1, ...)
{
  va_list va; // [rsp+38h] [rbp+10h] BYREF

  va_start(va, a1);
  return vprintf(a1, va);
}
