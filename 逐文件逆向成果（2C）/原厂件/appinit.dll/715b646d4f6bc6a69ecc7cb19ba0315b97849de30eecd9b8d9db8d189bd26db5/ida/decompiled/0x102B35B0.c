size_t __cdecl mbstowcs(wchar_t *Dest, const char *Source, size_t MaxCount)
{
  if ( __acrt_locale_changed_data != 0 )
    return _mbstowcs_l_helper(Dest, Source, MaxCount, nullptr);
  else
    return _mbstowcs_l_helper(Dest, Source, MaxCount, (__crt_locale_pointers *)&__acrt_initial_locale_pointers);
}
