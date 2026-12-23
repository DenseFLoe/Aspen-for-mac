int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  const wchar_t *v2; // r9
  signed __int64 v4; // r10
  unsigned __int16 v5; // dx
  wchar_t v6; // cx

  v2 = String2;
  if ( dword_18054FEE4 != 0 )
    return wcsicmp_l(String1, String2, nullptr);
  if ( String1 != nullptr && String2 != nullptr )
  {
    v4 = (char *)String1 - (char *)String2;
    do
    {
      v5 = *(const wchar_t *)((char *)v2 + v4);
      if ( (unsigned __int16)(v5 - 65) <= 0x19u )
        v5 += 32;
      v6 = *v2;
      if ( (unsigned __int16)(*v2 - 65) <= 0x19u )
        v6 += 32;
      ++v2;
    }
    while ( v5 != 0 && v5 == v6 );
    return v5 - v6;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 0x7FFFFFFF;
  }
}
