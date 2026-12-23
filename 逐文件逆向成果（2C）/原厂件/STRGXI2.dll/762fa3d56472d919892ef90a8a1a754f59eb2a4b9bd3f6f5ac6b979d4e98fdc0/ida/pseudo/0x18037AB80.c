unsigned __int64 __fastcall Wcsftime_l(
        wchar_t *a1,
        unsigned __int64 a2,
        _WORD *a3,
        const tm *a4,
        struct __lc_time_data *a5,
        struct localeinfo_struct *a6)
{
  int v10; // r14d
  struct __lc_time_data *v11; // rsi
  unsigned __int64 v12; // rax
  wchar_t *v13; // rcx
  int v14; // edx
  unsigned __int16 *v15; // rdi
  unsigned int v16; // eax
  unsigned __int64 v17; // rbx
  unsigned __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  __crt_locale_pointers Locale; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h]
  char v22; // [rsp+60h] [rbp-10h]
  wchar_t *v23; // [rsp+A0h] [rbp+30h] BYREF

  v23 = a1;
  v10 = 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Locale, (__m128i *)a6);
  if ( v23 == nullptr )
    goto LABEL_24;
  if ( a2 == 0 )
    goto LABEL_24;
  *v23 = 0;
  if ( a3 == nullptr )
    goto LABEL_24;
  v11 = a5;
  if ( a5 == nullptr )
    v11 = *((struct __lc_time_data **)Locale.locinfo + 36);
  v12 = a2;
  v19 = a2;
  v13 = v23;
  do
  {
    v14 = (unsigned __int16)*a3;
    if ( *a3 == 0 )
      break;
    if ( v14 == 37 )
    {
      if ( a4 == nullptr )
        goto LABEL_24;
      v15 = a3 + 1;
      v16 = 0;
      if ( *v15 == 35 )
      {
        v16 = 1;
        ++v15;
      }
      if ( !_W_expandtime(&Locale, *v15, a4, &v23, &v19, v11, v16) )
      {
        if ( v19 != 0 )
          v10 = 1;
        goto $done$68;
      }
      v13 = v23;
      v12 = v19;
      a3 = v15 + 1;
    }
    else
    {
      *v13 = v14;
      v13 = v23 + 1;
      ++a3;
      v12 = --v19;
      ++v23;
    }
  }
  while ( v12 != 0 );
  if ( v12 != 0 )
  {
    *v13 = 0;
    v17 = a2 - v19;
    goto LABEL_26;
  }
$done$68:
  *a1 = 0;
  if ( v10 == 0 && v19 == 0 )
  {
    *errno() = 34;
  }
  else
  {
LABEL_24:
    *errno() = 22;
    invalid_parameter_noinfo();
  }
  v17 = 0;
LABEL_26:
  if ( v22 != 0 )
    *(_DWORD *)(v21 + 200) &= ~2u;
  return v17;
}
