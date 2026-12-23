int __cdecl strnicoll(const char *String1, const char *String2, size_t MaxCount)
{
  if ( dword_18054FEE4 != 0 )
    return strnicoll_l(String1, String2, MaxCount, nullptr);
  else
    return strnicmp(String1, String2, MaxCount);
}
