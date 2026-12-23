__int64 __fastcall sub_1802B68B0(LPCSTR *a1, _BYTE *a2)
{
  int i; // [rsp+20h] [rbp-38h]
  int j; // [rsp+24h] [rbp-34h]
  LPCSTR v5; // [rsp+28h] [rbp-30h]
  LPCSTR v6; // [rsp+30h] [rbp-28h]
  signed __int64 v7; // [rsp+38h] [rbp-20h]
  _BYTE *v8; // [rsp+40h] [rbp-18h]
  signed __int64 v9; // [rsp+48h] [rbp-10h]

  sub_1802B9470(a1);
  if ( **a1 == 0 )
    return sub_1802B5F10();
  v8 = a2;
  if ( **a1 == 39 )
  {
    *a1 = CharNextA(*a1);
    while ( **a1 != 0 && !sub_1802B5C50(a1) )
    {
      if ( **a1 == 39 )
        *a1 = CharNextA(*a1);
      v5 = *a1;
      *a1 = CharNextA(*a1);
      v7 = *a1 - v5;
      if ( &a2[v7 + 1] >= v8 + 4096 )
        return sub_1802B5F10();
      for ( i = 0; i < (int)v7; ++i )
        *a2++ = *v5++;
    }
    if ( **a1 == 0 )
      return sub_1802B5F10();
    *a2 = 0;
    *a1 = CharNextA(*a1);
  }
  else
  {
    while ( **a1 != 0 && !sub_1802B6740((__int64)a1, **a1) )
    {
      v6 = *a1;
      *a1 = CharNextA(*a1);
      v9 = *a1 - v6;
      if ( &a2[v9 + 1] >= v8 + 4096 )
        return sub_1802B5F10();
      for ( j = 0; j < (int)v9; ++j )
        *a2++ = *v6++;
    }
    *a2 = 0;
  }
  return 0;
}
