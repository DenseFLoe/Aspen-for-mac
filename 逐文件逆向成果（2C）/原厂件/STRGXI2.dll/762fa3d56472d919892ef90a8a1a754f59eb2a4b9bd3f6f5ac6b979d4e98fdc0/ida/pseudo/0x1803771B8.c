int __cdecl tolower(int C)
{
  if ( dword_18054FEE4 != 0 )
    return tolower_l(C, nullptr);
  if ( (unsigned int)(C - 65) <= 0x19 )
    C += 32;
  return C;
}
