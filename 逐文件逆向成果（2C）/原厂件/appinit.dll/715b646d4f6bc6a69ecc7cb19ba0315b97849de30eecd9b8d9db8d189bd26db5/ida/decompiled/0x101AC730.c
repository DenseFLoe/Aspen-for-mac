int __cdecl sub_101AC730(int a1, _DWORD *a2, int a3, int a4, void **a5)
{
  int v5; // eax
  int v6; // ecx
  void **v7; // esi
  void **Block; // [esp+10h] [ebp-4h]

  Block = nullptr;
  if ( a1 == 0 || a2 == nullptr || (v5 = a3, a3 == 0) || (v6 = a4, a4 == 0) )
  {
    sub_100F7360(16, 200, 67, (int)"crypto\\ec\\ecp_nist.c", 127);
    goto LABEL_12;
  }
  v7 = a5;
  if ( a5 == nullptr )
  {
    v7 = (void **)sub_10163ED0();
    Block = v7;
    if ( v7 == nullptr )
      goto LABEL_12;
    v5 = a3;
    v6 = a4;
  }
  if ( sub_10187DD0(a2, v5, v6, (int)v7) != 0
    && (*(int (__cdecl **)(_DWORD *, _DWORD *, _DWORD, void **))(a1 + 84))(a2, a2, *(_DWORD *)(a1 + 36), v7) != 0 )
  {
    sub_10163E20(Block);
    return 1;
  }
LABEL_12:
  sub_10163E20(Block);
  return 0;
}
