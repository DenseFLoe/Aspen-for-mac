unsigned int __cdecl sub_10086F62(unsigned int a1)
{
  if ( dword_105238F8 != 0 )
    return a1;
  if ( dword_105238FC != 0 )
    return ((HIWORD(a1) | a1 & 0xFF0000) >> 8) | (((a1 << 16) | a1 & 0xFF00) << 8);
  return 0;
}
