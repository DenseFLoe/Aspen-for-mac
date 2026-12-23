int __cdecl __crt_strtox::parse_floating_point_from_source<__crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>>(
        int a1,
        __crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<wchar_t>> *a2,
        int a3)
{
  unsigned __int16 v3; // dx
  _BYTE *v4; // esi
  bool v5; // zf
  int v6; // esi
  int v7; // edi
  wchar_t v8; // ax
  char v9; // bl
  int v10; // ecx
  unsigned __int8 v11; // bh
  unsigned int v12; // edi
  unsigned int v13; // eax
  int v14; // eax
  unsigned int v15; // ecx
  _BYTE *v16; // ecx
  wchar_t v17; // ax
  _BYTE *v18; // edx
  unsigned int v19; // edi
  bool v20; // cf
  int v21; // edi
  unsigned int v22; // ecx
  int v23; // ecx
  unsigned int v24; // eax
  wchar_t v25; // ax
  int v26; // ebx
  char v27; // cl
  wchar_t v28; // ax
  bool v29; // bh
  int v30; // edx
  char v31; // bl
  bool v32; // cf
  unsigned int v33; // ecx
  int v34; // ecx
  unsigned int v35; // edx
  int v36; // edx
  unsigned int v37; // ecx
  int v38; // ecx
  unsigned int v39; // eax
  _BYTE *v40; // ecx
  _BYTE *v41; // edx
  int v42; // ebx
  int result; // eax
  _DWORD v45[3]; // [esp+Ch] [ebp-34h] BYREF
  int v46; // [esp+18h] [ebp-28h] BYREF
  int v47; // [esp+1Ch] [ebp-24h]
  int v48; // [esp+20h] [ebp-20h]
  int v49; // [esp+24h] [ebp-1Ch]
  _BYTE *v50; // [esp+28h] [ebp-18h]
  int v51; // [esp+2Ch] [ebp-14h]
  _BYTE *v52; // [esp+30h] [ebp-10h]
  int v53; // [esp+34h] [ebp-Ch]
  wint_t C[3]; // [esp+38h] [ebp-8h] BYREF
  unsigned __int8 v55; // [esp+3Fh] [ebp-1h]

  if ( !__crt_strtox::input_adapter_character_source<__crt_stdio_input::stream_input_adapter<char>>::validate(a2) )
    return 7;
  v46 = *((_DWORD *)a2 + 4);
  v47 = *((_DWORD *)a2 + 5);
  C[0] = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
  v45[1] = C;
  v45[0] = a2;
  v45[2] = &v46;
  while ( iswctype(C[0], 8u) != 0 )
    C[0] = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
  v3 = C[0];
  v4 = (_BYTE *)(a3 + 776);
  v5 = C[0] == 45;
  v50 = (_BYTE *)(a3 + 776);
  *(_BYTE *)(a3 + 776) = C[0] == 45;
  if ( v5 || v3 == 43 )
  {
    v3 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
    C[0] = v3;
  }
  if ( v3 == 73 || v3 == 105 )
    return __crt_strtox::parse_floating_point_possible_infinity<wchar_t,__crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>,unsigned __int64>(
             (int)C,
             a2,
             v46,
             v47);
  if ( v3 == 78 || v3 == 110 )
    return __crt_strtox::parse_floating_point_possible_nan<wchar_t,__crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>,unsigned __int64>(
             (int)C,
             a2,
             v46,
             v47);
  v53 = 0;
  v55 = 0;
  if ( v3 == 48 )
  {
    v6 = *((_DWORD *)a2 + 4);
    v7 = *((_DWORD *)a2 + 5);
    v8 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
    if ( v8 == 120 || v8 == 88 )
    {
      v55 = 1;
      v3 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
      v46 = v6;
      C[0] = v3;
      v47 = v7;
    }
    else
    {
      __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::unget(a2, v8);
      v3 = C[0];
    }
    v4 = v50;
  }
  v9 = 0;
  v51 = 0;
  v52 = (_BYTE *)(a3 + 8);
  v10 = 48;
  if ( v3 == 48 )
  {
    v9 = 1;
    do
    {
      v3 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
      C[0] = v3;
    }
    while ( v3 == 48 );
    v4 = v50;
    v10 = 48;
  }
  v11 = v55;
  v48 = 58;
  v49 = v55 == 0 ? 9 : 15;
  v12 = v49;
  while ( 1 )
  {
    if ( v3 < 0x30u )
      goto LABEL_64;
    if ( v3 < (unsigned __int16)v48 )
      goto LABEL_25;
    if ( v3 < 0xFF10u )
    {
      v10 = 1632;
      if ( v3 < 0x660u )
        goto LABEL_64;
      if ( v3 >= 0x66Au )
      {
        v10 = 1776;
        if ( v3 < 0x6F0u )
          goto LABEL_64;
        if ( v3 >= 0x6FAu )
        {
          v10 = 2406;
          if ( v3 < 0x966u )
            goto LABEL_64;
          if ( v3 >= 0x970u )
          {
            v10 = 2534;
            if ( v3 < 0x9E6u )
              goto LABEL_64;
            if ( v3 >= 0x9F0u )
            {
              v10 = 2662;
              if ( v3 < 0xA66u )
                goto LABEL_64;
              if ( v3 >= 0xA70u )
              {
                v10 = 2790;
                if ( v3 < 0xAE6u )
                  goto LABEL_64;
                if ( v3 >= 0xAF0u )
                {
                  v10 = 2918;
                  if ( v3 < 0xB66u )
                    goto LABEL_64;
                  if ( v3 >= 0xB70u )
                  {
                    v10 = 3174;
                    if ( v3 < 0xC66u )
                      goto LABEL_64;
                    if ( v3 >= 0xC70u )
                    {
                      v10 = 3302;
                      if ( v3 < 0xCE6u )
                        goto LABEL_64;
                      if ( v3 >= 0xCF0u )
                      {
                        v10 = 3430;
                        if ( v3 < 0xD66u )
                          goto LABEL_64;
                        if ( v3 >= 0xD70u )
                        {
                          v10 = 3664;
                          if ( v3 < 0xE50u )
                            goto LABEL_64;
                          if ( v3 >= 0xE5Au )
                          {
                            v10 = 3792;
                            if ( v3 < 0xED0u )
                              goto LABEL_64;
                            if ( v3 >= 0xEDAu )
                            {
                              v10 = 3872;
                              if ( v3 < 0xF20u )
                                goto LABEL_64;
                              if ( v3 >= 0xF2Au )
                              {
                                v10 = 4160;
                                if ( v3 < 0x1040u )
                                  goto LABEL_64;
                                if ( v3 >= 0x104Au )
                                {
                                  v10 = 6112;
                                  if ( v3 < 0x17E0u )
                                    goto LABEL_64;
                                  if ( v3 >= 0x17EAu )
                                  {
                                    v10 = 6160;
                                    if ( v3 < 0x1810u || v3 >= 0x181Au )
                                      goto LABEL_64;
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
      goto LABEL_25;
    }
    if ( v3 < 0xFF1Au )
    {
      v10 = 65296;
LABEL_25:
      v13 = v3 - v10;
      goto LABEL_63;
    }
    v13 = 0xFFFFFFFF;
LABEL_63:
    if ( v13 == -1 )
    {
LABEL_64:
      v14 = v3;
      if ( v3 < 0x41u || v3 > 0x5Au )
      {
        v15 = v3 - 97;
        if ( v15 > 0x19 )
        {
          v13 = 0xFFFFFFFF;
          goto LABEL_72;
        }
      }
      else
      {
        v15 = v3 - 97;
      }
      if ( v15 <= 0x19 )
        v14 = v3 - 32;
      v13 = v14 - 55;
    }
LABEL_72:
    if ( v13 > v12 )
      break;
    v16 = v52;
    v9 = 1;
    if ( v52 != v4 )
    {
      *v52 = v13;
      v52 = v16 + 1;
    }
    ++v51;
    v3 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
    C[0] = v3;
    v10 = 48;
  }
  if ( v3 == ***(char ***)(*(_DWORD *)a1 + 136) )
  {
    v17 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
    v18 = v52;
    v19 = v49;
    C[0] = v17;
    if ( v52 != (_BYTE *)(a3 + 8) )
      goto LABEL_83;
    v20 = v17 < 0x30u;
    if ( v17 != 48 )
      goto LABEL_84;
    v9 = 1;
    v21 = v51;
    do
    {
      --v21;
      v17 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
      C[0] = v17;
    }
    while ( v17 == 48 );
    v4 = v50;
    v51 = v21;
    v19 = v49;
    while ( 1 )
    {
      v18 = v52;
LABEL_83:
      v20 = v17 < 0x30u;
LABEL_84:
      if ( !v20 )
      {
        if ( v17 >= 0x3Au )
        {
          if ( v17 >= 0xFF10u )
          {
            if ( v17 >= 0xFF1Au )
              v22 = 0xFFFFFFFF;
            else
              v22 = v17 - 65296;
          }
          else
          {
            if ( v17 < 0x660u )
              goto LABEL_140;
            if ( v17 >= 0x66Au )
            {
              if ( v17 < 0x6F0u )
                goto LABEL_140;
              if ( v17 >= 0x6FAu )
              {
                if ( v17 < 0x966u )
                  goto LABEL_140;
                if ( v17 >= 0x970u )
                {
                  if ( v17 < 0x9E6u )
                    goto LABEL_140;
                  if ( v17 >= 0x9F0u )
                  {
                    if ( v17 < 0xA66u )
                      goto LABEL_140;
                    if ( v17 >= 0xA70u )
                    {
                      if ( v17 < 0xAE6u )
                        goto LABEL_140;
                      if ( v17 >= 0xAF0u )
                      {
                        if ( v17 < 0xB66u )
                          goto LABEL_140;
                        if ( v17 >= 0xB70u )
                        {
                          if ( v17 < 0xC66u )
                            goto LABEL_140;
                          if ( v17 >= 0xC70u )
                          {
                            if ( v17 < 0xCE6u )
                              goto LABEL_140;
                            if ( v17 >= 0xCF0u )
                            {
                              if ( v17 < 0xD66u )
                                goto LABEL_140;
                              if ( v17 >= 0xD70u )
                              {
                                if ( v17 < 0xE50u )
                                  goto LABEL_140;
                                if ( v17 >= 0xE5Au )
                                {
                                  if ( v17 < 0xED0u )
                                    goto LABEL_140;
                                  if ( v17 >= 0xEDAu )
                                  {
                                    if ( v17 < 0xF20u )
                                      goto LABEL_140;
                                    if ( v17 >= 0xF2Au )
                                    {
                                      if ( v17 < 0x1040u )
                                        goto LABEL_140;
                                      if ( v17 >= 0x104Au )
                                      {
                                        if ( v17 < 0x17E0u )
                                          goto LABEL_140;
                                        if ( v17 >= 0x17EAu )
                                        {
                                          if ( v17 < 0x1810u || v17 >= 0x181Au )
                                            goto LABEL_140;
                                          v22 = v17 - 6160;
                                        }
                                        else
                                        {
                                          v22 = v17 - 6112;
                                        }
                                      }
                                      else
                                      {
                                        v22 = v17 - 4160;
                                      }
                                    }
                                    else
                                    {
                                      v22 = v17 - 3872;
                                    }
                                  }
                                  else
                                  {
                                    v22 = v17 - 3792;
                                  }
                                }
                                else
                                {
                                  v22 = v17 - 3664;
                                }
                              }
                              else
                              {
                                v22 = v17 - 3430;
                              }
                            }
                            else
                            {
                              v22 = v17 - 3302;
                            }
                          }
                          else
                          {
                            v22 = v17 - 3174;
                          }
                        }
                        else
                        {
                          v22 = v17 - 2918;
                        }
                      }
                      else
                      {
                        v22 = v17 - 2790;
                      }
                    }
                    else
                    {
                      v22 = v17 - 2662;
                    }
                  }
                  else
                  {
                    v22 = v17 - 2534;
                  }
                }
                else
                {
                  v22 = v17 - 2406;
                }
              }
              else
              {
                v22 = v17 - 1776;
              }
            }
            else
            {
              v22 = v17 - 1632;
            }
          }
        }
        else
        {
          v22 = v17 - 48;
        }
        if ( v22 != -1 )
          goto LABEL_148;
      }
LABEL_140:
      v23 = v17;
      if ( v17 < 0x41u || v17 > 0x5Au )
      {
        v24 = v17 - 97;
        if ( (unsigned int)(v23 - 97) > 0x19 )
        {
          v22 = 0xFFFFFFFF;
          goto LABEL_148;
        }
      }
      else
      {
        v24 = v17 - 97;
      }
      if ( v24 <= 0x19 )
        v23 -= 32;
      v22 = v23 - 55;
LABEL_148:
      if ( v22 > v19 )
        break;
      v9 = 1;
      if ( v18 != v4 )
      {
        *v18 = v22;
        v52 = v18 + 1;
      }
      v17 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
      C[0] = v17;
    }
  }
  if ( v9 == 0 )
  {
    if ( (unsigned __int8)`<lambda_fd76cae15b6f790020ebaa7b78a868c2>::operator()`(v45) == 0 || v11 == 0 )
      return 7;
    return 2;
  }
  __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::unget(a2, C[0]);
  v46 = *((_DWORD *)a2 + 4);
  v47 = *((_DWORD *)a2 + 5);
  v25 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
  C[0] = v25;
  v26 = 0;
  v27 = 0;
  switch ( v25 )
  {
    case 'E':
    case 'e':
      v27 = v55 ^ 1;
      break;
    case 'P':
    case 'p':
      v27 = v55;
      break;
    default:
      break;
  }
  if ( v27 == 0 )
  {
LABEL_278:
    __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::unget(a2, C[0]);
    v40 = v52;
    v41 = (_BYTE *)(a3 + 8);
    if ( v52 == (_BYTE *)(a3 + 8) )
      return 2;
    do
    {
      if ( *(v40 - 1) != 0 )
        break;
      --v40;
    }
    while ( v40 != v41 );
    if ( v40 == v41 )
      return 2;
    if ( v26 <= 5200 )
    {
      if ( v26 < -5200 )
        return 8;
      v42 = v51 * (v55 == 0 ? 1 : 4) + v26;
      if ( v42 <= 5200 )
      {
        if ( v42 >= -5200 )
        {
          result = v55;
          *(_DWORD *)a3 = v42;
          *(_DWORD *)(a3 + 4) = v40 - v41;
          return result;
        }
        return 8;
      }
    }
    return 9;
  }
  v28 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
  C[0] = v28;
  v29 = v28 == 45;
  if ( v28 == 43 || v28 == 45 )
  {
    v28 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
    C[0] = v28;
  }
  v30 = 48;
  v31 = 0;
  v32 = v28 < 0x30u;
  if ( v28 == 48 )
  {
    v31 = 1;
    do
    {
      v28 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
      v30 = 48;
      C[0] = v28;
    }
    while ( v28 == 48 );
LABEL_169:
    v32 = v28 < 0x30u;
  }
  if ( v32 )
    goto LABEL_210;
  if ( v28 < 0x3Au )
    goto LABEL_172;
  v30 = 65296;
  if ( v28 < 0xFF10u )
  {
    v30 = 1632;
    if ( v28 >= 0x660u )
    {
      if ( v28 < 0x66Au )
        goto LABEL_172;
      v30 = 1776;
      if ( v28 >= 0x6F0u )
      {
        if ( v28 < 0x6FAu )
          goto LABEL_172;
        v30 = 2406;
        if ( v28 >= 0x966u )
        {
          if ( v28 < 0x970u )
            goto LABEL_172;
          v30 = 2534;
          if ( v28 >= 0x9E6u )
          {
            if ( v28 < 0x9F0u )
              goto LABEL_172;
            v30 = 2662;
            if ( v28 >= 0xA66u )
            {
              if ( v28 < 0xA70u )
                goto LABEL_172;
              v30 = 2790;
              if ( v28 >= 0xAE6u )
              {
                if ( v28 < 0xAF0u )
                  goto LABEL_172;
                v30 = 2918;
                if ( v28 >= 0xB66u )
                {
                  if ( v28 < 0xB70u )
                    goto LABEL_172;
                  v30 = 3174;
                  if ( v28 >= 0xC66u )
                  {
                    if ( v28 < 0xC70u )
                      goto LABEL_172;
                    v30 = 3302;
                    if ( v28 >= 0xCE6u )
                    {
                      if ( v28 < 0xCF0u
                        || (v30 = 3430, v28 >= 0xD66u)
                        && (v28 < 0xD70u
                         || (v30 = 3664, v28 >= 0xE50u)
                         && (v28 < 0xE5Au
                          || (v30 = 3792, v28 >= 0xED0u)
                          && (v28 < 0xEDAu
                           || (v30 = 3872, v28 >= 0xF20u)
                           && (v28 < 0xF2Au
                            || (v30 = 4160, v28 >= 0x1040u)
                            && (v28 < 0x104Au
                             || (v30 = 6112, v28 >= 0x17E0u)
                             && (v28 < 0x17EAu || (v30 = 6160, v28 >= 0x1810u) && v28 < 0x181Au)))))) )
                      {
LABEL_172:
                        v33 = v28 - v30;
                        goto LABEL_209;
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
    goto LABEL_210;
  }
  if ( v28 < 0xFF1Au )
    goto LABEL_172;
  v33 = 0xFFFFFFFF;
LABEL_209:
  if ( v33 == -1 )
  {
LABEL_210:
    v34 = v28;
    if ( v28 >= 0x41u && v28 <= 0x5Au )
    {
      v35 = v28 - 97;
      goto LABEL_214;
    }
    v35 = v28 - 97;
    if ( v35 > 0x19 )
    {
      v33 = 0xFFFFFFFF;
    }
    else
    {
LABEL_214:
      if ( v35 <= 0x19 )
        v34 = v28 - 32;
      v33 = v34 - 55;
    }
  }
  if ( v33 < 0xA )
  {
    v31 = 1;
    v53 = v33 + 10 * v53;
    if ( v53 <= 5200 )
    {
      v28 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
      C[0] = v28;
      v30 = 48;
      goto LABEL_169;
    }
    v53 = 5201;
  }
  while ( 2 )
  {
    v36 = 48;
    if ( v28 < 0x30u )
      goto LABEL_262;
    if ( v28 < 0x3Au )
      goto LABEL_224;
    v36 = 65296;
    if ( v28 < 0xFF10u )
    {
      v36 = 1632;
      if ( v28 >= 0x660u )
      {
        if ( v28 < 0x66Au )
          goto LABEL_224;
        v36 = 1776;
        if ( v28 >= 0x6F0u )
        {
          if ( v28 < 0x6FAu )
            goto LABEL_224;
          v36 = 2406;
          if ( v28 >= 0x966u )
          {
            if ( v28 < 0x970u )
              goto LABEL_224;
            v36 = 2534;
            if ( v28 >= 0x9E6u )
            {
              if ( v28 < 0x9F0u )
                goto LABEL_224;
              v36 = 2662;
              if ( v28 >= 0xA66u )
              {
                if ( v28 < 0xA70u )
                  goto LABEL_224;
                v36 = 2790;
                if ( v28 >= 0xAE6u )
                {
                  if ( v28 < 0xAF0u )
                    goto LABEL_224;
                  v36 = 2918;
                  if ( v28 >= 0xB66u )
                  {
                    if ( v28 < 0xB70u )
                      goto LABEL_224;
                    v36 = 3174;
                    if ( v28 >= 0xC66u )
                    {
                      if ( v28 < 0xC70u )
                        goto LABEL_224;
                      v36 = 3302;
                      if ( v28 >= 0xCE6u )
                      {
                        if ( v28 < 0xCF0u
                          || (v36 = 3430, v28 >= 0xD66u)
                          && (v28 < 0xD70u
                           || (v36 = 3664, v28 >= 0xE50u)
                           && (v28 < 0xE5Au
                            || (v36 = 3792, v28 >= 0xED0u)
                            && (v28 < 0xEDAu
                             || (v36 = 3872, v28 >= 0xF20u)
                             && (v28 < 0xF2Au
                              || (v36 = 4160, v28 >= 0x1040u)
                              && (v28 < 0x104Au
                               || (v36 = 6112, v28 >= 0x17E0u)
                               && (v28 < 0x17EAu || (v36 = 6160, v28 >= 0x1810u) && v28 < 0x181Au)))))) )
                        {
LABEL_224:
                          v37 = v28 - v36;
                          goto LABEL_261;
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
      goto LABEL_262;
    }
    if ( v28 < 0xFF1Au )
      goto LABEL_224;
    v37 = 0xFFFFFFFF;
LABEL_261:
    if ( v37 == -1 )
    {
LABEL_262:
      v38 = v28;
      if ( v28 >= 0x41u && v28 <= 0x5Au )
      {
        v39 = v28 - 97;
        goto LABEL_266;
      }
      v39 = v28 - 97;
      if ( (unsigned int)(v38 - 97) > 0x19 )
      {
        v37 = 0xFFFFFFFF;
      }
      else
      {
LABEL_266:
        if ( v39 <= 0x19 )
          v38 -= 32;
        v37 = v38 - 55;
      }
    }
    if ( v37 < 0xA )
    {
      v28 = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
      C[0] = v28;
      continue;
    }
    break;
  }
  if ( v29 )
    v53 = -v53;
  if ( v31 != 0 )
  {
LABEL_277:
    v26 = v53;
    goto LABEL_278;
  }
  if ( (unsigned __int8)`<lambda_fd76cae15b6f790020ebaa7b78a868c2>::operator()`(v45) != 0 )
  {
    C[0] = __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<wchar_t>>::get(a2);
    goto LABEL_277;
  }
  return 7;
}
