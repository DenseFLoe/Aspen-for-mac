__int64 __fastcall iscsymf_l(int a1, __m128i *a2)
{
  __int64 v2; // rbx
  int v3; // edx
  unsigned int v4; // ecx
  __crt_locale_pointers Locale; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]
  char v8; // [rsp+38h] [rbp-10h]

  v2 = a1;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Locale, a2);
  if ( *((int *)Locale.locinfo + 53) <= 1 )
    v3 = *(_WORD *)(*((_QWORD *)Locale.locinfo + 33) + 2 * v2) & 0x103;
  else
    v3 = isctype_l(v2, 259, &Locale);
  v4 = 0;
  if ( v8 != 0 )
    *(_DWORD *)(v7 + 200) &= ~2u;
  if ( v3 != 0 || (_DWORD)v2 == 95 )
    return 1;
  return v4;
}
