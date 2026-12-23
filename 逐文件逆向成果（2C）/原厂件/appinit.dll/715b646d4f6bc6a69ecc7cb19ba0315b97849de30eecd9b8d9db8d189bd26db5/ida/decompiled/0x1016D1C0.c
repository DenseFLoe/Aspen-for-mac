int __cdecl sub_1016D1C0(_DWORD *a1, int *a2, int *a3, _DWORD *a4, int a5)
{
  if ( a1 != nullptr )
    *a1 = **(_DWORD **)(a5 + 4);
  if ( a2 != nullptr )
  {
    *a2 = sub_100F6140(*(_DWORD *)(a5 + 8));
    *a3 = sub_100F5B70(*(_DWORD *)(a5 + 8));
  }
  if ( a4 != nullptr )
    *a4 = *(_DWORD *)(a5 + 4);
  return 1;
}
