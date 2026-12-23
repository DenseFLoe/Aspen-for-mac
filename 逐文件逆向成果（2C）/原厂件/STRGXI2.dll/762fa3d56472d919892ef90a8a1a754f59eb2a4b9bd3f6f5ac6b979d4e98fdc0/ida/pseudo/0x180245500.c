__int64 sub_180245500(__int64 a1, __int64 a2, ...)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v5; // [rsp+20h] [rbp-18h]
  __int64 v6; // [rsp+28h] [rbp-10h]
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h]
  __int64 v11; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v9 = va_arg(va1, _QWORD);
  v11 = va_arg(va1, _QWORD);
  v5 = unknown_libname_113(v9);
  v6 = unknown_libname_113(a2);
  v2 = unknown_libname_113(a1);
  v3 = sub_1802451B0(v2, v6, v5, v11);
  return *unknown_libname_110((__int64 *)va, v3);
}
