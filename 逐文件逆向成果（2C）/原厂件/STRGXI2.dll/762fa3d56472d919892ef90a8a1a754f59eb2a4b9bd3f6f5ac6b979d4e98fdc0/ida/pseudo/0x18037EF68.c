int __cdecl memicmp(const void *Buf1, const void *Buf2, size_t Size)
{
  if ( dword_18054FEE4 != 0 )
    return memicmp_l(Buf1, Buf2, Size, nullptr);
  if ( (Buf1 != nullptr || Size == 0) && (Buf2 != nullptr || Size == 0) )
    return _ascii_memicmp((__int64)Buf1, Buf2, Size);
  *errno() = 22;
  invalid_parameter_noinfo();
  return 0x7FFFFFFF;
}
