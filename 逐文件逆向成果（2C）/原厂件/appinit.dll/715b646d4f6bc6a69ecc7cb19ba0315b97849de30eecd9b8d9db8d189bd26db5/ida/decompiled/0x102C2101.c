int __cdecl _wcsnicoll(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  if ( __acrt_locale_changed_data != 0 )
    return _wcsnicoll_l(String1, String2, MaxCount, nullptr);
  if ( String1 != nullptr && String2 != nullptr && MaxCount <= 0x7FFFFFFF )
    return __ascii_wcsnicmp((unsigned __int16 *)String1, (unsigned __int16 *)String2, MaxCount);
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return 0x7FFFFFFF;
}
