int __cdecl sub_101AC7F0(int a1, _DWORD *a2, int a3, void **a4)
{
  int v4; // eax
  void **v5; // esi
  void **Block; // [esp+10h] [ebp-4h]

  Block = nullptr;
  if ( a1 == 0 || a2 == nullptr || (v4 = a3, a3 == 0) )
  {
    sub_100F7360(16, 201, 134, (int)"crypto\\ec\\ecp_nist.c", 152);
    goto LABEL_11;
  }
  v5 = a4;
  if ( a4 == nullptr )
  {
    v5 = (void **)sub_10163ED0();
    Block = v5;
    if ( v5 == nullptr )
      goto LABEL_11;
    v4 = a3;
  }
  if ( sub_1019B8E0(a2, v4, (int)v5) != 0
    && (*(int (__cdecl **)(_DWORD *, _DWORD *, _DWORD, void **))(a1 + 84))(a2, a2, *(_DWORD *)(a1 + 36), v5) != 0 )
  {
    sub_10163E20(Block);
    return 1;
  }
LABEL_11:
  sub_10163E20(Block);
  return 0;
}
