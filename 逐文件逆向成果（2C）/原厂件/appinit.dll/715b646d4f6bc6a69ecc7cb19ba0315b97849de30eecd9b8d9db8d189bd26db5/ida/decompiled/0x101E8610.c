int __cdecl sub_101E8610(int a1, int a2, int a3)
{
  void *v4; // eax
  void **v5; // [esp-8h] [ebp-Ch]

  if ( sub_10142F80(*(_DWORD *)(a1 + 16)) != 26 )
    return 0;
  v5 = *(void ***)(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 4) + 8);
  v4 = sub_101D67D0();
  return sub_101D6170(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 4) + 4), (int)v4, a2, a3, v5, 1);
}
