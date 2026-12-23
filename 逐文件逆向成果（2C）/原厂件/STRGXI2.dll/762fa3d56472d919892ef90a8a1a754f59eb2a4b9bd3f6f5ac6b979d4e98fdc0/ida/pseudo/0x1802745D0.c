__int64 __fastcall sub_1802745D0(__int64 a1, int a2, __int16 a3)
{
  if ( a3 != 3 && a3 != 22 )
  {
    *(_WORD *)a1 = 10;
    *(_DWORD *)(a1 + 8) = -2147024809;
    sub_1802771E0(2147942487LL);
  }
  *(_WORD *)a1 = a3;
  *(_DWORD *)(a1 + 8) = a2;
  return a1;
}
