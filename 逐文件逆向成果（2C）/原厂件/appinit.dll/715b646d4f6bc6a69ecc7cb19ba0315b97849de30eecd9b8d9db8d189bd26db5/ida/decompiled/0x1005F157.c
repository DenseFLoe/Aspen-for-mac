int __cdecl sub_1005F157(int a1)
{
  int result; // eax

  result = *(_DWORD *)(a1 + 4756) > 9u ? 0x5A0 : 0;
  if ( result > 24 * *(_DWORD *)(a1 + 4792) )
    return 24 * *(_DWORD *)(a1 + 4792);
  return result;
}
