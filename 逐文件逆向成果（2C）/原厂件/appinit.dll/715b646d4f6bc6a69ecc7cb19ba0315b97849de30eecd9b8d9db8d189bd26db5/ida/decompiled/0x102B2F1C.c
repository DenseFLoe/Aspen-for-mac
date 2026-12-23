int __cdecl _wcsnicmp_l(const wchar_t *String1, const wchar_t *String2, size_t MaxCount, _locale_t Locale)
{
  wint_t *v4; // edi
  const wchar_t *v6; // ebx
  size_t v7; // esi
  int v8; // ecx
  wint_t v9; // ax
  wint_t v10; // ax
  int v11; // [esp+4h] [ebp-14h] BYREF
  __crt_locale_pointers v12; // [esp+8h] [ebp-10h] BYREF
  char v13; // [esp+10h] [ebp-8h]
  int v14; // [esp+14h] [ebp-4h]

  v4 = (wint_t *)String1;
  if ( String1 != nullptr && (v6 = String2, String2 != nullptr) )
  {
    v7 = MaxCount;
    if ( MaxCount != 0 )
    {
      _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v11, Locale);
      if ( *((_DWORD *)v12.locinfo + 42) != 0 )
      {
        do
        {
          v14 = _towlower_internal(*v4++, &v12);
          v9 = *v6++;
          v10 = _towlower_internal(v9, &v12);
          v8 = v14 - v10;
          if ( v14 != v10 )
            break;
          if ( v14 == 0 )
            break;
          --v7;
        }
        while ( v7 != 0 );
      }
      else
      {
        v8 = __ascii_wcsnicmp((unsigned __int16 *)String1, (unsigned __int16 *)String2, MaxCount);
      }
      if ( v13 != 0 )
        *(_DWORD *)(v11 + 848) &= ~2u;
      return v8;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 0x7FFFFFFF;
  }
}
