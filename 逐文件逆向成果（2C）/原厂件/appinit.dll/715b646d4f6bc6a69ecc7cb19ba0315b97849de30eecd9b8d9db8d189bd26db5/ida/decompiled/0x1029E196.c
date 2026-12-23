unsigned int __cdecl __crt_strtox::parse_integer<unsigned long,__crt_strtox::c_string_character_source<char>>(
        __crt_locale_pointers *a1,
        char *a2,
        char **a3,
        int a4,
        unsigned __int8 a5)
{
  unsigned int v5; // esi
  unsigned int v6; // ebx
  char *v8; // eax
  char v9; // bl
  char *v10; // edi
  int v11; // eax
  char v12; // al
  char *v13; // edi
  __crt_strtox *v14; // edx
  unsigned int v15; // ecx
  char v16; // bl
  unsigned int v17; // edi
  int v18; // [esp-8h] [ebp-38h]
  int v19; // [esp+8h] [ebp-28h] BYREF
  __crt_locale_pointers Locale; // [esp+Ch] [ebp-24h] BYREF
  char v21; // [esp+14h] [ebp-1Ch]
  char *v22; // [esp+18h] [ebp-18h]
  unsigned __int64 v23; // [esp+1Ch] [ebp-14h]
  unsigned int v24; // [esp+24h] [ebp-Ch]
  __crt_strtox *v25; // [esp+28h] [ebp-8h]
  char v26[4]; // [esp+2Ch] [ebp-4h]

  if ( !__crt_strtox::c_string_character_source<char>::validate((__crt_strtox::c_string_character_source<char> *)&a2) )
    goto LABEL_6;
  v5 = a4;
  if ( a4 != 0 && (a4 < 2 || a4 > 36) )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
LABEL_6:
    v6 = 0;
    goto LABEL_7;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v19, a1);
  v8 = a2;
  v24 = 0;
  v22 = a2;
  while ( 1 )
  {
    v9 = *v8;
    a2 = v8 + 1;
    v26[0] = v9;
    if ( _ischartype_l((unsigned __int8)v9, 8, &Locale) == 0 )
      break;
    v8 = a2;
  }
  v25 = (__crt_strtox *)a5;
  if ( v9 == 45 )
  {
    v25 = (__crt_strtox *)(a5 | 2);
  }
  else if ( v9 != 43 )
  {
    v10 = a2;
    goto LABEL_18;
  }
  v9 = *a2;
  v10 = a2 + 1;
  v26[0] = *a2++;
LABEL_18:
  if ( v5 == 0 || v5 == 16 )
  {
    if ( (unsigned __int8)(v9 - 48) > 9u )
    {
      if ( (unsigned __int8)(v9 - 97) > 0x19u )
      {
        if ( (unsigned __int8)(v9 - 65) > 0x19u )
          v11 = -1;
        else
          v11 = v9 - 55;
      }
      else
      {
        v11 = v9 - 87;
      }
    }
    else
    {
      v11 = v9 - 48;
    }
    if ( v11 != 0 )
    {
      if ( v5 == 0 )
        v5 = 10;
    }
    else
    {
      v12 = *v10;
      v13 = v10 + 1;
      BYTE4(v23) = v12;
      a2 = v13;
      if ( v12 == 120 || v12 == 88 )
      {
        if ( v5 == 0 )
          v5 = 16;
        v9 = *v13;
        v10 = v13 + 1;
        v26[0] = v9;
        a2 = v10;
      }
      else
      {
        if ( v5 == 0 )
          v5 = 8;
        __crt_strtox::c_string_character_source<char>::unget(
          (__crt_strtox::c_string_character_source<char> *)&a2,
          SBYTE4(v23));
        v10 = a2;
      }
    }
  }
  LODWORD(v23) = 0xFFFFFFFF % v5;
  v14 = v25;
  HIDWORD(v23) = 0xFFFFFFFF / v5;
  while ( 1 )
  {
    if ( (unsigned __int8)(v9 - 48) > 9u )
    {
      if ( (unsigned __int8)(v9 - 97) > 0x19u )
        v15 = (unsigned __int8)(v9 - 65) > 0x19u ? -1 : v9 - 55;
      else
        v15 = v9 - 87;
    }
    else
    {
      v15 = v9 - 48;
    }
    if ( v15 == -1 || v15 >= v5 )
      break;
    if ( __PAIR64__(v24, v15) <= v23 )
    {
      v18 = 8;
      v24 = v15 + v5 * v24;
    }
    else
    {
      v18 = 12;
    }
    v9 = *v10++;
    v26[0] = v9;
    v14 = (__crt_strtox *)(v18 | (unsigned int)v14);
    a2 = v10;
  }
  v25 = v14;
  __crt_strtox::c_string_character_source<char>::unget((__crt_strtox::c_string_character_source<char> *)&a2, v26[0]);
  v16 = (char)v25;
  if ( ((unsigned __int8)v25 & 8) == 0 )
  {
    v6 = 0;
    a2 = v22;
    goto LABEL_63;
  }
  v17 = v24;
  if ( __crt_strtox::is_overflow_condition<unsigned long>(v25, v24) == 0 )
  {
    if ( (v16 & 2) != 0 )
      v17 = -v17;
    goto LABEL_62;
  }
  *_errno() = 34;
  if ( (v16 & 1) == 0 )
  {
    v17 = 0xFFFFFFFF;
LABEL_62:
    v6 = v17;
    goto LABEL_63;
  }
  if ( (v16 & 2) != 0 )
    v6 = 0x80000000;
  else
    v6 = 0x7FFFFFFF;
LABEL_63:
  if ( v21 != 0 )
    *(_DWORD *)(v19 + 848) &= ~2u;
LABEL_7:
  if ( a3 != nullptr )
    *a3 = a2;
  return v6;
}
