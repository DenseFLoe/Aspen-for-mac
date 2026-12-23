__int64 sub_18002FF40(char *a1, int a2, char *a3, ...)
{
  va_list va; // [rsp+48h] [rbp+20h] BYREF

  va_start(va, a3);
  return sub_18002FAA0(a1, a2, a3, (__int64)va);
}
