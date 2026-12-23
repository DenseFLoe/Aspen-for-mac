__int64 __fastcall sub_180165310(char *a1, unsigned int a2, __int64 a3, int a4)
{
  _DWORD v6[4]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v7; // [rsp+30h] [rbp-68h]

  if ( a4 < 16 )
    return 0xFFFFFFFFLL;
  v6[0] = 1732584193;
  v6[1] = -271733879;
  v7 = 0;
  v6[2] = -1732584194;
  v6[3] = 271733878;
  sub_180165120((__int64)v6, a1, a2);
  sub_1801651F0(a3, v6);
  return 0;
}
