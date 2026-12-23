int __usercall sub_100EB170@<eax>(char a1@<dl>, int a2@<ebx>, _DWORD *a3@<esi>, int a4, char a5, int a6)
{
  int v6; // eax
  _DWORD *v7; // ecx
  int v8; // eax
  int v9; // eax
  int v11; // edi
  int v12; // eax
  int v13; // eax

  if ( a6 == 0 && a1 == 0 )
    goto LABEL_11;
  v6 = 0;
  if ( (int)a3[3] <= 0 )
  {
LABEL_7:
    if ( a1 != 0 && a3[2] == 0 && *(_BYTE *)(a4 + 9) == 0 )
      a3[2] = a4;
LABEL_11:
    v8 = a3[4];
    if ( a3[3] == v8 )
    {
      if ( v8 != 0 )
      {
        v11 = 2 * v8;
        v12 = (*(int (__cdecl **)(_DWORD, int))(a2 + 16))(a3[5], 24 * v8);
        if ( v12 == 0 )
          return 0;
        a3[4] = v11;
        a3[5] = v12;
      }
      else
      {
        a3[4] = 8;
        v9 = (*(int (__cdecl **)(int))(a2 + 12))(96);
        a3[5] = v9;
        if ( v9 == 0 )
          return 0;
      }
    }
    v13 = a3[5] + 12 * a3[3];
    *(_DWORD *)(v13 + 8) = a6;
    *(_DWORD *)v13 = a4;
    *(_BYTE *)(v13 + 4) = a5;
    if ( a5 == 0 )
      *(_BYTE *)(a4 + 8) = 1;
    ++a3[3];
    return 1;
  }
  v7 = (_DWORD *)a3[5];
  while ( a4 != *v7 )
  {
    ++v6;
    v7 += 3;
    if ( v6 >= a3[3] )
      goto LABEL_7;
  }
  return 1;
}
