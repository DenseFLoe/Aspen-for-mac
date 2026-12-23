int __cdecl sub_10153590(int a1, int a2)
{
  if ( *(_DWORD *)(a1 + 4) == 1 && **(_DWORD **)a1 == a2 )
  {
    if ( a2 == 0 )
      return 1;
    return *(_DWORD *)(a1 + 12) == 0;
  }
  else
  {
    if ( a2 != 0 )
      return 0;
    return *(_DWORD *)(a1 + 4) == 0;
  }
}
