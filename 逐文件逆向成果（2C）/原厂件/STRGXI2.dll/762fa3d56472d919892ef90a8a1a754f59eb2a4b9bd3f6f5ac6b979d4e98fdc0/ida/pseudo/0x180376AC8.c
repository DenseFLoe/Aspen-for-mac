int __cdecl isalnum(int C)
{
  __int64 v1; // rbx
  int v3; // ecx
  __crt_locale_pointers Locale; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]
  char v6; // [rsp+38h] [rbp-10h]

  v1 = C;
  if ( dword_18054FEE4 == 0 )
    return off_1804D7B98[C] & 0x107;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Locale, nullptr);
  if ( *((int *)Locale.locinfo + 53) <= 1 )
    v3 = *(_WORD *)(*((_QWORD *)Locale.locinfo + 33) + 2 * v1) & 0x107;
  else
    v3 = isctype_l(v1, 263, &Locale);
  if ( v6 != 0 )
    *(_DWORD *)(v5 + 200) &= ~2u;
  return v3;
}
