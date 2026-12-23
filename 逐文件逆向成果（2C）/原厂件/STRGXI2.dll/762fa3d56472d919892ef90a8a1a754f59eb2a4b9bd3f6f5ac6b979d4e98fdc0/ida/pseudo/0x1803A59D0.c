int __cdecl wcsnicoll(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  const wchar_t *v3; // r10
  signed __int64 v5; // r11
  unsigned __int16 v6; // dx
  wchar_t v7; // cx

  v3 = String2;
  if ( dword_18054FEE4 != 0 )
    return wcsnicoll_l(String1, String2, MaxCount, nullptr);
  if ( String1 != nullptr && String2 != nullptr && MaxCount <= 0x7FFFFFFF )
  {
    v5 = (char *)String1 - (char *)String2;
    do
    {
      v6 = *(const wchar_t *)((char *)v3 + v5);
      if ( (unsigned __int16)(v6 - 65) <= 0x19u )
        v6 += 32;
      v7 = *v3;
      if ( (unsigned __int16)(*v3 - 65) <= 0x19u )
        v7 += 32;
      ++v3;
      --MaxCount;
    }
    while ( MaxCount != 0 && v6 != 0 && v6 == v7 );
    return v6 - v7;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 0x7FFFFFFF;
  }
}
