__int64 __fastcall sub_18000B370(const void *a1, unsigned int a2, const void *a3, int a4)
{
  unsigned int v9; // ebx
  _BYTE v10[112]; // [rsp+40h] [rbp-A8h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  sub_180025630(2, off_180476EE8[0], 105, "( %p, %lu, %p, %ld )", a1, a2, a3, a4);
  if ( a3 != nullptr && a4 >= 17 && a1 != nullptr )
  {
    memset(v10, 0, 0x65u);
    v9 = sub_18000EFC0(a1, a2, 1, v10);
    if ( v9 == 0 )
      sub_18002F740(a3, v10, 101);
  }
  else
  {
    v9 = 11;
  }
  if ( dword_1804F2CF0 != 0 )
    v9 = 0xC8001007;
  sub_180025580(1);
  return v9;
}
