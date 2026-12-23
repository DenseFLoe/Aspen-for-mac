__int64 __fastcall sub_1802523D0(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        std::ios_base *a4,
        unsigned __int8 a5,
        double a6)
{
  __int16 v6; // ax
  const char *v7; // rax
  int v8; // eax
  bool v10; // [rsp+50h] [rbp-D8h]
  signed __int64 v11; // [rsp+58h] [rbp-D0h]
  int v12; // [rsp+68h] [rbp-C0h]
  unsigned __int64 v13; // [rsp+70h] [rbp-B8h]
  unsigned __int64 v14; // [rsp+78h] [rbp-B0h]
  __int64 v15; // [rsp+80h] [rbp-A8h]
  _BYTE v16[8]; // [rsp+88h] [rbp-A0h] BYREF
  __int128 v17; // [rsp+90h] [rbp-98h] BYREF
  char Buffer[136]; // [rsp+A0h] [rbp-88h] BYREF

  if ( unknown_libname_270(a4) > 0 || (unknown_libname_258(a4) & 0x2000) != 0 )
    v15 = unknown_libname_270(a4);
  else
    v15 = 6;
  if ( v15 <= 36 )
    v12 = v15;
  else
    v12 = 36;
  v11 = v15 - v12;
  v14 = 0;
  v13 = 0;
  if ( (unknown_libname_258(a4) & 0x3000) == 0x2000 && a6 * 0.5 != a6 )
  {
    v10 = a6 < 0.0;
    if ( a6 < 0.0 )
      a6 = -a6;
    while ( a6 >= 1.0e35 && v14 < 0x1388 )
    {
      a6 = a6 / 10000000000.0;
      v14 += 10LL;
    }
    if ( a6 > 0.0 )
    {
      while ( v11 >= 10 && a6 <= 1.0e-35 && v13 < 0x1388 )
      {
        a6 = a6 * 10000000000.0;
        v11 -= 10LL;
        v13 += 10LL;
      }
    }
    if ( v10 )
      a6 = -a6;
  }
  v6 = unknown_libname_258(a4);
  v7 = unknown_libname_195(a1, v16, 0, v6);
  v8 = sprintf_s(Buffer, 0x6Cu, v7, (unsigned int)v12, a6);
  v17 = *a3;
  sub_18024CE60(a1, a2, &v17, a4, a5, Buffer, v14, v13, v11, v8);
  return a2;
}
