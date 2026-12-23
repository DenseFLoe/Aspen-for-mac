int __cdecl sub_1014B060(int a1, int a2, int a3, int a4)
{
  if ( *(_DWORD *)(a1 + 8) == 0 && a2 == 0 || *(_DWORD *)(a1 + 12) == 0 && a4 == 0 )
    return 0;
  if ( a2 != 0 )
  {
    sub_10153470(*(void **)(a1 + 8));
    *(_DWORD *)(a1 + 8) = a2;
  }
  if ( a3 != 0 )
  {
    sub_10153470(*(void **)(a1 + 36));
    *(_DWORD *)(a1 + 36) = a3;
  }
  if ( a4 != 0 )
  {
    sub_10153470(*(void **)(a1 + 12));
    *(_DWORD *)(a1 + 12) = a4;
  }
  if ( a3 != 0 )
    *(_DWORD *)(a1 + 16) = sub_10153680(a3);
  return 1;
}
