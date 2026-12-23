__int64 __fastcall sub_1802B1810(const WCHAR *a1)
{
  const WCHAR *lpsz; // [rsp+20h] [rbp-28h]
  LPWSTR v3; // [rsp+28h] [rbp-20h]
  LPWSTR v4; // [rsp+30h] [rbp-18h]

  if ( a1 == nullptr )
    return 0;
  v4 = (LPWSTR)a1;
  for ( lpsz = a1; *lpsz != 0; lpsz = v3 )
  {
    v3 = CharNextW(lpsz);
    if ( *lpsz == 92 || *lpsz == 47 || *lpsz == 58 )
      v4 = v3;
  }
  return v4 - a1;
}
