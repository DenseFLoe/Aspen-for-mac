int __cdecl sub_10081EB1(int a1, int a2, int a3)
{
  if ( a3 == 0 )
    return 2501;
  *(_DWORD *)(a3 + 40) = a1;
  *(_DWORD *)(a3 + 44) = a2;
  return 0;
}
