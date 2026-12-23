int __cdecl mbsnbicoll_l(const unsigned __int8 *Str1, const unsigned __int8 *Str2, size_t MaxCount, _locale_t Locale)
{
  int v8; // ebx
  int v9; // eax
  __m128i v11; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-18h]
  char v13; // [rsp+58h] [rbp-10h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v11, (__m128i *)Locale);
  if ( MaxCount != 0 )
  {
    if ( Str1 != nullptr && Str2 != nullptr )
    {
      v8 = 0x7FFFFFFF;
      if ( MaxCount <= 0x7FFFFFFF )
      {
        if ( *(_DWORD *)(v11.m128i_i64[1] + 8) != 0 )
        {
          v9 = _crtCompareStringA(
                 &v11,
                 *(wchar_t **)(v11.m128i_i64[1] + 544),
                 0x1001u,
                 (char *)Str1,
                 MaxCount,
                 (char *)Str2,
                 MaxCount,
                 *(_DWORD *)(v11.m128i_i64[1] + 4));
          if ( v9 != 0 )
            v8 = v9 - 2;
        }
        else
        {
          v8 = strnicoll_l((const char *)Str1, (const char *)Str2, MaxCount, Locale);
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
      v8 = 0x7FFFFFFF;
    }
  }
  else
  {
    v8 = 0;
  }
  if ( v13 != 0 )
    *(_DWORD *)(v12 + 200) &= ~2u;
  return v8;
}
