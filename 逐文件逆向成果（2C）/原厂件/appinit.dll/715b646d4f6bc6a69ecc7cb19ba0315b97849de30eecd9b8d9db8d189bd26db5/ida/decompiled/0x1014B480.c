int __cdecl sub_1014B480(int a1)
{
  int v1; // eax
  _DWORD v3[4]; // [esp+0h] [ebp-10h] BYREF

  v3[0] = (sub_10153680(*(_DWORD *)(a1 + 12)) + 7) / 8;
  v3[2] = &a1;
  v3[1] = 2;
  LOBYTE(a1) = -1;
  v1 = sub_101573A0(v3, 0);
  return sub_1015D940(1, 2 * v1, 16);
}
