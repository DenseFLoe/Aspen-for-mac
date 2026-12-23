unsigned int __cdecl __crt_strtox::parse_integer<unsigned __int64,__crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>>(
        __crt_locale_pointers *a1,
        char a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        _BYTE *a7,
        int a8,
        int a9,
        unsigned __int8 a10)
{
  int v10; // ebx
  unsigned int v11; // edx
  wint_t v12; // si
  unsigned int v13; // edi
  int v14; // ecx
  int v15; // eax
  int v16; // eax
  unsigned int v17; // ecx
  wchar_t v18; // ax
  unsigned __int64 v19; // rax
  int v20; // ecx
  int v21; // edi
  unsigned int v22; // eax
  unsigned int v23; // ecx
  unsigned __int64 v24; // kr00_8
  unsigned int v25; // esi
  unsigned __int64 v27; // [esp-4h] [ebp-4Ch]
  int v28[3]; // [esp+8h] [ebp-40h] BYREF
  char v29; // [esp+14h] [ebp-34h]
  __int64 v30; // [esp+18h] [ebp-30h]
  __int64 v31; // [esp+20h] [ebp-28h]
  unsigned __int64 v32; // [esp+28h] [ebp-20h]
  int v33; // [esp+30h] [ebp-18h]
  int v34; // [esp+34h] [ebp-14h]
  unsigned int v35; // [esp+38h] [ebp-10h]
  unsigned int i; // [esp+3Ch] [ebp-Ch]
  unsigned int v37; // [esp+40h] [ebp-8h]
  __crt_strtox *v38; // [esp+44h] [ebp-4h]

  if ( !__crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::validate((__crt_strtox::input_adapter_character_source<class __crt_stdio_input::stream_input_adapter<char>> *)&a2) )
    goto LABEL_6;
  v10 = a9;
  if ( a9 != 0 && (a9 < 2 || a9 > 36) )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
LABEL_6:
    v11 = 0;
    goto LABEL_147;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v28, a1);
  v37 = 0;
  v35 = 0;
  v30 = a6;
  do
    v12 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get((__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<wchar_t>> *)&a2);
  while ( iswctype(v12, 8u) != 0 );
  v38 = (__crt_strtox *)a10;
  if ( v12 == 45 )
  {
    v38 = (__crt_strtox *)(a10 | 2);
LABEL_12:
    v12 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get((__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<wchar_t>> *)&a2);
    goto LABEL_13;
  }
  if ( v12 == 43 )
    goto LABEL_12;
LABEL_13:
  v13 = 0xFFFFFFFF;
  v33 = 58;
  v34 = -1;
  v14 = 48;
  if ( v10 == 0 || v10 == 16 )
  {
    if ( v12 >= 0x30u )
    {
      if ( v12 < (unsigned __int16)v33 )
      {
LABEL_17:
        v15 = v12 - v14;
        goto LABEL_56;
      }
      if ( v12 >= 0xFF10u )
      {
        if ( v12 >= 0xFF1Au )
          v15 = -1;
        else
          v15 = v12 - 65296;
LABEL_56:
        if ( v15 != -1 )
          goto LABEL_65;
        goto LABEL_57;
      }
      if ( v12 >= 0x660u )
      {
        if ( v12 < 0x66Au )
        {
          v15 = v12 - 1632;
          goto LABEL_56;
        }
        v14 = 1776;
        if ( v12 >= 0x6F0u )
        {
          if ( v12 < 0x6FAu )
            goto LABEL_17;
          v14 = 2406;
          if ( v12 >= 0x966u )
          {
            if ( v12 < 0x970u )
              goto LABEL_17;
            v14 = 2534;
            if ( v12 >= 0x9E6u )
            {
              if ( v12 < 0x9F0u )
                goto LABEL_17;
              v14 = 2662;
              if ( v12 >= 0xA66u )
              {
                if ( v12 < 0xA70u )
                  goto LABEL_17;
                v14 = 2790;
                if ( v12 >= 0xAE6u )
                {
                  if ( v12 < 0xAF0u )
                    goto LABEL_17;
                  v14 = 2918;
                  if ( v12 >= 0xB66u )
                  {
                    if ( v12 < 0xB70u )
                      goto LABEL_17;
                    v14 = 3174;
                    if ( v12 >= 0xC66u )
                    {
                      if ( v12 < 0xC70u )
                        goto LABEL_17;
                      v14 = 3302;
                      if ( v12 >= 0xCE6u )
                      {
                        if ( v12 < 0xCF0u )
                          goto LABEL_17;
                        v14 = 3430;
                        if ( v12 >= 0xD66u )
                        {
                          if ( v12 < 0xD70u )
                            goto LABEL_17;
                          v14 = 3664;
                          if ( v12 >= 0xE50u )
                          {
                            if ( v12 < 0xE5Au )
                              goto LABEL_17;
                            v14 = 3792;
                            if ( v12 >= 0xED0u )
                            {
                              if ( v12 < 0xEDAu )
                                goto LABEL_17;
                              v14 = 3872;
                              if ( v12 >= 0xF20u )
                              {
                                if ( v12 < 0xF2Au )
                                  goto LABEL_17;
                                v14 = 4160;
                                if ( v12 >= 0x1040u )
                                {
                                  if ( v12 < 0x104Au )
                                    goto LABEL_17;
                                  v14 = 6112;
                                  if ( v12 >= 0x17E0u )
                                  {
                                    if ( v12 < 0x17EAu )
                                      goto LABEL_17;
                                    v14 = 6160;
                                    if ( v12 >= 0x1810u && v12 < 0x181Au )
                                      goto LABEL_17;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_57:
    v16 = v12;
    if ( v12 >= 0x41u && v12 <= 0x5Au )
    {
      v17 = v12 - 97;
LABEL_61:
      if ( v17 <= 0x19 )
        v16 = v12 - 32;
      v15 = v16 - 55;
      goto LABEL_65;
    }
    v17 = v12 - 97;
    if ( v17 <= 0x19 )
      goto LABEL_61;
    v15 = -1;
LABEL_65:
    if ( v15 != 0 )
    {
      if ( v10 == 0 )
      {
        v10 = 10;
        a9 = 10;
      }
    }
    else
    {
      v18 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get((__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<wchar_t>> *)&a2);
      if ( v18 == 120 || v18 == 88 )
      {
        if ( v10 == 0 )
        {
          v10 = 16;
          a9 = 16;
        }
        v12 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get((__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<wchar_t>> *)&a2);
      }
      else
      {
        if ( v10 == 0 )
        {
          v10 = 8;
          a9 = 8;
        }
        __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::unget(
          (__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<wchar_t>> *)&a2,
          v18);
      }
    }
  }
  v31 = v10;
  v19 = 0xFFFFFFFFFFFFFFFFuLL / v10;
  v32 = 0xFFFFFFFFFFFFFFFFuLL % v10;
  v33 = HIDWORD(v19);
  for ( i = v19; ; v19 = __PAIR64__(v33, i) )
  {
    v20 = 48;
    if ( v12 < 0x30u )
    {
LABEL_116:
      v21 = v12;
      if ( v12 < 0x41u || v12 > 0x5Au )
      {
        v22 = v12 - 97;
        if ( v22 > 0x19 )
        {
          v13 = 0xFFFFFFFF;
LABEL_124:
          LODWORD(v19) = i;
          goto LABEL_125;
        }
      }
      else
      {
        v22 = v12 - 97;
      }
      if ( v22 <= 0x19 )
        v21 = v12 - 32;
      v13 = v21 - 55;
      goto LABEL_124;
    }
    if ( v12 >= 0x3Au )
    {
      v20 = 65296;
      if ( v12 >= 0xFF10u )
      {
        if ( v12 >= 0xFF1Au )
          goto LABEL_115;
      }
      else
      {
        v20 = 1632;
        if ( v12 < 0x660u )
          goto LABEL_116;
        if ( v12 >= 0x66Au )
        {
          v20 = 1776;
          if ( v12 < 0x6F0u )
            goto LABEL_116;
          if ( v12 >= 0x6FAu )
          {
            v20 = 2406;
            if ( v12 < 0x966u )
              goto LABEL_116;
            if ( v12 >= 0x970u )
            {
              v20 = 2534;
              if ( v12 < 0x9E6u )
                goto LABEL_116;
              if ( v12 >= 0x9F0u )
              {
                v20 = 2662;
                if ( v12 < 0xA66u )
                  goto LABEL_116;
                if ( v12 >= 0xA70u )
                {
                  v20 = 2790;
                  if ( v12 < 0xAE6u )
                    goto LABEL_116;
                  if ( v12 >= 0xAF0u )
                  {
                    v20 = 2918;
                    if ( v12 < 0xB66u )
                      goto LABEL_116;
                    if ( v12 >= 0xB70u )
                    {
                      v20 = 3174;
                      if ( v12 < 0xC66u )
                        goto LABEL_116;
                      if ( v12 >= 0xC70u )
                      {
                        v20 = 3302;
                        if ( v12 < 0xCE6u )
                          goto LABEL_116;
                        if ( v12 >= 0xCF0u )
                        {
                          v20 = 3430;
                          if ( v12 < 0xD66u )
                            goto LABEL_116;
                          if ( v12 >= 0xD70u )
                          {
                            v20 = 3664;
                            if ( v12 < 0xE50u )
                              goto LABEL_116;
                            if ( v12 >= 0xE5Au )
                            {
                              v20 = 3792;
                              if ( v12 < 0xED0u )
                                goto LABEL_116;
                              if ( v12 >= 0xEDAu )
                              {
                                v20 = 3872;
                                if ( v12 < 0xF20u )
                                  goto LABEL_116;
                                if ( v12 >= 0xF2Au )
                                {
                                  v20 = 4160;
                                  if ( v12 < 0x1040u )
                                    goto LABEL_116;
                                  if ( v12 >= 0x104Au )
                                  {
                                    v20 = 6112;
                                    if ( v12 < 0x17E0u )
                                      goto LABEL_116;
                                    if ( v12 >= 0x17EAu )
                                    {
                                      v20 = 6160;
                                      if ( v12 < 0x1810u || v12 >= 0x181Au )
                                        goto LABEL_116;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v13 = v12 - v20;
LABEL_115:
    if ( v13 == -1 )
      goto LABEL_116;
LABEL_125:
    if ( v13 == -1 || v13 >= a9 )
      break;
    v23 = (unsigned int)v38 | 8;
    v38 = (__crt_strtox *)((unsigned int)v38 | 8);
    if ( __PAIR64__(v35, v37) < v19 || v37 == (_DWORD)v19 && v35 == v33 && v13 <= v32 )
    {
      v24 = v13 + v31 * __PAIR64__(v35, v37);
      v37 = v13 + v31 * v37;
      v35 = HIDWORD(v24);
    }
    else
    {
      v38 = (__crt_strtox *)(v23 | 4);
    }
    v13 = 0xFFFFFFFF;
    v12 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get((__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<wchar_t>> *)&a2);
  }
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::unget(
    (__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<wchar_t>> *)&a2,
    v12);
  if ( ((unsigned __int8)v38 & 8) == 0 )
  {
    unknown_libname_180(v30, HIDWORD(v30));
    v34 = 0;
    goto LABEL_141;
  }
  v25 = v37;
  LODWORD(v27) = v35;
  if ( __crt_strtox::is_overflow_condition<unsigned __int64>(v38, v37, v27) != 0 )
  {
    *_errno() = 34;
    if ( ((unsigned __int8)v38 & 1) == 0 )
    {
      v25 = 0xFFFFFFFF;
      goto LABEL_144;
    }
    if ( ((unsigned __int8)v38 & 2) != 0 )
      v34 = 0;
LABEL_141:
    v11 = v34;
  }
  else
  {
    if ( ((unsigned __int8)v38 & 2) != 0 )
      v25 = -v25;
LABEL_144:
    v11 = v25;
  }
  if ( v29 != 0 )
    *(_DWORD *)(v28[0] + 848) &= ~2u;
LABEL_147:
  if ( a7 != nullptr && a6 == 0 )
    *a7 = 0;
  return v11;
}
