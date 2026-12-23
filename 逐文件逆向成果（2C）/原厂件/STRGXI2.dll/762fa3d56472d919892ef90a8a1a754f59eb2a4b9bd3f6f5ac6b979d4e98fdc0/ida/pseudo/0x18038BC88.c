int __cdecl isctype_l(int C, int Type, _locale_t Locale)
{
  __int64 v3; // rdi
  int v5; // eax
  int v6; // r9d
  int result; // eax
  __crt_locale_pointers Localea; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+50h] [rbp-10h]
  char v10; // [rsp+58h] [rbp-8h]
  unsigned __int16 v11; // [rsp+80h] [rbp+20h] BYREF
  char v12; // [rsp+98h] [rbp+38h] BYREF
  char v13; // [rsp+99h] [rbp+39h]
  char v14; // [rsp+9Ah] [rbp+3Ah]

  v3 = C;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Localea, (__m128i *)Locale);
  if ( (unsigned int)(v3 + 1) <= 0x100 )
  {
    v5 = *(unsigned __int16 *)(*((_QWORD *)Localea.locinfo + 33) + 2 * v3);
    goto LABEL_11;
  }
  if ( isleadbyte_l(BYTE1(v3), &Localea) != 0 )
  {
    v12 = BYTE1(v3);
    v13 = v3;
    v14 = 0;
    v6 = 2;
  }
  else
  {
    v12 = v3;
    v13 = 0;
    v6 = 1;
  }
  if ( (unsigned int)_crtGetStringTypeA(
                       (struct localeinfo_struct *)&Localea,
                       1u,
                       &v12,
                       v6,
                       &v11,
                       *((_DWORD *)Localea.locinfo + 1),
                       1) != 0 )
  {
    v5 = v11;
LABEL_11:
    result = Type & v5;
    if ( v10 != 0 )
      *(_DWORD *)(v9 + 200) &= ~2u;
    return result;
  }
  if ( v10 != 0 )
    *(_DWORD *)(v9 + 200) &= ~2u;
  return 0;
}
