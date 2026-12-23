int __cdecl _mblen_l(const char *Ch, size_t MaxCount, _locale_t Locale)
{
  int v3; // esi
  _Mbstatet *v5; // [esp+0h] [ebp-24h]
  int v6; // [esp+Ch] [ebp-18h] BYREF
  __crt_locale_pointers Localea; // [esp+10h] [ebp-14h] BYREF
  char v8; // [esp+18h] [ebp-Ch]
  unsigned int v9[2]; // [esp+1Ch] [ebp-8h] BYREF

  v9[0] = 0;
  v9[1] = 0;
  if ( Ch == nullptr || *Ch == 0 || MaxCount == 0 )
    return 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v6, Locale);
  if ( *((_DWORD *)Localea.locinfo + 2) == 65001 )
  {
    v3 = __crt_mbstring::__mbrtowc_utf8(nullptr, (wchar_t *)Ch, (const char *)MaxCount, (unsigned int)v9, v5);
    if ( v3 < 0 )
LABEL_15:
      v3 = -1;
  }
  else if ( _isleadbyte_l(*(unsigned __int8 *)Ch, &Localea) != 0 )
  {
    if ( *((int *)Localea.locinfo + 1) <= 1
      || MaxCount > 0x7FFFFFFF
      || (signed int)MaxCount < *((_DWORD *)Localea.locinfo + 1)
      || __acrt_MultiByteToWideChar(
           *((_DWORD *)Localea.locinfo + 2),
           9u,
           Ch,
           *((_DWORD *)Localea.locinfo + 1),
           nullptr,
           0) == 0 )
    {
      goto LABEL_15;
    }
    v3 = *((_DWORD *)Localea.locinfo + 1);
  }
  else
  {
    v3 = 1;
    if ( *((_DWORD *)Localea.locinfo + 2) != 0
      && __acrt_MultiByteToWideChar(*((_DWORD *)Localea.locinfo + 2), 9u, Ch, 1, nullptr, 0) == 0 )
    {
      goto LABEL_15;
    }
  }
  if ( v8 != 0 )
    *(_DWORD *)(v6 + 848) &= ~2u;
  return v3;
}
