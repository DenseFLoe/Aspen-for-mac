__int64 sub_18001AF90()
{
  unsigned int v1; // ebx

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  sub_180025630(2, off_180477A28[0], 806, aVoid_4);
  if ( (unsigned int)sub_1800099E0() != 0 )
  {
    v1 = sub_180026D30();
    if ( v1 == 0 )
    {
      sub_18004E610();
      sub_18004F240();
      dword_1804F0F78 = 0;
      sub_18001C440(0);
      sub_180045DC0();
      sub_180034070();
      sub_18003F530();
      sub_1800344E0();
      sub_1800255E0();
      sub_180009170();
      sub_18004B340();
      sub_18004DE30();
      sub_1800461E0();
      sub_18004FD80(0);
      v1 = sub_18002AEF0();
      sub_18002A720();
    }
  }
  else
  {
    sub_18004E610();
    sub_18004F240();
    sub_18004FD80(0);
    sub_1800255E0();
    sub_180009170();
    v1 = 0;
  }
  if ( dword_1804F2CF0 != 0 )
    v1 = 0xC8001007;
  sub_180025580(1);
  return v1;
}
