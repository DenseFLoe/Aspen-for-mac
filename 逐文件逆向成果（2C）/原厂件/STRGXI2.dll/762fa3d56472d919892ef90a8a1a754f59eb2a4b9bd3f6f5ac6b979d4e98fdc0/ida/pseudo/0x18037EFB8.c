int __cdecl memicmp_l(const void *Buf1, const void *Buf2, size_t Size, _locale_t Locale)
{
  int v7; // ebx
  int v8; // ebp
  int v9; // ebx
  __crt_locale_pointers Localea; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]
  char v13; // [rsp+38h] [rbp-10h]

  v7 = 0;
  v8 = 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Localea, (__m128i *)Locale);
  if ( (Buf1 != nullptr || Size == 0) && (Buf2 != nullptr || Size == 0) )
  {
    if ( *((_QWORD *)Localea.locinfo + 39) != 0 )
    {
      while ( Size != 0 )
      {
        --Size;
        if ( v7 != v8 )
          break;
        v7 = tolower_l(*(unsigned __int8 *)Buf1, &Localea);
        Buf1 = (char *)Buf1 + 1;
        v8 = tolower_l(*(unsigned __int8 *)Buf2, &Localea);
        Buf2 = (char *)Buf2 + 1;
      }
      v9 = v7 - v8;
    }
    else
    {
      v9 = _ascii_memicmp((__int64)Buf1, Buf2, Size);
    }
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    v9 = 0x7FFFFFFF;
  }
  if ( v13 != 0 )
    *(_DWORD *)(v12 + 200) &= ~2u;
  return v9;
}
