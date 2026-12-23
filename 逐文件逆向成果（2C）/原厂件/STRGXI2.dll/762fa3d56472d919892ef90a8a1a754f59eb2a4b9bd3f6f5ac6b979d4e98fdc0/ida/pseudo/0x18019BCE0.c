__int64 __fastcall sub_18019BCE0(__int64 a1)
{
  __int64 v2; // rax
  int v3; // eax
  _BYTE *i; // rdx

  if ( a1 == 0 )
    return 805;
  v2 = -1;
  do
    ++v2;
  while ( *(_BYTE *)(a1 + v2) != 0 );
  v3 = v2 - 1;
  for ( i = (_BYTE *)(v3 + a1); *i != 46; --v3 )
  {
    if ( *i == 0 )
      break;
    if ( *i == 92 )
      break;
    --i;
  }
  if ( *(_BYTE *)(v3 + a1) == 46 )
    *(_BYTE *)(v3 + a1) = 0;
  return 0;
}
