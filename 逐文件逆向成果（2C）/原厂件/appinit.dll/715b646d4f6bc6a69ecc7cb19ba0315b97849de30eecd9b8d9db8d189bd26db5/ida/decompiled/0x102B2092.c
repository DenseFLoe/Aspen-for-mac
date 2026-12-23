errno_t __cdecl _wcslwr_s(wchar_t *String, size_t SizeInWords)
{
  return _wcslwr_s_l(String, SizeInWords, nullptr);
}
