int __cdecl _ischartype_l(const int C, const int Mask, const _locale_t Locale)
{
  struct __crt_locale_data *locinfo; // esi
  const unsigned __int16 *v5; // eax

  if ( Locale != nullptr )
  {
    locinfo = Locale->locinfo;
    if ( (unsigned int)(C + 1) > 0x100 )
    {
      if ( *((int *)locinfo + 1) <= 1 )
        return 0;
      else
        return _isctype_l(C, Mask, Locale);
    }
    else
    {
      return (unsigned __int16)Mask & *(_WORD *)(*(_DWORD *)locinfo + 2 * C);
    }
  }
  else
  {
    v5 = __pctype_func();
    return __acrt_locale_get_ctype_array_value(v5, C, Mask);
  }
}
