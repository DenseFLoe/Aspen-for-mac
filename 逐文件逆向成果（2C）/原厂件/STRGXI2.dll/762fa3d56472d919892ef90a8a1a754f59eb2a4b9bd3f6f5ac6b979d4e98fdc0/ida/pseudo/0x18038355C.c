__int64 __fastcall _crtLCMapStringA(
        __m128i *a1,
        wchar_t *a2,
        unsigned int a3,
        char *a4,
        int a5,
        char *a6,
        int a7,
        UINT a8,
        int a9)
{
  __int64 result; // rax
  _BYTE v13[16]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+60h] [rbp-18h]
  char v15; // [rsp+68h] [rbp-10h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v13, a1);
  result = __crtLCMapStringA_stat((struct localeinfo_struct *)v13, a2, a3, a4, a5, (WCHAR *)a6, a7, a8, a9);
  if ( v15 != 0 )
    *(_DWORD *)(v14 + 200) &= ~2u;
  return result;
}
