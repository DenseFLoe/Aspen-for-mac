char __cdecl sub_10031698(int *a1)
{
  int *v1; // edx
  int v2; // eax
  int v3; // ecx
  int v4; // eax
  int v6; // ecx
  size_t v7; // eax
  int v8; // edx
  int v9; // edx
  int v10; // edi
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  int v14; // eax
  int v15; // ebx
  int *v16; // eax
  int v17; // eax

  v1 = (int *)a1[1];
  if ( v1 != nullptr )
  {
    if ( a1[4] == 0 )
    {
      *a1 = (int)v1;
      a1[1] = *v1;
      *v1 = 0;
      v2 = *a1;
      v3 = *a1 + 8;
      a1[4] = v3;
      v4 = *(_DWORD *)(v2 + 4);
      a1[3] = v3;
LABEL_4:
      a1[2] = v3 + v4;
      return 1;
    }
    if ( a1[2] - a1[4] < v1[1] )
    {
      v6 = *v1;
      *v1 = *a1;
      *a1 = a1[1];
      v7 = a1[2] - a1[4];
      a1[1] = v6;
      memmove((void *)(*a1 + 8), (const void *)a1[4], v7);
      v8 = *a1;
      v3 = *a1 + 8;
      a1[3] += *a1 - a1[4] + 8;
      a1[4] = v3;
      v4 = *(_DWORD *)(v8 + 4);
      goto LABEL_4;
    }
  }
  v9 = *a1;
  if ( *a1 == 0 || a1[4] != v9 + 8 )
  {
    v14 = a1[2] - a1[4];
    v15 = 1024;
    if ( v14 >= 1024 )
      v15 = 2 * v14;
    v16 = (int *)(*(int (__cdecl **)(int))a1[5])(v15 + 8);
    v10 = (int)v16;
    if ( v16 != nullptr )
    {
      v16[1] = v15;
      *v16 = *a1;
      v17 = a1[3];
      *a1 = v10;
      if ( v17 != a1[4] )
        memmove((void *)(v10 + 8), (const void *)a1[4], v17 - a1[4]);
      a1[3] += v10 - a1[4] + 8;
      a1[4] = v10 + 8;
      v13 = v15 + 8;
      goto LABEL_18;
    }
    return 0;
  }
  v10 = 2 * (a1[2] - a1[4]);
  v11 = (*(int (__cdecl **)(int, int))(a1[5] + 4))(v9, v10 + 8);
  *a1 = v11;
  if ( v11 == 0 )
    return 0;
  *(_DWORD *)(v11 + 4) = v10;
  v12 = *a1;
  a1[3] += *a1 - a1[4] + 8;
  v13 = v12 + 8;
  a1[4] = v12 + 8;
LABEL_18:
  a1[2] = v10 + v13;
  return 1;
}
