int __cdecl sub_1003186E(int a1, int a2)
{
  int (__cdecl *v2)(_DWORD, int, _BYTE *); // edx
  int v3; // eax
  int v4; // eax
  int v6; // eax
  void (__cdecl *v7)(int); // ecx
  _BYTE v8[1024]; // [esp+4h] [ebp-40Ch] BYREF
  int v9; // [esp+404h] [ebp-Ch]
  int v10; // [esp+408h] [ebp-8h]
  void (__cdecl *v11)(int); // [esp+40Ch] [ebp-4h]

  v2 = *(int (__cdecl **)(_DWORD, int, _BYTE *))(a1 + 124);
  if ( v2 == nullptr )
    return 18;
  memset(v8, 0xFFu, sizeof(v8));
  v10 = 0;
  v9 = 0;
  v11 = nullptr;
  if ( v2(*(_DWORD *)(a1 + 244), a2, v8) == 0 )
  {
LABEL_9:
    if ( v11 != nullptr )
      v11(v9);
    return 18;
  }
  v3 = sub_1006CF53();
  v4 = (*(int (__cdecl **)(int))(a1 + 12))(v3);
  *(_DWORD *)(a1 + 236) = v4;
  if ( v4 != 0 )
  {
    v6 = sub_1006CAC2(v4, v8, v10, v9);
    if ( v6 != 0 )
    {
      *(_DWORD *)(a1 + 240) = v9;
      v7 = v11;
      *(_DWORD *)(a1 + 144) = v6;
      *(_DWORD *)(a1 + 248) = v7;
      return 0;
    }
    goto LABEL_9;
  }
  if ( v11 != nullptr )
    v11(v9);
  return 1;
}
