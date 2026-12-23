int __cdecl sub_1005536D(unsigned int *a1, const char **a2)
{
  int v2; // edi
  const char **v3; // ebx
  int v5; // eax
  char *v6; // esi
  size_t v7; // eax
  int v8; // eax
  int v9; // edi
  int v10; // esi

  v2 = 0;
  if ( *a1 >= 0x64 || sub_10055359(*a1) == 0 )
    return 821;
  v3 = a2;
  if ( a2 == nullptr )
    return 810;
  if ( *a2 != nullptr )
  {
    v5 = 104 - (_DWORD)a2;
    while ( 1 )
    {
      v6 = (char *)v3 + v5;
      v7 = strlen(*v3);
      *(_DWORD *)((char *)*(&dword_1051D518 + *a1) + (_DWORD)v6) = sub_10014645(v7 + 1);
      v8 = (int)*(&dword_1051D518 + *a1);
      if ( *(_DWORD *)&v6[v8] == 0 )
        break;
      strcpy(*(char **)&v6[v8], *v3);
      ++v2;
      ++v3;
      if ( v2 != 3 )
      {
        v5 = 104 - (_DWORD)a2;
        if ( *v3 != nullptr )
          continue;
      }
      goto LABEL_10;
    }
    if ( *(&dword_1051D518 + *a1) != nullptr )
    {
      v9 = v2 - 1;
      if ( v9 >= 0 )
      {
        v10 = 4 * v9 + 104;
        do
        {
          free(*(void **)((char *)*(&dword_1051D518 + *a1) + v10));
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
LABEL_10:
    *((_DWORD *)*(&dword_1051D518 + *a1) + v2 + 26) = 0;
    return 0;
  }
}
