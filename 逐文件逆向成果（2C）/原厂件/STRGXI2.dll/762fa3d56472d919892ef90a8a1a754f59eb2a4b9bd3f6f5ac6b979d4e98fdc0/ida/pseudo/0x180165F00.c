__int64 __fastcall sub_180165F00(__int64 a1, unsigned int a2, void *a3, int a4)
{
  unsigned int v9; // ebx
  __int64 v10; // [rsp+28h] [rbp-C0h]
  _BYTE v11[112]; // [rsp+40h] [rbp-A8h] BYREF

  if ( (unsigned int)sub_180145A70(1) != 0 )
    return 133;
  sub_180158270(2u, off_1804B91A8, 176, aPLuPLd_0, a1, a2, a3, a4);
  if ( a3 != nullptr && a4 >= 17 && a1 != 0 )
  {
    memset(v11, 0, 0x65u);
    LODWORD(v10) = a2;
    sub_180158270(2u, off_1804B94D8[0], 7983, aPLuP_0, a1, v10, v11);
    v9 = sub_18016B660(a1, a2, 2, v11);
    if ( v9 == 0 )
      sub_180154A30(a3, v11, 101);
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
