_BOOL8 __fastcall sub_180216B90(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ecx

  if ( a2 == nullptr )
    return false;
  v2 = a2[1189];
  if ( v2 == 0 )
    return false;
  if ( v2 - 1 <= 8 && v2 <= 3 )
    return a2[3] == 2;
  return a2[3] == 2 && a2[34] == 0;
}
