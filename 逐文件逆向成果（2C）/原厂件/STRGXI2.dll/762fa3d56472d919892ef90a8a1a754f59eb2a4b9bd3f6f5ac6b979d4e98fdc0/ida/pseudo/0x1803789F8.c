int __cdecl mblen(const char *Ch, size_t MaxCount)
{
  __crt_locale_pointers *v2; // r8

  if ( dword_18054FEE4 != 0 )
    v2 = nullptr;
  else
    v2 = (__crt_locale_pointers *)&off_1804D7BE8;
  return mblen_l(Ch, MaxCount, v2);
}
