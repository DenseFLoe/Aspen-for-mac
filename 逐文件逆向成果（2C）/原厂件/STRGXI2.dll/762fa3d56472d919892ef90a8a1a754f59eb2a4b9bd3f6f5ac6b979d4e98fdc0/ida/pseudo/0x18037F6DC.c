int sub_18037F6DC(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  return vfscanf_fn(input_s_l, a1, a2, a3, (__int64 *)va);
}
