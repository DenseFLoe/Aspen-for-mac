double __cdecl strtod_l(const char *String, char **EndPtr, _locale_t Locale)
{
  char *v4; // rbx
  double v6; // xmm6_8
  struct __crt_locale_data *locinfo; // rdx
  int v8; // eax
  __int64 v9; // rax
  __crt_locale_pointers Localea; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+30h] [rbp-48h]
  char v13; // [rsp+38h] [rbp-40h]
  _BYTE v14[24]; // [rsp+40h] [rbp-38h] BYREF

  v4 = (char *)String;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Localea, (__m128i *)Locale);
  if ( EndPtr != nullptr )
    *EndPtr = v4;
  if ( String == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    v6 = 0.0;
    goto LABEL_23;
  }
  locinfo = Localea.locinfo;
  while ( 1 )
  {
    if ( *((int *)locinfo + 53) <= 1 )
    {
      v8 = *(_WORD *)(*((_QWORD *)locinfo + 33) + 2LL * (unsigned __int8)*v4) & 8;
    }
    else
    {
      v8 = isctype_l((unsigned __int8)*v4, 8, &Localea);
      locinfo = Localea.locinfo;
    }
    if ( v8 == 0 )
      break;
    ++v4;
  }
  v9 = fltin2(v14, v4, &Localea);
  if ( EndPtr != nullptr )
    *EndPtr = &v4[*(int *)(v9 + 4)];
  if ( (*(_DWORD *)v9 & 0x240) == 0 )
  {
    if ( (*(_BYTE *)v9 & 0x81) != 0 )
    {
      v6 = *(double *)&qword_1804D6890;
      if ( *v4 == 45 )
        v6 = -*(double *)&qword_1804D6890;
    }
    else if ( (*(_DWORD *)v9 & 0x100) == 0 || (v6 = 0.0, *(double *)(v9 + 16) != 0.0) )
    {
      v6 = *(double *)(v9 + 16);
      goto LABEL_23;
    }
    *errno() = 34;
    goto LABEL_23;
  }
  v6 = 0.0;
  if ( EndPtr != nullptr )
    *EndPtr = (char *)String;
LABEL_23:
  if ( v13 != 0 )
    *(_DWORD *)(v12 + 200) &= ~2u;
  return v6;
}
