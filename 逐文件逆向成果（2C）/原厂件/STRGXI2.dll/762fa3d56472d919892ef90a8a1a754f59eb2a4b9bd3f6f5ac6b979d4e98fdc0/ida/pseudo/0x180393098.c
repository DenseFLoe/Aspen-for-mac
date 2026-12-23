wint_t __cdecl towlower_l(wint_t C, _locale_t Locale)
{
  wint_t result; // ax
  __int64 v3; // rbx
  __int64 v4; // rax
  wint_t v5; // dx
  int v6; // eax
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+40h] [rbp-10h]
  char v9; // [rsp+48h] [rbp-8h]
  wchar_t v10; // [rsp+60h] [rbp+10h] BYREF
  WCHAR v11; // [rsp+70h] [rbp+20h] BYREF

  v10 = C;
  result = 0xFFFFu;
  if ( C != 0xFFFF )
  {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v7, (__m128i *)Locale);
    v3 = v7;
    v4 = *(_QWORD *)(v7 + 312);
    if ( v4 != 0 )
    {
      if ( v10 >= 0x100u )
      {
        v6 = _crtLCMapStringW(v4, 0x100u, &v10, 1, &v11, 1);
        v5 = v10;
        if ( v6 != 0 )
          v5 = v11;
      }
      else if ( iswctype(v10, 1u) != 0 )
      {
        v5 = *(unsigned __int8 *)(*(_QWORD *)(v3 + 272) + v10);
      }
      else
      {
        v5 = v10;
      }
    }
    else
    {
      v5 = v10;
      if ( (unsigned __int16)(v10 - 65) <= 0x19u )
        v5 = v10 + 32;
    }
    if ( v9 != 0 )
      *(_DWORD *)(v8 + 200) &= ~2u;
    return v5;
  }
  return result;
}
