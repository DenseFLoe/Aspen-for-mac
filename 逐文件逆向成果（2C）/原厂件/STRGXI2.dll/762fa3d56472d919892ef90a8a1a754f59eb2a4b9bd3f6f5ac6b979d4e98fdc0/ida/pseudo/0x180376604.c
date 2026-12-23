int __cdecl isblank_l(int C, _locale_t Locale)
{
  __int64 v2; // rbx
  int v3; // ecx
  __crt_locale_pointers Localea; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]
  char v7; // [rsp+38h] [rbp-10h]

  v2 = C;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Localea, (__m128i *)Locale);
  if ( (_DWORD)v2 == 9 )
  {
    v3 = 64;
  }
  else if ( *((int *)Localea.locinfo + 53) <= 1 )
  {
    v3 = *(_WORD *)(*((_QWORD *)Localea.locinfo + 33) + 2 * v2) & 0x40;
  }
  else
  {
    v3 = isctype_l(v2, 64, &Localea);
  }
  if ( v7 != 0 )
    *(_DWORD *)(v6 + 200) &= ~2u;
  return v3;
}
