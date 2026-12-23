_BOOL8 __fastcall sub_180218B40(__int64 a1, _DWORD *a2)
{
  int v3; // eax

  if ( a2 == nullptr )
    return false;
  v3 = a2[1189];
  if ( v3 < 0 )
    return *a2 != 2;
  if ( v3 <= 6 )
    return false;
  return v3 == 7 || *a2 != 2;
}
