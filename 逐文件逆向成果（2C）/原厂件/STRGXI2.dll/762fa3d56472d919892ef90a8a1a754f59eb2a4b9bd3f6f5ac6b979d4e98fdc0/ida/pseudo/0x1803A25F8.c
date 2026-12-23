int __cdecl wcsnicmp(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  int v3; // r9d
  size_t v4; // r11
  signed __int64 v6; // r10
  unsigned __int16 v7; // cx
  wchar_t v8; // r8

  v3 = 0;
  v4 = MaxCount;
  if ( dword_18054FEE4 != 0 )
    return wcsnicmp_l(String1, String2, MaxCount, nullptr);
  if ( MaxCount != 0 )
  {
    if ( String1 == nullptr || String2 == nullptr )
    {
      *errno() = 22;
      invalid_parameter_noinfo();
      return 0x7FFFFFFF;
    }
    v6 = (char *)String1 - (char *)String2;
    do
    {
      v7 = *(const wchar_t *)((char *)String2 + v6);
      if ( (unsigned __int16)(v7 - 65) <= 0x19u )
        v7 += 32;
      v8 = *String2;
      if ( (unsigned __int16)(*String2 - 65) <= 0x19u )
        v8 += 32;
      ++String2;
      --v4;
    }
    while ( v4 != 0 && v7 != 0 && v7 == v8 );
    return v7 - v8;
  }
  return v3;
}
