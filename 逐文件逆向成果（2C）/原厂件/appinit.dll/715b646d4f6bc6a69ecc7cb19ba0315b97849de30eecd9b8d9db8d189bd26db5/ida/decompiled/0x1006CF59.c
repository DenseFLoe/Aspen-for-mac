int (__cdecl **__cdecl sub_1006CF59(int a1, int a2, int a3))(int, int, int, int)
{
  int v3; // esi
  int v5; // eax
  _BYTE v6[127]; // [esp+8h] [ebp-18h] BYREF
  char v7; // [esp+87h] [ebp+67h] BYREF
  _BYTE *v8; // [esp+88h] [ebp+68h] BYREF

  v3 = a3;
  v8 = v6;
  (*(void (__cdecl **)(int, int *, int, _BYTE **, char *))(a1 + 56))(a1, &a2, a3, &v8, &v7);
  if ( a2 != v3 )
    return nullptr;
  *v8 = 0;
  if ( sub_1006F994(v6, "UTF-16") != 0 && *(_DWORD *)(a1 + 64) == 2 )
    return (int (__cdecl **)(int, int, int, int))a1;
  v5 = sub_1006CFD0(v6);
  if ( v5 == -1 )
    return nullptr;
  return off_102F1788[v5];
}
