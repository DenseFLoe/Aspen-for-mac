int __cdecl sub_101B1D10(unsigned int a1, unsigned int a2, int a3)
{
  int result; // eax

  result = a1;
  if ( a3 != 0 )
  {
    if ( (a3 & 1) != 0 )
      return (a2 << ((a3 >> 1) + 1)) | (a2 >> ((-1 - (a3 >> 1)) & 0x1F));
    else
      return (a1 << (a3 >> 1)) | (a1 >> (-(char)(a3 >> 1) & 0x1F));
  }
  return result;
}
