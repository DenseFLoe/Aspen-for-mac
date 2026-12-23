int __cdecl wcsnicoll_l(const wchar_t *String1, const wchar_t *String2, size_t MaxCount, _locale_t Locale)
{
  size_t v4; // rsi
  wchar_t *v5; // rdi
  int v8; // ebx
  __int64 v9; // rcx
  char *v10; // r14
  unsigned __int16 v11; // cx
  wchar_t v12; // dx
  int v13; // eax
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-18h]
  char v16; // [rsp+48h] [rbp-10h]

  v4 = MaxCount;
  v5 = (wchar_t *)String2;
  if ( MaxCount == 0 )
    return 0;
  if ( String1 != nullptr && String2 != nullptr )
  {
    v8 = 0x7FFFFFFF;
    if ( MaxCount <= 0x7FFFFFFF )
    {
      _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v14, (__m128i *)Locale);
      v9 = *(_QWORD *)(v14 + 304);
      if ( v9 != 0 )
      {
        v13 = _crtCompareStringW(v9, 0x1001u, String1, v4, v5, v4);
        if ( v13 != 0 )
          v8 = v13 - 2;
        else
          *errno() = 22;
      }
      else
      {
        v10 = (char *)((char *)String1 - (char *)v5);
        do
        {
          v11 = *(wchar_t *)((char *)v5 + (_QWORD)v10);
          if ( (unsigned __int16)(v11 - 65) <= 0x19u )
            v11 += 32;
          v12 = *v5;
          if ( (unsigned __int16)(*v5 - 65) <= 0x19u )
            v12 += 32;
          ++v5;
          --v4;
        }
        while ( v4 != 0 && v11 != 0 && v11 == v12 );
        v8 = v11 - v12;
      }
      if ( v16 != 0 )
        *(_DWORD *)(v15 + 200) &= ~2u;
    }
    else
    {
      *errno() = 22;
      invalid_parameter_noinfo();
    }
    return v8;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 0x7FFFFFFF;
  }
}
