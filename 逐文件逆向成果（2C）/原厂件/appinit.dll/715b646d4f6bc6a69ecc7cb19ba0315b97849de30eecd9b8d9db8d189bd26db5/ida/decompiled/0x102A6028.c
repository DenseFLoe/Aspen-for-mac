int __cdecl _strnicmp_l(const char *String1, const char *String2, size_t MaxCount, _locale_t Locale)
{
  const char *v4; // edi
  const char *v5; // ebx
  size_t v7; // esi
  int v8; // ecx
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // edx
  _DWORD v13[3]; // [esp+4h] [ebp-14h] BYREF
  char v14; // [esp+10h] [ebp-8h]
  int v15; // [esp+14h] [ebp-4h]

  v4 = String1;
  if ( String1 != nullptr && (v5 = String2, String2 != nullptr) && (v7 = MaxCount, MaxCount <= 0x7FFFFFFF) )
  {
    if ( MaxCount != 0 )
    {
      _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v13, Locale);
      v8 = *(_DWORD *)(v13[1] + 148);
      v15 = v8;
      do
      {
        v9 = *(unsigned __int8 *)v4++;
        v10 = *(unsigned __int8 *)(v9 + v8);
        LOBYTE(v9) = *v5++;
        v11 = *(unsigned __int8 *)((unsigned __int8)v9 + v15);
        v12 = v10 - v11;
        if ( v10 != v11 )
          break;
        if ( v10 == 0 )
          break;
        v8 = v15;
        --v7;
      }
      while ( v7 != 0 );
      if ( v14 != 0 )
        *(_DWORD *)(v13[0] + 848) &= ~2u;
      return v12;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 0x7FFFFFFF;
  }
}
