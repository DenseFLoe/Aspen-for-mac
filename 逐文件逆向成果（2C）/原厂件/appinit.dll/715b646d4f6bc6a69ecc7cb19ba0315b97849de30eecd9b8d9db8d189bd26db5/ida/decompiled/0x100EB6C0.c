int __usercall sub_100EB6C0@<eax>(int a1@<eax>)
{
  _DWORD *v2; // esi
  _DWORD *v3; // eax
  int result; // eax
  unsigned int v5; // eax
  int v6; // ecx
  int v7; // eax
  int v8; // edx
  _DWORD *v9; // edi
  int v10; // ecx
  _DWORD *v11; // ecx
  int v12; // esi
  int v13; // edx

  v2 = *(_DWORD **)(a1 + 352);
  if ( v2[46] == 0 )
  {
    v3 = (_DWORD *)(*(int (__cdecl **)(int))(a1 + 12))(4 * *(_DWORD *)(a1 + 452));
    v2[46] = v3;
    if ( v3 == nullptr )
      return -1;
    *v3 = 0;
  }
  v5 = v2[43];
  if ( v2[44] >= v5 )
  {
    v6 = v2[41];
    if ( v6 != 0 )
    {
      v7 = (*(int (__cdecl **)(int, unsigned int))(a1 + 16))(v6, 56 * v5);
      if ( v7 == 0 )
        return -1;
      v2[43] *= 2;
    }
    else
    {
      v7 = (*(int (__cdecl **)(int))(a1 + 12))(896);
      if ( v7 == 0 )
        return -1;
      v2[43] = 32;
    }
    v2[41] = v7;
  }
  result = v2[44];
  v8 = v2[41];
  v2[44] = result + 1;
  v9 = (_DWORD *)(v8 + 28 * result);
  v10 = v2[45];
  if ( v10 != 0 )
  {
    v11 = (_DWORD *)(v8 + 28 * *(_DWORD *)(v2[46] + 4 * v10 - 4));
    v12 = v11[4];
    if ( v12 != 0 )
      *(_DWORD *)(v8 + 28 * v12 + 24) = result;
    v13 = v11[5];
    if ( v13 == 0 )
      v11[3] = result;
    v11[4] = result;
    v11[5] = v13 + 1;
  }
  v9[6] = 0;
  v9[5] = 0;
  v9[4] = 0;
  v9[3] = 0;
  return result;
}
