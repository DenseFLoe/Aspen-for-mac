int __cdecl sub_1014BC00(int a1)
{
  int result; // eax

  result = (int)sub_1014B6A0();
  *(_DWORD *)(a1 + 20) = result;
  if ( result != 0 )
  {
    *(_DWORD *)(a1 + 36) = 0;
    return 1;
  }
  return result;
}
