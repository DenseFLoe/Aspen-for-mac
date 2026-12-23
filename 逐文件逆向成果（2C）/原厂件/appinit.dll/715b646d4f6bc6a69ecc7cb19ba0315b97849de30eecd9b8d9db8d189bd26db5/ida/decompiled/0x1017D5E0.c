BOOL __cdecl sub_1017D5E0(int a1, int a2, _DWORD *a3)
{
  int v3; // esi
  _BYTE v5[64]; // [esp+4h] [ebp-40h] BYREF

  v3 = a1;
  return *(_DWORD *)a1 != 0
      && sub_100F49F0(*(void ***)(a1 + 4), (int)v5, &a1) != 0
      && sub_100F4C50(*(void **)(v3 + 4), *(_DWORD *)(v3 + 12)) != 0
      && sub_100F4C40(*(_DWORD *)(v3 + 4)) != 0
      && sub_100F49F0(*(void ***)(v3 + 4), a2, a3) != 0;
}
