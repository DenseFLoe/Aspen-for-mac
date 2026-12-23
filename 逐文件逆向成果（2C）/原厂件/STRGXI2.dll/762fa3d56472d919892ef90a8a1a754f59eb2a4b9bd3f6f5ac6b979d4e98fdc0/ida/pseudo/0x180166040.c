__int64 __fastcall sub_180166040(__int64 a1, unsigned int a2, void *a3, int a4)
{
  unsigned int v9; // ebx
  _BYTE v10[112]; // [rsp+40h] [rbp-A8h] BYREF

  if ( (unsigned int)sub_180145A70(1) != 0 )
    return 133;
  sub_180158270(2u, off_1804B9198[0], 106, aPLuPLd_1, a1, a2, a3, a4);
  if ( a3 != nullptr && a4 >= 17 && a1 != 0 )
  {
    memset(v10, 0, 0x65u);
    v9 = sub_180169D10(a1, a2, 1, v10);
    if ( v9 == 0 )
      sub_180154A30(a3, v10, 101);
  }
  else
  {
    v9 = 11;
  }
  if ( dword_18053E68C != 0 )
    v9 = 0xC8001007;
  sub_180145B20(1);
  return v9;
}
