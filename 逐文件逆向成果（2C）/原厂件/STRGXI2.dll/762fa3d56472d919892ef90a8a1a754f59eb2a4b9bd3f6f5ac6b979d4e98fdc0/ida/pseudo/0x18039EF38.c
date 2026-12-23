__int64 __fastcall _crtGetLocaleInfoA(__m128i *a1, wchar_t *a2, LCTYPE a3, char *a4, int a5)
{
  __int64 result; // rax
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]
  char v11; // [rsp+48h] [rbp-10h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v9, a1);
  result = __crtGetLocaleInfoA_stat((struct localeinfo_struct *)v9, a2, a3, a4, a5);
  if ( v11 != 0 )
    *(_DWORD *)(v10 + 200) &= ~2u;
  return result;
}
