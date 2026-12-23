int __cdecl sub_1014B020(int a1, int a2, int a3)
{
  if ( a2 != 0 )
  {
    sub_10153470(*(void **)(a1 + 20));
    *(_DWORD *)(a1 + 20) = a2;
  }
  if ( a3 != 0 )
  {
    sub_10153470(*(void **)(a1 + 24));
    *(_DWORD *)(a1 + 24) = a3;
  }
  return 1;
}
