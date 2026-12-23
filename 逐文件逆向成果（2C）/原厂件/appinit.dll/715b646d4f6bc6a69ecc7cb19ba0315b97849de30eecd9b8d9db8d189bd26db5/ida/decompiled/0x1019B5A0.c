unsigned int __cdecl sub_1019B5A0(int a1, int a2, unsigned int a3)
{
  unsigned int result; // eax
  unsigned int i; // edi
  int v5; // esi
  unsigned int j; // ecx
  int v7; // edx

  result = 0;
  for ( i = 0; i < 0xE; *(_DWORD *)(a1 + 4 * i - 4) = v5 )
  {
    v5 = 0;
    for ( j = 0; j < 0x20; j += 8 )
    {
      if ( result >= a3 )
        break;
      v7 = *(unsigned __int8 *)(result + a2) << j;
      ++result;
      v5 |= v7;
    }
    ++i;
  }
  return result;
}
