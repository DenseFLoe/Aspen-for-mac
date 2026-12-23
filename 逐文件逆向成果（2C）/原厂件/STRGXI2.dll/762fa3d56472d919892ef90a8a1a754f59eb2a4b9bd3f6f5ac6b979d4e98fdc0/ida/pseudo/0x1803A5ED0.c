int __cdecl strnicoll_l(const char *String1, const char *String2, size_t MaxCount, _locale_t Locale)
{
  int v7; // ebx
  wchar_t *v8; // rdx
  int v9; // eax
  __crt_locale_pointers Localea; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-18h]
  char v13; // [rsp+58h] [rbp-10h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Localea, (__m128i *)Locale);
  if ( MaxCount != 0 )
  {
    if ( String1 != nullptr && String2 != nullptr )
    {
      v7 = 0x7FFFFFFF;
      if ( MaxCount <= 0x7FFFFFFF )
      {
        v8 = *((wchar_t **)Localea.locinfo + 38);
        if ( v8 != nullptr )
        {
          v9 = _crtCompareStringA(
                 (__m128i *)&Localea,
                 v8,
                 0x1001u,
                 (char *)String1,
                 MaxCount,
                 (char *)String2,
                 MaxCount,
                 *((_DWORD *)Localea.locinfo + 2));
          if ( v9 != 0 )
            v7 = v9 - 2;
          else
            *errno() = 22;
        }
        else
        {
          v7 = strnicmp_l(String1, String2, MaxCount, &Localea);
        }
      }
      else
      {
        *errno() = 22;
        invalid_parameter_noinfo();
      }
    }
    else
    {
      *errno() = 22;
      invalid_parameter_noinfo();
      v7 = 0x7FFFFFFF;
    }
  }
  else
  {
    v7 = 0;
  }
  if ( v13 != 0 )
    *(_DWORD *)(v12 + 200) &= ~2u;
  return v7;
}
