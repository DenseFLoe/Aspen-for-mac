int __cdecl sub_1016D3E0(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, int a5)
{
  if ( a1 != nullptr )
    *a1 = **(_DWORD **)a5;
  if ( a2 != nullptr )
  {
    *a2 = *(_DWORD *)(*(_DWORD *)(a5 + 4) + 8);
    *a3 = **(_DWORD **)(a5 + 4);
  }
  if ( a4 != nullptr )
    *a4 = *(_DWORD *)a5;
  return 1;
}
