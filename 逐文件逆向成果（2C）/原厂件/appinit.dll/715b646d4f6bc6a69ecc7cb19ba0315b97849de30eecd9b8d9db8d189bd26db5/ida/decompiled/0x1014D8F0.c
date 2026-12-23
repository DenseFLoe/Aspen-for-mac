int __cdecl sub_1014D8F0(int a1)
{
  void *v1; // eax

  v1 = sub_100F4840(0x14u);
  if ( v1 != nullptr )
  {
    *(_DWORD *)(a1 + 20) = v1;
    return 1;
  }
  else
  {
    sub_100F7360(53, 111, 65, (int)"crypto\\sm2\\sm2_pmeth.c", 37);
    return 0;
  }
}
