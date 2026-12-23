_QWORD *sub_180295240(_QWORD *a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rax
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  while ( a2 != a3 )
  {
    v3 = unknown_libname_567((__int64 *)va);
    sub_180295500(v3, a2);
    unknown_libname_568((__int64 *)va);
    a2 += 40;
  }
  *a1 = v8;
  return a1;
}
