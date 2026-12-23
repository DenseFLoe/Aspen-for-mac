int __cdecl sub_101AC2E0(int a1)
{
  void **v2; // [esp-8h] [ebp-Ch]

  sub_101816E0(*(void ***)(a1 + 76));
  v2 = *(void ***)(a1 + 80);
  *(_DWORD *)(a1 + 76) = 0;
  sub_101531D0(v2);
  *(_DWORD *)(a1 + 80) = 0;
  return sub_101DF9B0(a1);
}
