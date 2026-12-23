int __cdecl sub_101E84B0(int a1)
{
  void *v2; // eax

  if ( sub_10142F80(*(_DWORD *)a1) != 152 || sub_10142F80(**(_DWORD **)(a1 + 4)) != 158 )
    return 0;
  v2 = sub_101A98D0();
  return sub_1018AF60(*(int **)(*(_DWORD *)(a1 + 4) + 4), (int)v2);
}
