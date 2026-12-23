int __cdecl sub_100325D4(_DWORD *a1, int a2, char a3, char a4, int a5, int a6)
{
  int v6; // ecx
  _DWORD *v7; // eax
  int v8; // eax
  int v9; // eax
  int v11; // ebp
  int v12; // eax
  int v13; // eax

  if ( a5 == 0 && a4 == 0 )
    goto LABEL_11;
  v6 = 0;
  if ( (int)a1[3] <= 0 )
  {
LABEL_7:
    if ( a4 != 0 && a1[2] == 0 && *(_BYTE *)(a2 + 9) == 0 )
      a1[2] = a2;
LABEL_11:
    v8 = a1[4];
    if ( a1[3] == v8 )
    {
      if ( v8 != 0 )
      {
        v11 = 2 * v8;
        v12 = (*(int (__cdecl **)(_DWORD, int))(a6 + 16))(a1[5], 24 * v8);
        if ( v12 == 0 )
          return 0;
        a1[4] = v11;
        a1[5] = v12;
      }
      else
      {
        a1[4] = 8;
        v9 = (*(int (__cdecl **)(int))(a6 + 12))(96);
        a1[5] = v9;
        if ( v9 == 0 )
          return 0;
      }
    }
    v13 = a1[5] + 12 * a1[3];
    *(_DWORD *)v13 = a2;
    *(_DWORD *)(v13 + 8) = a5;
    *(_BYTE *)(v13 + 4) = a3;
    if ( a3 == 0 )
      *(_BYTE *)(a2 + 8) = 1;
    ++a1[3];
    return 1;
  }
  v7 = (_DWORD *)a1[5];
  while ( a2 != *v7 )
  {
    ++v6;
    v7 += 3;
    if ( v6 >= a1[3] )
      goto LABEL_7;
  }
  return 1;
}
