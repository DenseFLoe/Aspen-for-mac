__int64 __fastcall sub_1800084F0(unsigned int a1)
{
  unsigned int v3; // ebx

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  sub_180025630(2, off_1804762A8[0], 2901, "( %d )", a1);
  if ( a1 <= 3 )
  {
    sub_180008660(a1);
    v3 = 0;
  }
  else
  {
    v3 = sub_180026340(11, 0);
  }
  if ( dword_1804F2CF0 != 0 )
    v3 = 0xC8001007;
  sub_180025580(1);
  return v3;
}
