_BOOL8 __fastcall sub_1801410B0(__int64 a1, _DWORD *a2)
{
  int v2; // eax

  if ( a2 == nullptr )
    return false;
  v2 = a2[1189];
  if ( v2 < 0 )
    goto LABEL_12;
  if ( v2 <= 6 )
    return false;
  if ( v2 == 7 )
    return *a2 == 1;
  if ( (unsigned int)(v2 - 8) > 1 )
  {
LABEL_12:
    if ( *a2 != 1 || a2[1194] != 0 || a2[34] == 2 )
      return false;
  }
  else if ( *a2 != 1 || a2[1194] != 0 )
  {
    return false;
  }
  return true;
}
