int __cdecl sub_1004CE65(int a1, char *Str1, int *a3, int *a4)
{
  int v6; // ebp
  int v7; // ebx
  int *v8; // edi
  int v9; // ebp
  int v10; // ecx
  int v11; // [esp+4h] [ebp-4h]
  int v12; // [esp+Ch] [ebp+4h]

  if ( *(&dword_1054F360 + a1) == nullptr )
  {
    *(&dword_1054F360 + a1) = sub_1004B7F0(a1);
    if ( sub_1004CBFC(a1) < 0 )
      return -2;
  }
  v6 = *(_DWORD *)*(&dword_1054F360 + a1);
  v11 = v6;
  if ( sub_10044067(a1) != 0 && sub_10044715(a1) != 0 && (v7 = 1, *((int *)*(&dword_1054F360 + a1) + 1) > 1) )
  {
    v8 = (int *)(v6 + 136);
    while ( 1 )
    {
      if ( *(v8 - 7) == 1 )
      {
        v9 = 0;
        if ( *v8 > 0 )
          break;
      }
LABEL_14:
      ++v7;
      v8 += 26;
      if ( v7 >= *((_DWORD *)*(&dword_1054F360 + a1) + 1) )
        goto LABEL_15;
    }
    v10 = 0;
    v12 = 0;
    while ( strcmp(Str1, (const char *)(v10 + 8 + v8[17])) != 0 || *(_DWORD *)(v12 + v8[17]) != 3 )
    {
      ++v9;
      v10 = v12 + 80;
      v12 += 80;
      if ( v9 >= *v8 )
        goto LABEL_14;
    }
    if ( *(_DWORD *)(*(_DWORD *)(104 * v7 + v11 + 100) + 80 * v9 + 4) != 4 )
      return -1;
    *a4 = v7;
    *a3 = v9;
  }
  else
  {
LABEL_15:
    *a4 = 0;
    *a3 = 0;
  }
  return 0;
}
