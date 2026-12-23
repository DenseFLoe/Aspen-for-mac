char __cdecl sub_10035920(int a1)
{
  int v1; // edx
  int **v2; // esi
  int *v3; // ecx
  int v4; // ebx
  char *v5; // edi
  int v6; // ebp
  int v7; // eax
  int v8; // ecx
  int *v9; // edx
  int *v10; // eax

  v1 = a1;
  v2 = *(int ***)(a1 + 348);
  if ( v2 != nullptr )
  {
    while ( 1 )
    {
      v3 = v2[9];
      v4 = (int)v2[6] + 1;
      v5 = (char *)v3 + v4;
      if ( v2[1] == (int *)((char *)v3 + v4) )
        break;
      v6 = (int)v2[2] + v4;
      if ( v6 > (char *)v2[10] - (char *)v3 )
      {
        v7 = (*(int (__cdecl **)(int *, int))(v1 + 16))(v3, (int)v2[2] + v4);
        v8 = v7;
        if ( v7 == 0 )
          return 0;
        v9 = v2[9];
        if ( v2[3] == v9 )
          v2[3] = (int *)v7;
        v10 = v2[4];
        if ( v10 != nullptr )
          v2[4] = (int *)(v8 + (char *)v10 - (char *)v9);
        v2[9] = (int *)v8;
        v2[10] = (int *)(v8 + v6);
        v5 = (char *)(v8 + v4);
      }
      memmove(v5, v2[1], (size_t)v2[2]);
      v2[1] = (int *)v5;
      v2 = (int **)*v2;
      if ( v2 == nullptr )
        return 1;
      v1 = a1;
    }
  }
  return 1;
}
