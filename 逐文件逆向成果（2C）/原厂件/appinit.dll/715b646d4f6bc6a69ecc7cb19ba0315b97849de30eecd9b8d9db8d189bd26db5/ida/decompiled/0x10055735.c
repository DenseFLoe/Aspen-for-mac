int __cdecl sub_10055735(int *a1)
{
  int v1; // eax
  int v2; // eax
  bool v3; // cc
  int v4; // eax
  int v5; // edi
  int v6; // ebx
  int v7; // edi
  int v8; // ebx
  int v9; // edi
  int v10; // ebx
  int v11; // eax

  v1 = *a1;
  if ( *a1 < 0 || v1 >= 100 )
  {
    *a1 = -1;
    return 821;
  }
  else
  {
    v2 = (int)*(&dword_1051D518 + v1);
    if ( v2 != 0 )
    {
      while ( 1 )
      {
        v3 = *(_DWORD *)(v2 + 64) <= 0;
        v4 = *a1;
        if ( v3 )
          break;
        free(*((void **)*(&dword_1051D518 + v4) + *((_DWORD *)*(&dword_1051D518 + v4) + 16) - 1));
        *((_DWORD *)*(&dword_1051D518 + *a1) + --*((_DWORD *)*(&dword_1051D518 + *a1) + 16)) = 0;
        v2 = (int)*(&dword_1051D518 + *a1);
      }
      if ( *((_DWORD *)*(&dword_1051D518 + v4) + 22) != 0 )
      {
        v5 = 88;
        v6 = 88;
        do
        {
          free(*(void **)((char *)*(&dword_1051D518 + *a1) + v5));
          v6 += 4;
          *(_DWORD *)((char *)*(&dword_1051D518 + *a1) + v5) = 0;
          v5 = v6;
        }
        while ( *(_DWORD *)((char *)*(&dword_1051D518 + *a1) + v6) != 0 );
      }
      if ( *((_DWORD *)*(&dword_1051D518 + *a1) + 26) != 0 )
      {
        v7 = 104;
        v8 = 104;
        do
        {
          free(*(void **)((char *)*(&dword_1051D518 + *a1) + v7));
          v8 += 4;
          *(_DWORD *)((char *)*(&dword_1051D518 + *a1) + v7) = 0;
          v7 = v8;
        }
        while ( *(_DWORD *)((char *)*(&dword_1051D518 + *a1) + v8) != 0 );
      }
      if ( *((_DWORD *)*(&dword_1051D518 + *a1) + 30) != 0 )
      {
        v9 = 120;
        v10 = 120;
        do
        {
          free(*(void **)((char *)*(&dword_1051D518 + *a1) + v9));
          v10 += 4;
          *(_DWORD *)((char *)*(&dword_1051D518 + *a1) + v9) = 0;
          v9 = v10;
        }
        while ( *(_DWORD *)((char *)*(&dword_1051D518 + *a1) + v10) != 0 );
      }
      *((_DWORD *)*(&dword_1051D518 + *a1) + 34) = 0;
      *((_DWORD *)*(&dword_1051D518 + *a1) + 35) = 0;
      free(*(&dword_1051D518 + *a1));
      v11 = *a1;
      --dword_1051D514;
      *(&dword_1051D518 + v11) = nullptr;
    }
    *a1 = -1;
    return 0;
  }
}
