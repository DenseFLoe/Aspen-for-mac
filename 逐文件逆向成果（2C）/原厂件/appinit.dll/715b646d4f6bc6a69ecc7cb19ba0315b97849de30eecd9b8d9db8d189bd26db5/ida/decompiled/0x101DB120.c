int __cdecl sub_101DB120(int a1, _DWORD *a2, _DWORD *a3)
{
  if ( a1 == 0 )
    return 0;
  if ( *(_DWORD *)a1 != 0 )
  {
    if ( *(_DWORD *)a1 != 1 )
      return 0;
    *a2 = **(_DWORD **)(a1 + 4);
    *a3 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 4);
    return 1;
  }
  else
  {
    *a2 = *(_DWORD *)(a1 + 4);
    *a3 = *(_DWORD *)(a1 + 4);
    return 1;
  }
}
