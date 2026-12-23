char __usercall sub_100EB580@<al>(int *a1@<esi>)
{
  int *v1; // eax
  int v2; // ecx
  _DWORD *v3; // ecx
  _DWORD *v4; // ecx
  int v5; // eax
  int v6; // edx
  int v8; // ecx
  const void *v9; // eax
  _DWORD *v10; // edx
  _DWORD *v11; // eax
  _DWORD *v12; // eax
  _DWORD *v13; // ecx
  int v14; // edi
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // ebx
  int *v19; // eax
  int *v20; // edi
  _BYTE *v21; // eax
  _BYTE *v22; // ecx

  v1 = (int *)a1[1];
  if ( v1 != nullptr )
  {
    v2 = a1[4];
    if ( v2 == 0 )
    {
      *a1 = (int)v1;
      v3 = (_DWORD *)*a1;
      a1[1] = *v1;
      *v3 = 0;
      v4 = (_DWORD *)*a1;
      v5 = *a1 + 8;
      a1[4] = v5;
      v6 = v5 + v4[1];
      a1[3] = v5;
      a1[2] = v6;
      return 1;
    }
    if ( a1[2] - v2 < v1[1] )
    {
      v8 = *v1;
      *v1 = *a1;
      *a1 = a1[1];
      v9 = (const void *)a1[4];
      v10 = (_DWORD *)*a1;
      a1[1] = v8;
      memmove(v10 + 2, v9, a1[2] - (_DWORD)v9);
      v11 = (_DWORD *)*a1;
      a1[3] += *a1 - a1[4] + 8;
      a1[4] = (int)(v11 + 2);
      a1[2] = (int)v11 + v11[1] + 8;
      return 1;
    }
  }
  v12 = (_DWORD *)*a1;
  if ( *a1 != 0 )
  {
    v13 = (_DWORD *)a1[4];
    if ( v13 == v12 + 2 )
    {
      v14 = 2 * (a1[2] - (_DWORD)v13);
      v15 = (*(int (__cdecl **)(_DWORD *, int))(a1[5] + 4))(v12, v14 + 8);
      *a1 = v15;
      if ( v15 != 0 )
      {
        *(_DWORD *)(v15 + 4) = v14;
        v16 = *a1 + 8;
        a1[3] += *a1 - a1[4] + 8;
        a1[4] = v16;
        a1[2] = v14 + v16;
        return 1;
      }
      return 0;
    }
  }
  v17 = a1[2] - a1[4];
  v18 = 1024;
  if ( v17 >= 1024 )
    v18 = 2 * v17;
  v19 = (int *)(*(int (__cdecl **)(int))a1[5])(v18 + 8);
  v20 = v19;
  if ( v19 == nullptr )
    return 0;
  v19[1] = v18;
  *v19 = *a1;
  v21 = (_BYTE *)a1[3];
  v22 = (_BYTE *)a1[4];
  *a1 = (int)v20;
  if ( v21 != v22 )
    memmove(v20 + 2, v22, v21 - v22);
  a1[3] += (int)v20 - a1[4] + 8;
  a1[2] = (int)v20 + v18 + 8;
  a1[4] = (int)(v20 + 2);
  return 1;
}
