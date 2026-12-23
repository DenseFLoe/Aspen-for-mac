double __cdecl sub_102A61C6(int a1, _DWORD *a2, __crt_locale_pointers *a3)
{
  double result; // st7
  int v4; // ecx
  int v5; // eax
  _DWORD v6[5]; // [esp-Ch] [ebp-30h] BYREF
  int v7; // [esp+8h] [ebp-1Ch] BYREF
  _BYTE v8[12]; // [esp+Ch] [ebp-18h] BYREF
  double v9; // [esp+18h] [ebp-Ch] BYREF

  if ( a2 != nullptr )
    *a2 = a1;
  if ( a1 != 0 )
  {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v7, a3);
    v6[2] = &v9;
    v6[1] = v4;
    v6[0] = v4;
    v9 = 0.0;
    __crt_strtox::make_c_string_character_source<char,char * *>(v6, a1, a2);
    v5 = __crt_strtox::parse_floating_point<__crt_strtox::c_string_character_source<char>,_LDBL12>(v8);
    if ( v5 == 3 || v5 == 2 )
      *_errno() = 34;
    result = v9;
    if ( v8[8] != 0 )
      *(_DWORD *)(v7 + 848) &= ~2u;
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 0.0;
  }
  return result;
}
