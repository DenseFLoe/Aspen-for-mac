_DWORD *__cdecl sub_1018A490(_DWORD *a1, int a2, int a3)
{
  _DWORD *v3; // esi
  _DWORD *result; // eax
  int v5; // eax
  _DWORD *v6; // edi
  int *v7; // edx
  int v8; // eax
  int v9; // edx
  int (__cdecl *v10)(int *); // eax
  int v11; // esi
  _DWORD *v12; // eax
  int v13; // ecx
  int v14; // [esp-8h] [ebp-Ch]

  v3 = (_DWORD *)a2;
  if ( (*(_DWORD *)a2 & 0x300) == 0 )
    return (_DWORD *)a2;
  v5 = (*(int (**)(void))(a2 + 16))();
  v6 = (_DWORD *)v5;
  v7 = (int *)(*a1 + *(_DWORD *)(v5 + 4));
  if ( *v7 == 0 )
  {
    result = *(_DWORD **)(v5 + 24);
    if ( result != nullptr )
      return result;
LABEL_17:
    if ( a3 != 0 )
      sub_100F7360(13, 110, 164, (int)"crypto\\asn1\\tasn_utl.c", 251);
    return nullptr;
  }
  v14 = *v7;
  if ( (*v3 & 0x100) != 0 )
    v8 = sub_10142F80(v14);
  else
    v8 = sub_10189B40(v14);
  v9 = v8;
  a2 = v8;
  v10 = (int (__cdecl *)(int *))v6[2];
  if ( v10 != nullptr )
  {
    if ( v10(&a2) == 0 )
    {
      sub_100F7360(13, 110, 164, (int)"crypto\\asn1\\tasn_utl.c", 226);
      return nullptr;
    }
    v9 = a2;
  }
  v11 = v6[4];
  v12 = (_DWORD *)v6[3];
  v13 = 0;
  if ( v11 <= 0 )
  {
LABEL_16:
    result = (_DWORD *)v6[5];
    if ( result != nullptr )
      return result;
    goto LABEL_17;
  }
  while ( *v12 != v9 )
  {
    ++v13;
    v12 += 6;
    if ( v13 >= v11 )
      goto LABEL_16;
  }
  return v12 + 1;
}
