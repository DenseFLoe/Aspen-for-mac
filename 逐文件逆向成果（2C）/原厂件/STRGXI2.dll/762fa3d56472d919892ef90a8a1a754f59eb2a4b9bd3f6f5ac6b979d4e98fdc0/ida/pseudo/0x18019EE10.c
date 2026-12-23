__int64 __fastcall sub_18019EE10(__int64 a1, unsigned int a2, void *a3, int a4)
{
  unsigned int v9; // ebx
  _BYTE v10[112]; // [rsp+40h] [rbp-A8h] BYREF

  if ( (unsigned int)sub_18019E2E0(1) != 0 )
    return 133;
  sub_1801AADE0(2, off_1804DADE8, 176, aPLuPLd_2);
  if ( a3 != nullptr && a4 >= 17 && a1 != 0 )
  {
    memset(v10, 0, 0x65u);
    sub_1801AADE0(2, off_1804DB118[0], 7983, aPLuP_2);
    v9 = sub_1801A4570(a1, a2, 2, v10, a1, a2, v10, a4);
    if ( v9 == 0 )
      sub_18019E450(a3, v10, 101);
  }
  else
  {
    v9 = 11;
  }
  if ( dword_1805589D4 != 0 )
    v9 = 0xC8001007;
  sub_18019E390(1);
  return v9;
}
