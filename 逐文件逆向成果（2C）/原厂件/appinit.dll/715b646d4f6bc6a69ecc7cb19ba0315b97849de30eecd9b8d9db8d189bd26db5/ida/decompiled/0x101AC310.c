int __cdecl sub_101AC310(int a1, int a2)
{
  _DWORD *v2; // eax
  void *v3; // eax
  void **v5; // [esp-8h] [ebp-10h]

  sub_101816E0(*(void ***)(a1 + 76));
  v5 = *(void ***)(a1 + 80);
  *(_DWORD *)(a1 + 76) = 0;
  sub_101531D0(v5);
  *(_DWORD *)(a1 + 80) = 0;
  if ( sub_101DF9E0(a1, a2) == 0 )
    return 0;
  if ( *(_DWORD *)(a2 + 76) == 0 )
    goto LABEL_12;
  v2 = sub_10181730();
  *(_DWORD *)(a1 + 76) = v2;
  if ( v2 == nullptr )
    return 0;
  if ( sub_10181670(v2, *(_DWORD **)(a2 + 76)) != nullptr )
  {
LABEL_12:
    if ( *(_DWORD *)(a2 + 80) == 0 )
      return 1;
    v3 = sub_101533E0(*(_DWORD *)(a2 + 80));
    *(_DWORD *)(a1 + 80) = v3;
    if ( v3 != nullptr )
      return 1;
  }
  sub_101816E0(*(void ***)(a1 + 76));
  *(_DWORD *)(a1 + 76) = 0;
  return 0;
}
