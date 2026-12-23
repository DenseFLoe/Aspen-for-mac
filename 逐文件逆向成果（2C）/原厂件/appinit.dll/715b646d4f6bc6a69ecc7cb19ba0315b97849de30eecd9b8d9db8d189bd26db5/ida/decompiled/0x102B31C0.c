int __cdecl _wcsicmp_l(const wchar_t *String1, const wchar_t *String2, _locale_t Locale)
{
  wint_t *v3; // esi
  const wchar_t *v5; // edi
  int v6; // ecx
  int v7; // ebx
  wint_t v8; // ax
  wint_t v9; // [esp-18h] [ebp-2Ch]
  int v10; // [esp+4h] [ebp-10h] BYREF
  __crt_locale_pointers v11; // [esp+8h] [ebp-Ch] BYREF
  char v12; // [esp+10h] [ebp-4h]

  v3 = (wint_t *)String1;
  if ( String1 != nullptr && (v5 = String2, String2 != nullptr) )
  {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v10, Locale);
    if ( *((_DWORD *)v11.locinfo + 42) != 0 )
    {
      do
      {
        v7 = _towlower_internal(*v3++, &v11);
        v9 = *v5++;
        v8 = _towlower_internal(v9, &v11);
        v6 = v7 - v8;
      }
      while ( v7 == v8 && v7 != 0 );
    }
    else
    {
      v6 = __ascii_wcsicmp((unsigned __int16 *)String1, (unsigned __int16 *)String2);
    }
    if ( v12 != 0 )
      *(_DWORD *)(v10 + 848) &= ~2u;
    return v6;
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 0x7FFFFFFF;
  }
}
