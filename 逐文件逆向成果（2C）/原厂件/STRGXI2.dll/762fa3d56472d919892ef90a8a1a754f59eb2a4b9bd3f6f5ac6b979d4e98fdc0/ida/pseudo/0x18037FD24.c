int __cdecl strnicmp(const char *String1, const char *String2, size_t MaxCount)
{
  if ( dword_18054FEE4 != 0 )
    return strnicmp_l(String1, String2, MaxCount, nullptr);
  if ( String1 != nullptr && String2 != nullptr && MaxCount <= 0x7FFFFFFF )
    return _ascii_strnicmp((unsigned __int8 *)String1, (unsigned __int8 *)String2, MaxCount);
  *errno() = 22;
  invalid_parameter_noinfo();
  return 0x7FFFFFFF;
}
