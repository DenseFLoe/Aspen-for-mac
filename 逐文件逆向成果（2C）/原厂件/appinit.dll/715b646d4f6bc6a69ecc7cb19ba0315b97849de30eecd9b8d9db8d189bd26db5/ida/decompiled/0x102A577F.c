int __cdecl _toupper_l(int C, _locale_t Locale)
{
  int v2; // edx
  size_t v3; // ecx
  int v4; // eax
  int v6; // [esp+4h] [ebp-1Ch] BYREF
  __crt_locale_pointers v7; // [esp+8h] [ebp-18h] BYREF
  char v8; // [esp+10h] [ebp-10h]
  int v9; // [esp+14h] [ebp-Ch]
  WCHAR DestStr; // [esp+18h] [ebp-8h] BYREF
  char v11; // [esp+1Ah] [ebp-6h]
  char String; // [esp+1Ch] [ebp-4h] BYREF
  char v13; // [esp+1Dh] [ebp-3h]
  char v14; // [esp+1Eh] [ebp-2h]

  v2 = -1;
  if ( C != -1 )
  {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v6, Locale);
    if ( (unsigned int)C >= 0x100 )
    {
      v14 = 0;
      if ( *((int *)v7.locinfo + 1) > 1 && (v9 = C >> 8, _isleadbyte_l(BYTE1(C), &v7) != 0) )
      {
        String = v9;
        v13 = C;
        v14 = 0;
        v3 = 2;
      }
      else
      {
        *_errno() = 42;
        String = C;
        v3 = 1;
        v13 = 0;
      }
      DestStr = 0;
      v11 = 0;
      v4 = __acrt_LCMapStringA(
             &v7,
             *((wchar_t **)v7.locinfo + 42),
             0x200u,
             &String,
             v3,
             &DestStr,
             3,
             *((_DWORD *)v7.locinfo + 2),
             1);
      if ( v4 != 0 )
      {
        v2 = (unsigned __int8)DestStr;
        if ( v4 != 1 )
          v2 = HIBYTE(DestStr) | ((unsigned __int8)DestStr << 8);
      }
      else
      {
        v2 = C;
      }
      if ( v8 != 0 )
        *(_DWORD *)(v6 + 848) &= ~2u;
    }
    else
    {
      v2 = *(unsigned __int8 *)(*((_DWORD *)v7.locinfo + 38) + (unsigned __int8)C);
      if ( v8 != 0 )
        *(_DWORD *)(v6 + 848) &= ~2u;
    }
  }
  return v2;
}
