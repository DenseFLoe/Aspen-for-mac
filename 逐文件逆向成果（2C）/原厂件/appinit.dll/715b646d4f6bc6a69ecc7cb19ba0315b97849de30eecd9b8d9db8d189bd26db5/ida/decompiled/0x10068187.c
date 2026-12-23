BOOL __cdecl sub_10068187(int a1, _BYTE *a2, _BYTE *a3, char *a4)
{
  _BYTE *v4; // ecx
  char v5; // al

  v4 = a2;
  v5 = *a4;
  if ( *a4 == 0 )
    return v4 == a3;
  while ( v4 != a3 && *v4 == v5 )
  {
    ++v4;
    v5 = v4[a4 - a2];
    if ( v5 == 0 )
      return v4 == a3;
  }
  return false;
}
