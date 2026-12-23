__int64 __fastcall _crtCompareStringA(
        __m128i *a1,
        wchar_t *a2,
        unsigned int a3,
        char *a4,
        int a5,
        char *a6,
        int a7,
        UINT a8)
{
  __int64 result; // rax
  _BYTE v12[16]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-18h]
  char v14; // [rsp+58h] [rbp-10h]

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v12, a1);
  result = __crtCompareStringA_stat((struct localeinfo_struct *)v12, a2, a3, a4, a5, a6, a7, a8);
  if ( v14 != 0 )
    *(_DWORD *)(v13 + 200) &= ~2u;
  return result;
}
