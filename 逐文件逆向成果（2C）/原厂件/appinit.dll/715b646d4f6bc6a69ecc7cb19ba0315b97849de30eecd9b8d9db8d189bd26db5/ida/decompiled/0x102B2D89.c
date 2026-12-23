wint_t __cdecl _towupper_l(wint_t C, _locale_t Locale)
{
  wint_t result; // ax
  wchar_t *v3; // eax
  int v4; // [esp+0h] [ebp-14h] BYREF
  int v5; // [esp+4h] [ebp-10h]
  char v6; // [esp+Ch] [ebp-8h]
  WCHAR DestStr; // [esp+10h] [ebp-4h] BYREF

  result = 0xFFFFu;
  if ( C != 0xFFFF )
  {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v4, Locale);
    if ( C >= 0x100u )
    {
      v3 = *(wchar_t **)(v5 + 168);
      if ( v3 != nullptr )
      {
        if ( __acrt_LCMapStringW(v3, 0x200u, &C, 1u, &DestStr, 1) != 0 )
          result = DestStr;
        else
          result = C;
      }
      else
      {
        result = C;
      }
    }
    else if ( (_wctype[(unsigned __int8)C] & 2) != 0 )
    {
      result = *(unsigned __int8 *)(*(_DWORD *)(v5 + 152) + (unsigned __int8)C);
    }
    else
    {
      result = (unsigned __int8)C;
    }
    if ( v6 != 0 )
      *(_DWORD *)(v4 + 848) &= ~2u;
  }
  return result;
}
