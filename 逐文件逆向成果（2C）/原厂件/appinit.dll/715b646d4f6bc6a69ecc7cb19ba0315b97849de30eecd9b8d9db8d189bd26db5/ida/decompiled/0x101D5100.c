int __cdecl sub_101D5100(int a1)
{
  int v2; // esi

  if ( a1 == 0 )
    return 0;
  v2 = *(_DWORD *)(a1 + 36);
  sub_100F4610(*(void **)(v2 + 8));
  sub_100F4610(*(void **)(v2 + 20));
  sub_100F4610(*(void **)(a1 + 36));
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  return 1;
}
