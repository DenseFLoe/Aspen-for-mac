__int64 __fastcall sub_1800AD2F0(__int64 a1, int *a2)
{
  int v2; // eax
  int v4; // eax

  if ( a2 == nullptr )
    return 0;
  v2 = a2[1191];
  if ( v2 < 0 )
    goto LABEL_14;
  if ( v2 <= 6 )
    return 0;
  if ( v2 == 7 )
  {
    if ( a2[34] != 0 || a2[1177] != 0 || *a2 == 2 )
      return 0;
  }
  else
  {
LABEL_14:
    if ( a2[34] != 0 )
      return 0;
    if ( a2[1177] != 0 )
      return 0;
    v4 = *a2;
    if ( *a2 == 2 || v4 != 0 && (v4 != 1 || a2[1196] != 0) )
      return 0;
  }
  return 1;
}
