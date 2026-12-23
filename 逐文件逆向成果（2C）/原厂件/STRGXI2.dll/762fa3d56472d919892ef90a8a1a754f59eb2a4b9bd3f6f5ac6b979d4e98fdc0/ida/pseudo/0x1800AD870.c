_BOOL8 __fastcall sub_1800AD870(__int64 a1, _DWORD *a2)
{
  int v2; // eax

  if ( a2 == nullptr )
    return false;
  v2 = a2[1191];
  if ( v2 < 0 )
  {
LABEL_10:
    if ( a2[1192] != 0 || *a2 != 1 || a2[34] != 0 )
      return false;
    return a2[1196] == 0;
  }
  if ( v2 > 3 )
  {
    if ( v2 <= 7 )
    {
      if ( a2[1192] != 0 || *a2 != 1 )
        return false;
      return a2[34] == 0;
    }
    goto LABEL_10;
  }
  if ( a2[1192] != 0 )
    return false;
  return *a2 == 1;
}
