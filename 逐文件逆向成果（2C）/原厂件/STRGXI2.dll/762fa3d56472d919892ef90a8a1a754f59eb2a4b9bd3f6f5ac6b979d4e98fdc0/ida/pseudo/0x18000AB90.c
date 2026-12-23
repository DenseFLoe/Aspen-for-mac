__int64 sub_18000AB90(int a1, int a2, WCHAR a3, ...)
{
  unsigned __int16 v3; // ax
  __int64 result; // rax
  WCHAR String[4]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v6; // [rsp+48h] [rbp-10h] BYREF
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  String[0] = a3;
  String[1] = 0;
  v3 = 4;
  if ( ((a3 - 9) & 0xFFFB) == 0 )
    v3 = 8;
  result = sub_1800297E0(a1, a2, v3, 0, 0, String, (__int64)va, (__int64)&v6);
  if ( (int)result < 0 )
    off_1804765D8();
  return result;
}
