void __cdecl free_locale(_locale_t Locale)
{
  struct __crt_multibyte_data *mbcinfo; // rcx
  struct __crt_multibyte_data *v3; // rcx
  char *locinfo; // rcx

  if ( Locale != nullptr )
  {
    lock(13);
    mbcinfo = Locale->mbcinfo;
    if ( mbcinfo != nullptr && _InterlockedDecrement((volatile signed __int32 *)mbcinfo) == 0 )
    {
      v3 = Locale->mbcinfo;
      if ( v3 != (struct __crt_multibyte_data *)&unk_1804D7490 )
        free(v3);
    }
    unlock(13);
    if ( Locale->locinfo != nullptr )
    {
      lock(12);
      _removelocaleref((__int64)Locale->locinfo);
      locinfo = (char *)Locale->locinfo;
      if ( Locale->locinfo != nullptr && *(_DWORD *)locinfo == 0 && locinfo != (char *)&unk_1804D7A90 )
        _freetlocinfo(locinfo);
      unlock(12);
    }
    free(Locale);
  }
}
