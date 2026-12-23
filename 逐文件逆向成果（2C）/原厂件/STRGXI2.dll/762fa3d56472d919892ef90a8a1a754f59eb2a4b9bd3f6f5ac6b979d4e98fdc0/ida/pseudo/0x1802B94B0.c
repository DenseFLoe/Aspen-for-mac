const CHAR *__fastcall sub_1802B94B0(const CHAR *a1, char a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h]
  const CHAR *lpsz; // [rsp+40h] [rbp+8h]

  lpsz = a1;
  v3 = 0;
  if ( a1 == nullptr )
    return nullptr;
  while ( *lpsz != 0 )
  {
    if ( *lpsz == a2 )
      return lpsz;
    lpsz = CharNextA(lpsz);
  }
  return (const CHAR *)v3;
}
