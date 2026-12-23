int __cdecl toupper_l(int C, _locale_t Locale)
{
  __int64 v2; // rdi
  struct __crt_locale_data *locinfo; // rdx
  int v4; // eax
  int result; // eax
  int v6; // ecx
  int *v7; // rax
  int v8; // eax
  bool v9; // zf
  __crt_locale_pointers Localea; // [rsp+50h] [rbp-20h] BYREF
  __int64 v11; // [rsp+60h] [rbp-10h]
  char v12; // [rsp+68h] [rbp-8h]
  char v13; // [rsp+80h] [rbp+10h] BYREF
  char v14; // [rsp+81h] [rbp+11h]
  char v15; // [rsp+82h] [rbp+12h]
  char v16; // [rsp+90h] [rbp+20h] BYREF
  unsigned __int8 v17; // [rsp+91h] [rbp+21h]

  v2 = C;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Localea, (__m128i *)Locale);
  if ( (unsigned int)v2 >= 0x100 )
  {
    if ( *((int *)Localea.locinfo + 53) > 1 && isleadbyte_l(BYTE1(v2), &Localea) != 0 )
    {
      v13 = BYTE1(v2);
      v14 = v2;
      v15 = 0;
      v6 = 2;
    }
    else
    {
      v7 = errno();
      v6 = 1;
      *v7 = 42;
      v13 = v2;
      v14 = 0;
    }
    v8 = _crtLCMapStringA(
           (struct localeinfo_struct *)&Localea,
           *((wchar_t **)Localea.locinfo + 39),
           0x200u,
           &v13,
           v6,
           &v16,
           3,
           *((_DWORD *)Localea.locinfo + 1),
           1);
    if ( v8 != 0 )
    {
      v9 = v8 == 1;
      result = (unsigned __int8)v16;
      if ( !v9 )
        result = v17 | ((unsigned __int8)v16 << 8);
      goto LABEL_17;
    }
  }
  else
  {
    locinfo = Localea.locinfo;
    if ( *((int *)Localea.locinfo + 53) <= 1 )
    {
      v4 = *(_WORD *)(*((_QWORD *)Localea.locinfo + 33) + 2 * v2) & 2;
    }
    else
    {
      v4 = isctype_l(v2, 2, &Localea);
      locinfo = Localea.locinfo;
    }
    if ( v4 != 0 )
    {
      result = *(unsigned __int8 *)(*((_QWORD *)locinfo + 35) + v2);
LABEL_17:
      if ( v12 != 0 )
        *(_DWORD *)(v11 + 200) &= ~2u;
      return result;
    }
  }
  if ( v12 != 0 )
    *(_DWORD *)(v11 + 200) &= ~2u;
  return v2;
}
