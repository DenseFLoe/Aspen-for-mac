int __stdcall sub_100B77D0(int a1, __int16 a2, char a3)
{
  *(_WORD *)(a1 + 2) = a2;
  *(_WORD *)a1 = 29250;
  *(_WORD *)(a1 + 4) = 10;
  *(_BYTE *)(a1 + 8) = a3;
  *(_BYTE *)(a1 + 9) = 1;
  *(_BYTE *)(a1 + 11) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_WORD *)(a1 + 16) = 3;
  *(_WORD *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  return a1;
}
