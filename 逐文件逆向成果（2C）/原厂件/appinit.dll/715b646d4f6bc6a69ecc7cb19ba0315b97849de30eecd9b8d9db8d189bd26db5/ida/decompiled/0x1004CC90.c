int __cdecl sub_1004CC90(int a1, char *Str1, int a3, _DWORD *a4)
{
  int v6; // ebp
  int v7; // edi
  int v8; // ebx
  int v9; // esi
  int v10; // [esp+8h] [ebp+4h]

  if ( *(&dword_1054F360 + a1) == nullptr )
  {
    *(&dword_1054F360 + a1) = sub_1004B7F0(a1);
    if ( sub_1004CBFC(a1) < 0 )
      return -2;
  }
  v6 = *(_DWORD *)*(&dword_1054F360 + a1);
  v7 = 104 * a3;
  v8 = *(_DWORD *)(104 * a3 + v6 + 100);
  v10 = v8;
  if ( sub_10044067(a1) != 0
    && sub_10044715(a1) != 0
    && *(_DWORD *)(v7 + v6 + 4) == 1
    && (v9 = 0, *(int *)(v7 + v6 + 32) > 0) )
  {
    while ( strcmp(Str1, (const char *)(v8 + 8)) != 0 || *(_DWORD *)v8 != 3 )
    {
      ++v9;
      v8 += 80;
      if ( v9 >= *(_DWORD *)(v7 + v6 + 32) )
        goto LABEL_11;
    }
    if ( *(_DWORD *)(80 * v9 + v10 + 4) == 4 )
    {
      *a4 = v9;
      return 0;
    }
    else
    {
      return -1;
    }
  }
  else
  {
LABEL_11:
    *a4 = 0;
    return -2;
  }
}
