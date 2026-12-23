int __cdecl sub_1006CCE5(
        int (__cdecl *a1)(int, int, int),
        int a2,
        int a3,
        int a4,
        int a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        _DWORD *a9,
        _DWORD *a10,
        _DWORD *a11)
{
  int v11; // ecx
  int v12; // ebp
  int v13; // edi
  int v14; // ebx
  int v15; // ecx
  int v17; // eax
  _DWORD *v18; // ebx
  int v19; // ebx
  int v20; // eax
  int v21; // [esp+10h] [ebp-Ch] BYREF
  int v22; // [esp+14h] [ebp-8h] BYREF
  int v23; // [esp+18h] [ebp-4h] BYREF

  v11 = *(_DWORD *)(a3 + 64);
  v23 = 0;
  v21 = 0;
  v22 = 0;
  a4 += 5 * v11;
  v12 = a5 - 2 * v11;
  if ( sub_1006F825(a3, a4, v12, &v21, &v22, &v23, &a4) == 0 )
    goto LABEL_39;
  v13 = v21;
  if ( v21 == 0 )
    goto LABEL_39;
  v14 = v22;
  if ( (*(int (__cdecl **)(int, int, int, const char *))(a3 + 24))(a3, v21, v22, "version") != 0 )
  {
    if ( a7 != nullptr )
      *a7 = v23;
    v15 = a4;
    if ( a8 != nullptr )
      *a8 = a4;
    if ( sub_1006F825(a3, v15, v12, &v21, &v22, &v23, &a4) == 0 )
      goto LABEL_39;
    v13 = v21;
    if ( v21 == 0 )
    {
      if ( a2 == 0 )
        return 1;
      goto LABEL_39;
    }
    v14 = v22;
  }
  else if ( a2 == 0 )
  {
    goto LABEL_5;
  }
  if ( (*(int (__cdecl **)(int, int, int, const char *))(a3 + 24))(a3, v13, v14, "encoding") == 0 )
    goto LABEL_26;
  v13 = v23;
  v17 = sub_1006F9CC(a3, v23, v12);
  if ( (v17 < 97 || v17 > 122) && (unsigned int)(v17 - 65) > 0x19 )
    goto LABEL_5;
  if ( a9 != nullptr )
    *a9 = v13;
  v18 = a10;
  if ( a10 != nullptr )
    *v18 = a1(a3, v13, a4 - *(_DWORD *)(a3 + 64));
  if ( sub_1006F825(a3, a4, v12, &v21, &v22, &v23, &a4) == 0 )
  {
LABEL_39:
    *a6 = a4;
    return 0;
  }
  v13 = v21;
  if ( v21 == 0 )
    return 1;
  v14 = v22;
LABEL_26:
  if ( (*(int (__cdecl **)(int, int, int, const char *))(a3 + 24))(a3, v13, v14, "standalone") != 0 && a2 == 0 )
  {
    v13 = a4;
    v19 = v23;
    if ( (*(int (__cdecl **)(int, int, int, void *))(a3 + 24))(a3, v23, a4 - *(_DWORD *)(a3 + 64), &unk_102F0BD4) != 0 )
    {
      if ( a11 != nullptr )
        *a11 = 1;
    }
    else
    {
      if ( (*(int (__cdecl **)(int, int, int, void *))(a3 + 24))(a3, v19, v13 - *(_DWORD *)(a3 + 64), &unk_102F0D44) == 0 )
      {
        *a6 = v19;
        return 0;
      }
      if ( a11 != nullptr )
        *a11 = 0;
    }
    while ( 1 )
    {
      v20 = sub_1006F9CC(a3, v13, v12);
      if ( sub_1006D2B7(v20) == 0 )
        break;
      v13 += *(_DWORD *)(a3 + 64);
    }
    if ( v13 == v12 )
      return 1;
  }
LABEL_5:
  *a6 = v13;
  return 0;
}
