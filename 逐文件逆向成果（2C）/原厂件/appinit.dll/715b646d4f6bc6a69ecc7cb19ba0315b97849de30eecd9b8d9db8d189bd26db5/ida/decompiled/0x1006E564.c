int __cdecl sub_1006E564(int a1, _BYTE *a2, int a3, _DWORD *a4)
{
  int v4; // edx
  char v6; // al
  char v7; // al

  v4 = 0;
  *a4 = 11;
  if ( a3 - (_DWORD)a2 != 3 )
    return 1;
  if ( *a2 == 88 )
  {
    v4 = 1;
  }
  else if ( *a2 != 120 )
  {
    return 1;
  }
  v6 = a2[1];
  if ( v6 == 77 )
  {
    v4 = 1;
  }
  else if ( v6 != 109 )
  {
    return 1;
  }
  v7 = a2[2];
  if ( v7 == 76 )
  {
    v4 = 1;
  }
  else if ( v7 != 108 )
  {
    return 1;
  }
  if ( v4 != 0 )
    return 0;
  *a4 = 12;
  return 1;
}
