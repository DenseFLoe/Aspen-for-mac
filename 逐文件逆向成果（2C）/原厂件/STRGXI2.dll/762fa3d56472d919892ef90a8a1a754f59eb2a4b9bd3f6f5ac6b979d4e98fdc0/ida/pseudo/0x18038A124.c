_locale_t __cdecl wcreate_locale(int Category, const wchar_t *Locale)
{
  __crt_locale_pointers *v4; // rbx
  __int64 v6; // rax
  __int64 v7; // rax
  struct __crt_locale_data *locinfo; // rcx

  if ( (unsigned int)Category > 5 || Locale == nullptr )
    return nullptr;
  v4 = (__crt_locale_pointers *)calloc_crt(16, 1);
  if ( v4 == nullptr )
  {
LABEL_4:
    *errno() = 12;
    return nullptr;
  }
  v6 = calloc_crt(344, 1);
  v4->locinfo = (struct __crt_locale_data *)v6;
  if ( v6 == 0 )
  {
LABEL_7:
    free(v4);
    goto LABEL_4;
  }
  v7 = calloc_crt(552, 1);
  locinfo = v4->locinfo;
  v4->mbcinfo = (struct __crt_multibyte_data *)v7;
  if ( v7 == 0 )
  {
    free(locinfo);
    goto LABEL_7;
  }
  copytlocinfo_nolock(locinfo, xmmword_1804D7A90);
  if ( wsetlocale_nolock(v4->locinfo, (unsigned int)Category, Locale) != 0
    && (unsigned int)setmbcp_nolock(*((_DWORD *)v4->locinfo + 1), (__int64)v4->mbcinfo) == 0 )
  {
    *(_DWORD *)v4->mbcinfo = 1;
  }
  else
  {
    free(v4->mbcinfo);
    _removelocaleref((__int64)v4->locinfo);
    _freetlocinfo((char *)v4->locinfo);
    free(v4);
    return nullptr;
  }
  return v4;
}
