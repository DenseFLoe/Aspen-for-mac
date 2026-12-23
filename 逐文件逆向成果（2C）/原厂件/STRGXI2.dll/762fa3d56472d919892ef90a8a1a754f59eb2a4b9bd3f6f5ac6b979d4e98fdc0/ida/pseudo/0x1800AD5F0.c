_BOOL8 __fastcall sub_1800AD5F0(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  bool v3; // zf

  if ( a2 == nullptr )
    return false;
  v2 = a2[1191];
  if ( v2 < 0 )
    goto LABEL_7;
  if ( v2 <= 3 )
    return false;
  if ( v2 > 9 )
  {
LABEL_7:
    if ( *a2 != 1 )
      return false;
    v3 = (a2[34] & 0xFFFFFFFD) == 0;
  }
  else
  {
    if ( *a2 != 1 )
      return false;
    v3 = a2[34] == 0;
  }
  return v3 && ((a2[2] - 1) & 0xFFFFFFFD) == 0;
}
