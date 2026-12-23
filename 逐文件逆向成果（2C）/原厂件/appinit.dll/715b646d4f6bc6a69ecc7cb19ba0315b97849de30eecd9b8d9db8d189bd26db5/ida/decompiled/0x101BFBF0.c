int __cdecl sub_101BFBF0(int a1, int a2, char a3, int a4, int a5)
{
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 40) = a5;
  *(_BYTE *)a1 = (a3 - 1) & 7 | (8 * (((unsigned int)(a2 - 2) >> 1) & 7));
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 44) = a4;
  return a4;
}
