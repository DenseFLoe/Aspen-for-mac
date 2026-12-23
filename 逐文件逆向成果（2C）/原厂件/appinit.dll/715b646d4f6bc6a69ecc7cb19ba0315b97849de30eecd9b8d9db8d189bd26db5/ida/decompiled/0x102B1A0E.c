unsigned int __cdecl _rotl(unsigned int Value, int Shift)
{
  return __ROL4__(Value, Shift & 0x1F);
}
