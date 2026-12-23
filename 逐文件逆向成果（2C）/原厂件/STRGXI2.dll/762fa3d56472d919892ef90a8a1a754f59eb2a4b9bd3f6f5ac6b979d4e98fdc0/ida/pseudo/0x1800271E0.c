int __cdecl iswascii(wint_t C)
{
  return C < 0x80u;
}
