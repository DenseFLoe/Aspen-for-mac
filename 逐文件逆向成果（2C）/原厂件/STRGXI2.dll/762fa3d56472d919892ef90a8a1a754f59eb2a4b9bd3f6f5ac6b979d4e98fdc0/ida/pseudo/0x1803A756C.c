double __cdecl wcstod_l(const wchar_t *String, wchar_t **EndPtr, _locale_t Locale)
{
  wchar_t *v4; // rdi
  double v6; // xmm6_8
  wchar_t i; // cx
  __int64 v8; // rax
  _BYTE v10[16]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+30h] [rbp-48h]
  char v12; // [rsp+38h] [rbp-40h]
  _BYTE v13[24]; // [rsp+40h] [rbp-38h] BYREF

  v4 = (wchar_t *)String;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v10, (__m128i *)Locale);
  if ( EndPtr != nullptr )
    *EndPtr = v4;
  if ( String == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    v6 = 0.0;
    goto LABEL_20;
  }
  for ( i = *String; iswctype(i, 8u) != 0; i = *v4 )
    ++v4;
  v8 = wfltin2(v13, v4, v10);
  if ( EndPtr != nullptr )
    *EndPtr = &v4[*(int *)(v8 + 4)];
  if ( (*(_DWORD *)v8 & 0x240) == 0 )
  {
    if ( (*(_BYTE *)v8 & 0x81) != 0 )
    {
      v6 = *(double *)&qword_1804D6890;
      if ( *v4 == 45 )
        v6 = -*(double *)&qword_1804D6890;
    }
    else if ( (*(_DWORD *)v8 & 0x100) == 0 || (v6 = 0.0, *(double *)(v8 + 16) != 0.0) )
    {
      v6 = *(double *)(v8 + 16);
      goto LABEL_20;
    }
    *errno() = 34;
    goto LABEL_20;
  }
  v6 = 0.0;
  if ( EndPtr != nullptr )
    *EndPtr = (wchar_t *)String;
LABEL_20:
  if ( v12 != 0 )
    *(_DWORD *)(v11 + 200) &= ~2u;
  return v6;
}
