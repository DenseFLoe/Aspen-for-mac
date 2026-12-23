int __cdecl sub_101AC8C0(_DWORD *a1, _DWORD *a2, void **a3)
{
  void **v4; // edi
  int v5; // eax
  int v6; // esi
  int (__cdecl *v7)(_DWORD *, int, int, _DWORD, void **); // [esp+8h] [ebp-14h]
  void **Block; // [esp+Ch] [ebp-10h]
  int v9; // [esp+10h] [ebp-Ch]
  int v10; // [esp+14h] [ebp-8h]
  int (__cdecl *v11)(_DWORD *, int, _DWORD, void **); // [esp+18h] [ebp-4h]

  v9 = -1;
  Block = nullptr;
  if ( sub_10165450(a1, a2) != 0 )
    return 1;
  v7 = *(int (__cdecl **)(_DWORD *, int, int, _DWORD, void **))(*a1 + 136);
  v11 = *(int (__cdecl **)(_DWORD *, int, _DWORD, void **))(*a1 + 140);
  if ( a2[5] == 0 )
    return -1;
  v4 = a3;
  if ( a3 == nullptr )
  {
    Block = (void **)sub_10163ED0();
    v4 = Block;
    if ( Block == nullptr )
      return -1;
  }
  sub_10163F60(v4);
  v10 = sub_10163E60(v4);
  v5 = sub_10163E60(v4);
  v6 = v5;
  if ( v5 != 0
    && sub_101AE9D0(v5, a2[2], a1[16]) != 0
    && v7(a1, v6, v6, a2[2], v4) != 0
    && sub_101AE9D0(v6, v6, a2[3]) != 0
    && v7(a1, v6, v6, a2[2], v4) != 0
    && sub_101AE9D0(v6, v6, a1[17]) != 0
    && v11(a1, v10, a2[3], v4) != 0
    && sub_101AE9D0(v6, v6, v10) != 0 )
  {
    v9 = sub_101535C0(v6);
  }
  sub_10163DE0(v4);
  sub_10163E20(Block);
  return v9;
}
