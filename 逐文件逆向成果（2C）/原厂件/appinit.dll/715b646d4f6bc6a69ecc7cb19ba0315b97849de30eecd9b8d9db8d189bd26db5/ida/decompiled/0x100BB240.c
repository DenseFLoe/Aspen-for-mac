BOOL __cdecl sub_100BB240(int a1, int a2, int *a3)
{
  *a3 = BYTE1(a2) | (unsigned __int8)a2 | HIBYTE(a1) | BYTE2(a1) | BYTE1(a1) | (unsigned __int8)a1 | BYTE2(a2) & 0xF;
  return (BYTE2(a2) & 0xF0) == 0xF0 && (HIBYTE(a2) & 0x7F) == 127;
}
