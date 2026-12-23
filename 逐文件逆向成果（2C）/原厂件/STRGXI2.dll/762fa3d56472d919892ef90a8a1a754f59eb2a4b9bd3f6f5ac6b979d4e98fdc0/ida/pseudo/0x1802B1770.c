LPSTR __fastcall sub_1802B1770(CHAR *a1)
{
  LPSTR v2; // [rsp+28h] [rbp-20h]
  LPSTR lpsz; // [rsp+50h] [rbp+8h]

  lpsz = a1;
  if ( a1 == nullptr )
    return nullptr;
  v2 = nullptr;
  while ( *lpsz != 0 )
  {
    if ( *lpsz == 46 )
    {
      v2 = lpsz;
    }
    else if ( *lpsz == 92 )
    {
      v2 = nullptr;
    }
    lpsz = CharNextA(lpsz);
  }
  if ( v2 != nullptr )
    return v2;
  else
    return lpsz;
}
