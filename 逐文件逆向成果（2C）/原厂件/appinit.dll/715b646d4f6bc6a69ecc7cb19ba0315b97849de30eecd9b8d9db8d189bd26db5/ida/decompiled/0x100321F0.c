int __cdecl sub_100321F0(int a1, int a2, int a3, int a4)
{
  int v4; // esi
  int v5; // eax

  v4 = a2;
  v5 = (**(int (__cdecl ***)(_DWORD, int, int, int *))(a1 + 144))(*(_DWORD *)(a1 + 144), a2, a3, &a2);
  return sub_100344C7(a1, *(_DWORD *)(a1 + 144), v4, a3, v5, a2, a4, *(_BYTE *)(a1 + 468) == 0);
}
