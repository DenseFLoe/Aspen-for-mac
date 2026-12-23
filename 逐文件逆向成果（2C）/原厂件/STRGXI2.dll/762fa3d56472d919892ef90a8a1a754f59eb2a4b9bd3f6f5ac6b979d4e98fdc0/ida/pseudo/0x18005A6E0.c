__int64 __fastcall sub_18005A6E0(__int64 a1)
{
  __int64 v2; // r10
  __int64 v3; // r8
  unsigned __int64 v4; // r8

  if ( (unsigned __int64)(a1 - 1971) <= 0x42 )
    return (unsigned int)a1;
  v2 = a1 - 2000;
  if ( a1 > 2000 )
    v2 = a1 - 2001;
  v3 = a1 + 16 * (v2 / 100 - v2 / 400);
  if ( a1 < 1971 )
    v3 -= 8;
  if ( a1 == 100 * (a1 / 100) && a1 != 400 * (a1 / 400) )
    v3 += 11;
  if ( a1 - 1 == 100 * ((a1 - 1) / 100 + a1 - 1) && a1 - 1 != 400 * ((a1 - 1) / 400) )
    v3 += 17;
  v4 = v3 % -28 + (v3 % -28 < 0 ? 0x1CuLL : 0);
  if ( a1 >= 1971 )
    return (unsigned int)dword_1803E3610[v4];
  else
    return (unsigned int)dword_1803E3680[v4];
}
