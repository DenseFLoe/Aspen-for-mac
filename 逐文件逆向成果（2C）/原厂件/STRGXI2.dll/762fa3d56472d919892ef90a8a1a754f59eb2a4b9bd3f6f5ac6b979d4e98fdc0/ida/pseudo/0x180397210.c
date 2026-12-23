__int64 __fastcall _crtGetStringTypeA(__m128i *a1, DWORD a2, char *a3, int a4, unsigned __int16 *a5, UINT a6, int a7)
{
  __int64 result; // rax
  _BYTE v11[16]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-18h]
  char v13; // [rsp+58h] [rbp-10h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v11, a1);
  result = __crtGetStringTypeA_stat((struct localeinfo_struct *)v11, a2, a3, a4, a5, a6, a7);
  if ( v13 != 0 )
    *(_DWORD *)(v12 + 200) &= ~2u;
  return result;
}
