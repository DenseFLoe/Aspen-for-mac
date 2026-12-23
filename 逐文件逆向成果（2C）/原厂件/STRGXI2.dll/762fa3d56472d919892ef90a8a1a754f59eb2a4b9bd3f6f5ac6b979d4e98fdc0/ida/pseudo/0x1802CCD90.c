__int64 sub_1802CCD90(__int64 a1, __int64 a2, ...)
{
  const void *v2; // rax
  char *v3; // rax
  void *v5; // [rsp+20h] [rbp-18h]
  __int64 v6; // [rsp+28h] [rbp-10h]
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h]
  va_list va1; // [rsp+58h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v9 = va_arg(va1, _QWORD);
  v5 = (void *)unknown_libname_728(v9);
  v6 = unknown_libname_728(a2);
  v2 = (const void *)unknown_libname_728(a1);
  v3 = sub_1802CCD20(v2, v6, v5);
  return *unknown_libname_727((__int64 *)va, (__int64)v3);
}
