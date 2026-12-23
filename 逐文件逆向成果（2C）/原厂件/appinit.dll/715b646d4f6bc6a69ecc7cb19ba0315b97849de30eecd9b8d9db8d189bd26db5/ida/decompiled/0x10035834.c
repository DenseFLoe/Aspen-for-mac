int __cdecl sub_10035834(int a1)
{
  _DWORD *v1; // esi
  _DWORD *v2; // eax
  unsigned int v4; // eax
  int v5; // ecx
  int v6; // eax
  int v7; // edi
  int v8; // ecx
  int v9; // ebx
  _DWORD *v10; // edx
  _DWORD *v11; // esi
  int v12; // eax
  int v13; // ecx

  v1 = *(_DWORD **)(a1 + 340);
  if ( v1[41] == 0 )
  {
    v2 = (_DWORD *)(*(int (__cdecl **)(int))(a1 + 12))(4 * *(_DWORD *)(a1 + 452));
    v1[41] = v2;
    if ( v2 == nullptr )
      return -1;
    *v2 = 0;
  }
  v4 = v1[38];
  if ( v1[39] >= v4 )
  {
    v5 = v1[36];
    if ( v5 != 0 )
    {
      v6 = (*(int (__cdecl **)(int, unsigned int))(a1 + 16))(v5, 56 * v4);
      if ( v6 == 0 )
        return -1;
      v1[38] *= 2;
    }
    else
    {
      v6 = (*(int (__cdecl **)(int))(a1 + 12))(896);
      if ( v6 == 0 )
        return -1;
      v1[38] = 32;
    }
    v1[36] = v6;
  }
  v7 = v1[39];
  v8 = v1[36];
  v9 = v1[40];
  v10 = (_DWORD *)(v8 + 28 * v7);
  v1[39] = v7 + 1;
  if ( v9 != 0 )
  {
    v11 = (_DWORD *)(v8 + 28 * *(_DWORD *)(v1[41] + 4 * v9 - 4));
    v12 = v11[4];
    if ( v12 != 0 )
      *(_DWORD *)(28 * v12 + v8 + 24) = v7;
    v13 = v11[5];
    if ( v13 == 0 )
      v11[3] = v7;
    v11[4] = v7;
    v11[5] = v13 + 1;
  }
  v10[6] = 0;
  v10[5] = 0;
  v10[4] = 0;
  v10[3] = 0;
  return v7;
}
