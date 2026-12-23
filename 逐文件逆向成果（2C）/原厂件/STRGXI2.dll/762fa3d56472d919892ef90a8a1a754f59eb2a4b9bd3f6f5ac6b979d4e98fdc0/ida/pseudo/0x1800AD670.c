_BOOL8 __fastcall sub_1800AD670(__int64 a1, _DWORD *a2)
{
  int v3; // eax

  if ( a2 == nullptr )
    return false;
  v3 = a2[1191];
  if ( v3 < 4 || v3 > 6 )
    return a2[1192] == 0;
  return a2[1192] == 0 && a2[34] == 0;
}
