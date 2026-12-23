int __cdecl isblank(int C)
{
  if ( dword_18054FEE4 != 0 )
    return isblank_l(C, nullptr);
  if ( C == 9 )
    return 64;
  return off_1804D7B98[C] & 0x40;
}
