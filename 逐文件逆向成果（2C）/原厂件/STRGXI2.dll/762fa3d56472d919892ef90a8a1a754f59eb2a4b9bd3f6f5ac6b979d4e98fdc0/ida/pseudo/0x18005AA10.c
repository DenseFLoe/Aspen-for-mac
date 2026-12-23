__int64 __fastcall sub_18005AA10(__int64 a1, __int64 a2)
{
  int v2; // r11d
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r10
  __int64 v6; // rdx
  BOOL v7; // ecx

  v2 = -1;
  if ( a1 > a2 )
    v2 = 1;
  v3 = 0;
  v4 = a2;
  v5 = a1;
  if ( a1 <= 2400 )
  {
    if ( a1 >= 1600 )
      goto LABEL_8;
    v6 = (a1 - 1600) / 400;
    v5 = 400 * (int)v6 + a1;
  }
  else
  {
    v6 = (a1 - 2400) / 400;
    v5 = a1 - 400 * (int)v6;
  }
  v3 = 0x2F0605980LL * (int)v6;
LABEL_8:
  while ( v4 != v5 )
  {
    v7 = v4 == 400 * (v4 / 400) || ((((v4 >> 63) & 3) + (_BYTE)v4) & 3) == ((v4 >> 63) & 3) && v4 != 100 * (v4 / 100);
    v4 += v2;
    v3 += 86400 * dword_1803E35F0[v7];
  }
  return v3 * v2;
}
