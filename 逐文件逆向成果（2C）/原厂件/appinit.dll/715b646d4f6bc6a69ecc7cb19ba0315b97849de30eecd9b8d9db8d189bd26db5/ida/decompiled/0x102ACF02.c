int __usercall __crt_strtox::parse_integer<unsigned __int64,__crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>>@<eax>(
        int a1@<ebx>,
        __crt_locale_pointers *a2,
        char a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        _BYTE *a8,
        int a9,
        int a10,
        unsigned __int8 a11)
{
  int v11; // edi
  int v12; // edx
  __int64 v13; // rdi
  char v14; // bl
  int v15; // eax
  char v16; // al
  char v17; // cl
  unsigned int v18; // edx
  unsigned int v19; // eax
  int i; // [esp-10h] [ebp-60h]
  unsigned __int64 v22; // [esp-8h] [ebp-58h]
  int v23; // [esp+8h] [ebp-48h] BYREF
  __crt_locale_pointers Locale; // [esp+Ch] [ebp-44h] BYREF
  char v25; // [esp+14h] [ebp-3Ch]
  __int64 v26; // [esp+18h] [ebp-38h]
  __int64 v27; // [esp+20h] [ebp-30h]
  unsigned __int64 v28; // [esp+28h] [ebp-28h]
  char v29[4]; // [esp+30h] [ebp-20h]
  __int64 v30; // [esp+34h] [ebp-1Ch]
  int v31; // [esp+3Ch] [ebp-14h]
  unsigned int v32; // [esp+40h] [ebp-10h]
  unsigned int v33; // [esp+44h] [ebp-Ch]
  char v34[4]; // [esp+48h] [ebp-8h]
  __crt_strtox *v35; // [esp+4Ch] [ebp-4h]

  if ( !__crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::validate((__crt_strtox::input_adapter_character_source<class __crt_stdio_input::stream_input_adapter<char>> *)&a3) )
    goto LABEL_6;
  v11 = a10;
  if ( a10 != 0 && (a10 < 2 || a10 > 36) )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
LABEL_6:
    v12 = 0;
    goto LABEL_66;
  }
  HIDWORD(v22) = a1;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&v23, a2);
  v32 = 0;
  HIDWORD(v13) = 0;
  v26 = a7;
  v14 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>::get((__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<char>> *)&a3);
  for ( i = (unsigned __int8)v14; ; i = (unsigned __int8)v14 )
  {
    v34[0] = v14;
    if ( _ischartype_l(i, 8, &Locale) == 0 )
      break;
    v14 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>::get((__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<char>> *)&a3);
  }
  v35 = (__crt_strtox *)a11;
  if ( v14 == 45 )
  {
    v35 = (__crt_strtox *)(a11 | 2);
  }
  else if ( v14 != 43 )
  {
    goto LABEL_14;
  }
  v14 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>::get((__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<char>> *)&a3);
  v34[0] = v14;
LABEL_14:
  v31 = -1;
  if ( v11 == 0 || v11 == 16 )
  {
    if ( (unsigned __int8)(v14 - 48) > 9u )
    {
      if ( (unsigned __int8)(v14 - 97) > 0x19u )
      {
        if ( (unsigned __int8)(v14 - 65) > 0x19u )
          v15 = -1;
        else
          v15 = v14 - 55;
      }
      else
      {
        v15 = v14 - 87;
      }
    }
    else
    {
      v15 = v14 - 48;
    }
    if ( v15 != 0 )
    {
      if ( v11 == 0 )
        v11 = 10;
    }
    else
    {
      v16 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>::get((__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<char>> *)&a3);
      v29[0] = v16;
      if ( v16 == 120 || v16 == 88 )
      {
        if ( v11 == 0 )
          v11 = 16;
        v34[0] = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>::get((__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<char>> *)&a3);
      }
      else
      {
        if ( v11 == 0 )
          v11 = 8;
        __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>::unget(
          (__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<char>> *)&a3,
          v29[0]);
      }
    }
  }
  v27 = v11;
  v28 = 0xFFFFFFFFFFFFFFFFuLL % v11;
  v17 = v34[0];
  LODWORD(v30) = (0xFFFFFFFFFFFFFFFFuLL / v11) >> 32;
  HIDWORD(v30) = 0xFFFFFFFFFFFFFFFFuLL / v11;
  while ( 1 )
  {
    if ( (unsigned __int8)(v17 - 48) > 9u )
    {
      if ( (unsigned __int8)(v17 - 97) > 0x19u )
        v18 = (unsigned __int8)(v17 - 65) > 0x19u ? -1 : v17 - 55;
      else
        v18 = v17 - 87;
    }
    else
    {
      v18 = v17 - 48;
    }
    v33 = v18;
    if ( v18 == -1 || v18 >= v11 )
      break;
    v19 = (unsigned int)v35 | 8;
    v35 = (__crt_strtox *)((unsigned int)v35 | 8);
    if ( HIDWORD(v13) < (unsigned int)v30 || HIDWORD(v13) <= (unsigned int)v30 && v32 < HIDWORD(v30) )
    {
      v33 = v18;
      *(_DWORD *)v29 = 0;
    }
    else if ( __PAIR64__(v32, HIDWORD(v13)) != v30 || (*(_DWORD *)v29 = 0, v18 > v28) )
    {
      v35 = (__crt_strtox *)(v19 | 4);
      goto LABEL_52;
    }
    HIDWORD(v13) = (__PAIR64__(*(unsigned int *)v29, v33) + v27 * __PAIR64__(HIDWORD(v13), v32)) >> 32;
    v32 = v33 + v27 * v32;
LABEL_52:
    v17 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>::get((__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<char>> *)&a3);
    v34[0] = v17;
  }
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>::unget(
    (__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<char>> *)&a3,
    v34[0]);
  if ( ((unsigned __int8)v35 & 8) == 0 )
  {
    unknown_libname_180(v26, HIDWORD(v26));
    v31 = 0;
    goto LABEL_60;
  }
  LODWORD(v13) = v32;
  LODWORD(v22) = HIDWORD(v13);
  if ( __crt_strtox::is_overflow_condition<unsigned __int64>(v35, v32, v22) != 0 )
  {
    *_errno() = 34;
    if ( ((unsigned __int8)v35 & 1) == 0 )
    {
      LODWORD(v13) = -1;
      goto LABEL_63;
    }
    if ( ((unsigned __int8)v35 & 2) != 0 )
      v31 = 0;
LABEL_60:
    v12 = v31;
  }
  else
  {
    if ( ((unsigned __int8)v35 & 2) != 0 )
      v13 = -v13;
LABEL_63:
    v12 = v13;
  }
  if ( v25 != 0 )
    *(_DWORD *)(v23 + 848) &= ~2u;
LABEL_66:
  if ( a8 != nullptr && a7 == 0 )
    *a8 = 0;
  return v12;
}
