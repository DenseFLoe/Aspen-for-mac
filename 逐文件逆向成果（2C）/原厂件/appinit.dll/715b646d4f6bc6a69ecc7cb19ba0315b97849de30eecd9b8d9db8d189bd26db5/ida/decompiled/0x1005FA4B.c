BOOL __cdecl sub_1005FA4B(int a1, _DWORD *a2)
{
  int v3; // ecx
  int v4; // ecx
  int v5; // edx

  if ( a2 == nullptr )
    return false;
  v3 = a2[1189];
  if ( v3 < 0 )
    goto LABEL_15;
  if ( v3 <= 6 )
    return false;
  if ( v3 == 7 )
  {
    v4 = 0;
    if ( a2[34] == 0 && a2[1177] == 0 )
      return *a2 != 2;
    return v4;
  }
  else
  {
LABEL_15:
    if ( a2[34] != 0 )
      return false;
    if ( a2[1177] != 0 )
      return false;
    if ( *a2 == 2 )
      return false;
    v5 = 1;
    if ( *a2 != 0 && (*a2 != 1 || a2[1194] != 0) )
      return false;
    return v5;
  }
}
