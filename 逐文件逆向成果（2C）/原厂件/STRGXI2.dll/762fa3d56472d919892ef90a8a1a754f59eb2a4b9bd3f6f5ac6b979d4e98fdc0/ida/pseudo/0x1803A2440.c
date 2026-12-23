int __cdecl mbsnbicmp(const unsigned __int8 *Str1, const unsigned __int8 *Str2, size_t MaxCount)
{
  return mbsnbicmp_l(Str1, Str2, MaxCount, nullptr);
}
