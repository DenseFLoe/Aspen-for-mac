__int64 sub_1802951E0(__int64 a1, ...)
{
  char v2; // [rsp+20h] [rbp-28h]
  va_list va; // [rsp+58h] [rbp+10h]
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF
  __int64 v6; // [rsp+60h] [rbp+18h]
  va_list va1; // [rsp+68h] [rbp+20h]
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF
  va_list va2; // [rsp+70h] [rbp+28h] BYREF

  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v5 = va_arg(va1, _QWORD);
  v6 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v8 = va_arg(va2, _QWORD);
  v2 = unknown_libname_563((__int64 *)va, (__int64 *)va1);
  sub_180295240(a1, v5, v6, v8, v2);
  return a1;
}
