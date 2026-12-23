size_t __fastcall mbstowcs_l_helper(LPWSTR lpWideCharStr, char *Str, size_t cchWideChar, __m128i *a4)
{
  LPWSTR v6; // rdi
  size_t v7; // rbx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // r15d
  char *v12; // rsi
  bool i; // zf
  int v14; // eax
  int v15; // eax
  __crt_locale_pointers Locale; // [rsp+30h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-28h]
  char v18; // [rsp+48h] [rbp-20h]

  v6 = lpWideCharStr;
  v7 = 0;
  if ( lpWideCharStr != nullptr )
  {
    if ( cchWideChar == 0 )
      return 0;
    *lpWideCharStr = 0;
  }
  if ( Str == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Locale, a4);
  if ( v6 != nullptr )
  {
    if ( *((_QWORD *)Locale.locinfo + 39) == 0 )
    {
      if ( cchWideChar != 0 )
      {
        do
        {
          *v6 = (unsigned __int8)Str[v7];
          if ( Str[v7] == 0 )
            break;
          ++v7;
          ++v6;
        }
        while ( v7 < cchWideChar );
      }
      goto LABEL_29;
    }
    v7 = -1;
    v9 = MultiByteToWideChar(*((_DWORD *)Locale.locinfo + 1), 9u, Str, -1, v6, cchWideChar);
    v10 = v9;
    if ( v9 == 0 )
    {
      if ( GetLastError() != 122 )
        goto LABEL_22;
      v11 = cchWideChar;
      v12 = Str;
      for ( i = (_DWORD)cchWideChar == 0; !i; i = v11 == 0 )
      {
        --v11;
        if ( *v12 == 0 )
          break;
        if ( isleadbyte_l((unsigned __int8)*v12, &Locale) != 0 && *++v12 == 0 )
          goto LABEL_22;
        ++v12;
      }
      v14 = MultiByteToWideChar(*((_DWORD *)Locale.locinfo + 1), 1u, Str, (_DWORD)v12 - (_DWORD)Str, v6, cchWideChar);
      if ( v14 != 0 )
      {
        v7 = v14;
      }
      else
      {
LABEL_22:
        *errno() = 42;
        *v6 = 0;
      }
      goto LABEL_29;
    }
    goto LABEL_28;
  }
  if ( *((_QWORD *)Locale.locinfo + 39) != 0 )
  {
    v7 = -1;
    v15 = MultiByteToWideChar(*((_DWORD *)Locale.locinfo + 1), 9u, Str, -1, nullptr, 0);
    v10 = v15;
    if ( v15 != 0 )
    {
LABEL_28:
      v7 = v10 - 1;
      goto LABEL_29;
    }
    *errno() = 42;
  }
  else
  {
    v7 = strlen(Str);
  }
LABEL_29:
  if ( v18 != 0 )
    *(_DWORD *)(v17 + 200) &= ~2u;
  return v7;
}
