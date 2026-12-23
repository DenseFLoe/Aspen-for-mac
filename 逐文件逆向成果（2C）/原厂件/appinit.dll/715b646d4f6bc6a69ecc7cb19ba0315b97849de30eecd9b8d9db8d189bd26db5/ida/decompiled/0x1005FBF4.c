BOOL __cdecl sub_1005FBF4(int a1, _DWORD *a2)
{
  int v3; // eax
  int v4; // edx

  if ( a2 == nullptr )
    return false;
  v3 = a2[1189];
  v4 = 1;
  if ( v3 < 0 )
    goto LABEL_13;
  if ( v3 <= 6 )
    return false;
  if ( v3 == 7 )
    return *a2 == 1;
  if ( (unsigned int)(v3 - 8) > 1 )
  {
LABEL_13:
    if ( *a2 == 1 && a2[1194] == 0 && a2[34] != 2 )
      return v4;
  }
  else if ( *a2 == 1 && a2[1194] == 0 )
  {
    return v4;
  }
  return false;
}
