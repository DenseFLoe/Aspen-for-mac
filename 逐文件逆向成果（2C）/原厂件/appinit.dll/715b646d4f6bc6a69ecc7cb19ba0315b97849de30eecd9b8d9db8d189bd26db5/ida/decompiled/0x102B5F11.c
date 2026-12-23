int __cdecl mblen(const char *Ch, size_t MaxCount)
{
  if ( __acrt_locale_changed_data != 0 )
    return _mblen_l(Ch, MaxCount, nullptr);
  else
    return _mblen_l(Ch, MaxCount, (_locale_t)&__acrt_initial_locale_pointers);
}
