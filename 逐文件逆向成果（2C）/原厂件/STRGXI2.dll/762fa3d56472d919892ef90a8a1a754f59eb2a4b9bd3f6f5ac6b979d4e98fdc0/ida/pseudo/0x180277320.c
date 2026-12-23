__int64 __fastcall sub_180277320(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  if ( a2[5] < a3[5] )
    return 0xFFFFFFFFLL;
  if ( a2[5] > a3[5] )
    return 1;
  if ( a2[7] < a3[7] )
    return 0xFFFFFFFFLL;
  if ( a2[7] > a3[7] )
    return 1;
  if ( a2[2] < a3[2] )
    return 0xFFFFFFFFLL;
  if ( a2[2] > a3[2] )
    return 1;
  if ( a2[1] < a3[1] )
    return 0xFFFFFFFFLL;
  if ( a2[1] > a3[1] )
    return 1;
  if ( *a2 >= *a3 )
    return *a2 > *a3;
  return 0xFFFFFFFFLL;
}
