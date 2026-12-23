int __cdecl sub_10150CA0(int a1, int a2)
{
  int v2; // eax
  void *v3; // eax

  if ( *(_DWORD *)(a1 + 40) != 0 )
    return 1;
  v2 = sub_100F5D80(*(_DWORD *)(a2 + 8));
  v3 = sub_100F45E0(v2);
  *(_DWORD *)(a1 + 40) = v3;
  if ( v3 != nullptr )
    return 1;
  sub_100F7360(4, 167, 65, (int)"crypto\\rsa\\rsa_pmeth.c", 105);
  return 0;
}
