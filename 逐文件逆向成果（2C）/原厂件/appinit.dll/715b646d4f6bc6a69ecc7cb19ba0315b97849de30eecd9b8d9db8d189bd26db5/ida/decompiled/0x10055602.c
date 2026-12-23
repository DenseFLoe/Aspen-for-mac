int __cdecl sub_10055602(unsigned int *a1, const char **a2)
{
  int v2; // edi
  const char **v3; // ebx
  int v4; // eax
  char *v5; // esi
  size_t v6; // eax
  int v7; // eax
  int v9; // edi
  int v10; // esi

  v2 = 0;
  if ( *a1 >= 0x64 || sub_10055359(*a1) == 0 )
    return 821;
  v3 = a2;
  if ( *a2 != nullptr )
  {
    v4 = 120 - (_DWORD)a2;
    while ( 1 )
    {
      v5 = (char *)v3 + v4;
      v6 = strlen(*v3);
      *(_DWORD *)((char *)*(&dword_1051D518 + *a1) + (_DWORD)v5) = sub_10014645(v6 + 1);
      v7 = (int)*(&dword_1051D518 + *a1);
      if ( *(_DWORD *)&v5[v7] == 0 )
        break;
      strcpy(*(char **)&v5[v7], *v3);
      ++v2;
      ++v3;
      if ( v2 != 3 )
      {
        v4 = 120 - (_DWORD)a2;
        if ( *v3 != nullptr )
          continue;
      }
      goto LABEL_8;
    }
    if ( *(&dword_1051D518 + *a1) != nullptr )
    {
      v9 = v2 - 1;
      if ( v9 >= 0 )
      {
        v10 = 4 * v9 + 104;
        do
        {
          free(*(void **)((char *)*(&dword_1051D518 + *a1) + v10 + 16));
          *(_DWORD *)((char *)*(&dword_1051D518 + *a1) + v10) = 0;
          --v9;
          v10 -= 4;
        }
        while ( v9 >= 0 );
      }
    }
    return 818;
  }
  else
  {
LABEL_8:
    *((_DWORD *)*(&dword_1051D518 + *a1) + v2 + 30) = 0;
    return 0;
  }
}
