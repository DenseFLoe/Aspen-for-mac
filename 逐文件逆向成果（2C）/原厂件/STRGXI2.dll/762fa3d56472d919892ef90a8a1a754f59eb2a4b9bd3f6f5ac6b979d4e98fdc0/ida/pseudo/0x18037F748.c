int sub_18037F748(__int64 a1, __int64 a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vfscanf_fn(input_s_l, a1, a2, 0, (__int64 *)va);
}
