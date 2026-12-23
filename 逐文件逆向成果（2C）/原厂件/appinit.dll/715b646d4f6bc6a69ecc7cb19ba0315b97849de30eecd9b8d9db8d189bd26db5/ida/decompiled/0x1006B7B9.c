int __cdecl sub_1006B7B9(int a1, _BYTE *a2, int a3, _DWORD *a4)
{
  int v4; // edx
  int v6; // eax
  int v7; // esi
  int v8; // esi

  v4 = 0;
  *a4 = 11;
  if ( a3 - (_DWORD)a2 != 6 )
    return 1;
  v6 = -1;
  if ( *a2 != 0 )
    v7 = -1;
  else
    v7 = (char)a2[1];
  if ( v7 == 88 )
  {
    v4 = 1;
  }
  else if ( v7 != 120 )
  {
    return 1;
  }
  if ( a2[2] != 0 )
    v8 = -1;
  else
    v8 = (char)a2[3];
  if ( v8 == 77 )
  {
    v4 = 1;
  }
  else if ( v8 != 109 )
  {
    return 1;
  }
  if ( a2[4] == 0 )
    v6 = (char)a2[5];
  if ( v6 == 76 )
  {
    v4 = 1;
  }
  else if ( v6 != 108 )
  {
    return 1;
  }
  if ( v4 != 0 )
    return 0;
  *a4 = 12;
  return 1;
}
