int __cdecl wctomb_l(char *MbCh, wchar_t WCh, _locale_t Locale)
{
  int v5; // esi
  __crt_locale_pointers v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]
  char v9; // [rsp+48h] [rbp-10h]
  int SizeConverted; // [rsp+78h] [rbp+20h] BYREF

  v5 = -1;
  SizeConverted = -1;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v7, (__m128i *)Locale);
  if ( wctomb_s_l(&SizeConverted, MbCh, *((int *)v7.locinfo + 53), WCh, &v7) == 0 )
    v5 = SizeConverted;
  if ( v9 != 0 )
    *(_DWORD *)(v8 + 200) &= ~2u;
  return v5;
}
