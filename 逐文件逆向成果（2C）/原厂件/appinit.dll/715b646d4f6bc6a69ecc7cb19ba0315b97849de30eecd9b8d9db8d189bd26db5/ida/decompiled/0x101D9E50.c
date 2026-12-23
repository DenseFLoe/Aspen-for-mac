int __cdecl sub_101D9E50(int a1)
{
  _DWORD *v2; // eax

  if ( sub_10142F80(*(_DWORD *)(a1 + 16)) == 21 )
    return *(_DWORD *)(a1 + 20);
  if ( (unsigned int)(sub_10142F80(*(_DWORD *)(a1 + 16)) - 21) > 5 )
  {
    v2 = *(_DWORD **)(a1 + 20);
    if ( v2 != nullptr && *v2 == 4 )
      return v2[1];
  }
  return 0;
}
