int __cdecl stricmp(const char *String1, const char *String2)
{
  if ( dword_18054FEE4 != 0 )
    return stricmp_l(String1, String2, nullptr);
  if ( String1 != nullptr && String2 != nullptr )
    return _ascii_stricmp((unsigned __int8 *)String1, (unsigned __int8 *)String2);
  *errno() = 22;
  invalid_parameter_noinfo();
  return 0x7FFFFFFF;
}
