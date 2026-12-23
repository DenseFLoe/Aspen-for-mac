int __cdecl isctype(int C, int Type)
{
  if ( dword_18054FEE4 != 0 )
    return isctype_l(C, (unsigned __int16)Type, nullptr);
  else
    return (unsigned __int16)Type & off_1804D7B98[C];
}
