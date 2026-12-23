errno_t __cdecl mbsnbcpy_s(unsigned __int8 *Dst, size_t SizeInBytes, const unsigned __int8 *Src, size_t MaxCount)
{
  return mbsnbcpy_s_l(Dst, SizeInBytes, Src, MaxCount, nullptr);
}
