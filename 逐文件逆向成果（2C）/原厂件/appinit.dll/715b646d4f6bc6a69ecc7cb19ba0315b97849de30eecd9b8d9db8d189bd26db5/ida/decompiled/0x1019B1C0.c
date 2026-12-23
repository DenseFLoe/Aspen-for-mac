int __cdecl sub_1019B1C0(int a1, int a2)
{
  unsigned int v2; // edx
  int result; // eax
  char v4; // cl

  v2 = 0;
  result = a1 + 1;
  do
  {
    *(_WORD *)(result - 1) = __PAIR16__(BYTE1(*(_DWORD *)(a2 + 4 * v2)), *(_BYTE *)(a2 + 4 * v2));
    *(_BYTE *)(result + 1) = *(_BYTE *)(a2 + 4 * v2 + 2);
    v4 = *(_BYTE *)(a2 + 4 * v2++ + 3);
    *(_BYTE *)(result + 2) = v4;
    result += 4;
  }
  while ( v2 < 0xE );
  return result;
}
