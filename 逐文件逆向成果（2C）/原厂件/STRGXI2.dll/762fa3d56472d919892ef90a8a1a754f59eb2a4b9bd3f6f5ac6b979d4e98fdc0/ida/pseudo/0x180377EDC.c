int __cdecl toupper(int C)
{
  if ( dword_18054FEE4 != 0 )
    return toupper_l(C, nullptr);
  if ( (unsigned int)(C - 97) <= 0x19 )
    C -= 32;
  return C;
}
