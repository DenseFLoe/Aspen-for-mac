int __cdecl sub_10180380(_DWORD *a1, int a2)
{
  int result; // eax

  a1[48] = *(unsigned __int8 *)(a2 + 16)
         | ((*(unsigned __int8 *)(a2 + 17) | (*(unsigned __int16 *)(a2 + 18) << 8)) << 8);
  a1[49] = *(unsigned __int8 *)(a2 + 20)
         | ((*(unsigned __int8 *)(a2 + 21) | (*(unsigned __int16 *)(a2 + 22) << 8)) << 8);
  a1[50] = *(unsigned __int8 *)(a2 + 24)
         | ((*(unsigned __int8 *)(a2 + 25) | (*(unsigned __int16 *)(a2 + 26) << 8)) << 8);
  a1[51] = *(unsigned __int8 *)(a2 + 28)
         | ((*(unsigned __int8 *)(a2 + 29) | (*(unsigned __int16 *)(a2 + 30) << 8)) << 8);
  result = sub_101809D0(a1, a2);
  a1[56] = 0;
  return result;
}
