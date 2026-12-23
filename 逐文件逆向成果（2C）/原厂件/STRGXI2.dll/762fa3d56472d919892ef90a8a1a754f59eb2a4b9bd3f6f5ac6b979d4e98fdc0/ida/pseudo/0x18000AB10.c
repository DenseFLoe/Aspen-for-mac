__int64 sub_18000AB10(int a1, int a2, int a3, int a4, __int64 a5, const WCHAR *a6, ...)
{
  __int64 result; // rax
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, a6);
  result = sub_1800297E0(a1, a2, a3, a4, a5, a6, (__int64)va, (__int64)v7);
  if ( (int)result < 0 )
    off_1804765D8();
  return result;
}
