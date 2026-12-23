unsigned int __cdecl set_abort_behavior(unsigned int Flags, unsigned int Mask)
{
  unsigned int result; // eax

  result = dword_1804D7204;
  dword_1804D7204 = Mask & Flags | dword_1804D7204 & ~Mask;
  return result;
}
