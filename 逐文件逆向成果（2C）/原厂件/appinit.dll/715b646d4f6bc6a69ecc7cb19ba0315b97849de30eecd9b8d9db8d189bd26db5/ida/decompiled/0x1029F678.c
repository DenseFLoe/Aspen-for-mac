int __cdecl _stricmp_l(const char *String1, const char *String2, _locale_t Locale)
{
  const char *v3; // esi
  const char *v5; // edi
  int v6; // ebx
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  _DWORD v11[3]; // [esp+4h] [ebp-10h] BYREF
  char v12; // [esp+10h] [ebp-4h]

  v3 = String1;
  if ( String1 != nullptr && (v5 = String2, String2 != nullptr) )
  {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v11, Locale);
    v6 = *(_DWORD *)(v11[1] + 148);
    do
    {
      v7 = *(unsigned __int8 *)v3++;
      v8 = *(unsigned __int8 *)(v7 + v6);
      v9 = *(unsigned __int8 *)v5++;
      v10 = *(unsigned __int8 *)(v9 + v6);
    }
    while ( v8 == v10 && v8 != 0 );
    if ( v12 != 0 )
      *(_DWORD *)(v11[0] + 848) &= ~2u;
    return v8 - v10;
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 0x7FFFFFFF;
  }
}
