unsigned __int8 *__cdecl mbschr(const unsigned __int8 *Str, unsigned int C)
{
  return mbschr_l(Str, C, nullptr);
}
