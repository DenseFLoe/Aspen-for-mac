int __cdecl sub_101DFEB0(int a1)
{
  _DWORD *v1; // eax
  void **v2; // ecx

  *(_DWORD *)(a1 + 8) = sub_10153640();
  *(_DWORD *)(a1 + 12) = sub_10153640();
  v1 = sub_10153640();
  v2 = *(void ***)(a1 + 8);
  *(_DWORD *)(a1 + 16) = v1;
  *(_DWORD *)(a1 + 20) = 0;
  if ( v2 != nullptr && *(_DWORD *)(a1 + 12) != 0 && v1 != nullptr )
    return 1;
  sub_10153470(v2);
  sub_10153470(*(void ***)(a1 + 12));
  sub_10153470(*(void ***)(a1 + 16));
  return 0;
}
