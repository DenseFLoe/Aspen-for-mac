int sub_180370EDC(const char *a1, __crt_locale_pointers *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return vprintf_l_0(a1, a2, va);
}
