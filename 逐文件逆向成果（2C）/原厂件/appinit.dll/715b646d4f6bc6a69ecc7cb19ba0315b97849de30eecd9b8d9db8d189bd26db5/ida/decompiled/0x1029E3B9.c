unsigned int __cdecl __crt_strtox::parse_integer<unsigned long,__crt_strtox::c_string_character_source<wchar_t>>(
        __crt_locale_pointers *a1,
        wint_t *a2,
        wint_t **a3,
        int a4,
        unsigned __int8 a5)
{
  unsigned int v5; // edi
  unsigned int v6; // ebx
  wint_t *v8; // eax
  wint_t v9; // si
  int v10; // ebx
  wint_t *v11; // edx
  int v12; // ecx
  int v13; // eax
  int v14; // eax
  unsigned int v15; // ecx
  int v16; // eax
  unsigned int v17; // edx
  unsigned int v18; // edi
  int v19; // ecx
  unsigned int v20; // eax
  int v21; // eax
  unsigned int v22; // ecx
  unsigned int v23; // esi
  int v24; // [esp-8h] [ebp-B0h]
  _DWORD v25[3]; // [esp+8h] [ebp-A0h] BYREF
  char v26; // [esp+14h] [ebp-94h]
  wint_t *v27; // [esp+18h] [ebp-90h]
  int v28; // [esp+1Ch] [ebp-8Ch]
  int v29; // [esp+20h] [ebp-88h]
  int v30; // [esp+24h] [ebp-84h]
  int v31; // [esp+28h] [ebp-80h]
  int v32; // [esp+2Ch] [ebp-7Ch]
  int v33; // [esp+30h] [ebp-78h]
  int v34; // [esp+34h] [ebp-74h]
  int v35; // [esp+38h] [ebp-70h]
  int v36; // [esp+3Ch] [ebp-6Ch]
  int v37; // [esp+40h] [ebp-68h]
  int v38; // [esp+44h] [ebp-64h]
  int v39; // [esp+48h] [ebp-60h]
  int v40; // [esp+4Ch] [ebp-5Ch]
  int v41; // [esp+50h] [ebp-58h]
  int v42; // [esp+54h] [ebp-54h]
  int v43; // [esp+58h] [ebp-50h]
  int v44; // [esp+5Ch] [ebp-4Ch]
  int v45; // [esp+60h] [ebp-48h]
  int v46; // [esp+64h] [ebp-44h]
  int v47; // [esp+68h] [ebp-40h]
  int v48; // [esp+6Ch] [ebp-3Ch]
  int v49; // [esp+70h] [ebp-38h]
  int v50; // [esp+74h] [ebp-34h]
  int v51; // [esp+78h] [ebp-30h]
  int v52; // [esp+7Ch] [ebp-2Ch]
  int v53; // [esp+80h] [ebp-28h]
  int v54; // [esp+84h] [ebp-24h]
  int v55; // [esp+88h] [ebp-20h]
  int v56; // [esp+8Ch] [ebp-1Ch]
  int v57; // [esp+90h] [ebp-18h]
  int v58; // [esp+94h] [ebp-14h]
  int v59; // [esp+98h] [ebp-10h]
  int v60; // [esp+9Ch] [ebp-Ch]
  int v61; // [esp+A0h] [ebp-8h]
  unsigned int v62; // [esp+A4h] [ebp-4h]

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
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v25, a1);
  v8 = a2;
  v62 = 0;
  v27 = a2;
  while ( 1 )
  {
    v9 = *v8;
    a2 = v8 + 1;
    if ( iswctype(v9, 8u) == 0 )
      break;
    v8 = a2;
  }
  v10 = a5;
  if ( v9 == 45 )
  {
    v10 = a5 | 2;
  }
  else if ( v9 != 43 )
  {
    v11 = a2;
    goto LABEL_18;
  }
  v9 = *a2;
  v11 = ++a2;
LABEL_18:
  v28 = 58;
  v61 = 1632;
  v60 = 1642;
  v59 = 1776;
  v58 = 1786;
  v57 = 2406;
  v56 = 2416;
  v55 = 2534;
  v54 = 2544;
  v53 = 2662;
  v52 = 2672;
  v51 = 2790;
  v50 = 2800;
  v49 = 2918;
  v48 = 2928;
  v47 = 3174;
  v46 = 3184;
  v45 = 3302;
  v44 = 3312;
  v43 = 3430;
  v42 = 3440;
  v41 = 3664;
  v40 = 3674;
  v39 = 3792;
  v38 = 3802;
  v37 = 3872;
  v36 = 3882;
  v35 = 4160;
  v34 = 4170;
  v33 = 6112;
  v32 = 6122;
  v31 = 6160;
  v30 = 6170;
  v29 = 65306;
  v12 = 48;
  if ( v5 == 0 || v5 == 16 )
  {
    if ( v9 >= 0x30u )
    {
      if ( v9 < (unsigned __int16)v28 )
        goto LABEL_22;
      if ( v9 >= 0xFF10u )
      {
        if ( v9 >= (unsigned __int16)v29 )
          v13 = -1;
        else
          v13 = v9 - 65296;
LABEL_60:
        if ( v13 != -1 )
          goto LABEL_69;
        goto LABEL_61;
      }
      v12 = v61;
      if ( v9 >= (unsigned __int16)v61 )
      {
        if ( v9 < (unsigned __int16)v60 )
          goto LABEL_22;
        v12 = v59;
        if ( v9 >= (unsigned __int16)v59 )
        {
          if ( v9 < (unsigned __int16)v58 )
            goto LABEL_22;
          v12 = v57;
          if ( v9 >= (unsigned __int16)v57 )
          {
            if ( v9 < (unsigned __int16)v56 )
              goto LABEL_22;
            v12 = v55;
            if ( v9 >= (unsigned __int16)v55 )
            {
              if ( v9 < (unsigned __int16)v54 )
                goto LABEL_22;
              v12 = v53;
              if ( v9 >= (unsigned __int16)v53 )
              {
                if ( v9 < (unsigned __int16)v52 )
                  goto LABEL_22;
                v12 = v51;
                if ( v9 >= (unsigned __int16)v51 )
                {
                  if ( v9 < (unsigned __int16)v50 )
                    goto LABEL_22;
                  v12 = v49;
                  if ( v9 >= (unsigned __int16)v49 )
                  {
                    if ( v9 < (unsigned __int16)v48 )
                      goto LABEL_22;
                    v12 = v47;
                    if ( v9 >= (unsigned __int16)v47 )
                    {
                      if ( v9 < (unsigned __int16)v46 )
                        goto LABEL_22;
                      v12 = v45;
                      if ( v9 >= (unsigned __int16)v45 )
                      {
                        if ( v9 < (unsigned __int16)v44
                          || (v12 = v43, v9 >= (unsigned __int16)v43)
                          && (v9 < (unsigned __int16)v42
                           || (v12 = v41, v9 >= (unsigned __int16)v41)
                           && (v9 < (unsigned __int16)v40
                            || (v12 = v39, v9 >= (unsigned __int16)v39)
                            && (v9 < (unsigned __int16)v38
                             || (v12 = v37, v9 >= (unsigned __int16)v37)
                             && (v9 < (unsigned __int16)v36
                              || (v12 = v35, v9 >= (unsigned __int16)v35)
                              && (v9 < (unsigned __int16)v34
                               || (v12 = v33, v9 >= (unsigned __int16)v33)
                               && (v9 < (unsigned __int16)v32
                                || (v12 = v31, v9 >= (unsigned __int16)v31) && v9 < (unsigned __int16)v30)))))) )
                        {
LABEL_22:
                          v13 = v9 - v12;
                          goto LABEL_60;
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
LABEL_61:
    v14 = v9;
    if ( v9 >= 0x41u && v9 <= 0x5Au )
    {
      v15 = v9 - 97;
LABEL_65:
      if ( v15 <= 0x19 )
        v14 = v9 - 32;
      v13 = v14 - 55;
      goto LABEL_69;
    }
    v15 = v9 - 97;
    if ( v15 <= 0x19 )
      goto LABEL_65;
    v13 = -1;
LABEL_69:
    if ( v13 != 0 )
    {
      if ( v5 == 0 )
      {
        v5 = 10;
        a4 = 10;
      }
    }
    else
    {
      v16 = *v11;
      a2 = v11 + 1;
      if ( v16 == 120 || v16 == 88 )
      {
        if ( v5 == 0 )
        {
          v5 = 16;
          a4 = 16;
        }
        v9 = v11[1];
        a2 = v11 + 2;
      }
      else
      {
        if ( v5 == 0 )
        {
          v5 = 8;
          a4 = 8;
        }
        __crt_strtox::c_string_character_source<wchar_t>::unget(
          (__crt_strtox::c_string_character_source<wchar_t> *)&a2,
          v16);
      }
    }
  }
  v17 = 0xFFFFFFFF % v5;
  v18 = 0xFFFFFFFF / v5;
  while ( 1 )
  {
    v19 = 48;
    if ( v9 >= 0x30u )
    {
      if ( v9 < 0x3Au )
        goto LABEL_83;
      v19 = 65296;
      if ( v9 >= 0xFF10u )
      {
        if ( v9 < (unsigned __int16)v29 )
LABEL_83:
          v20 = v9 - v19;
        else
          v20 = 0xFFFFFFFF;
        if ( v20 != -1 )
          goto LABEL_129;
        goto LABEL_121;
      }
      v19 = v61;
      if ( v9 >= (unsigned __int16)v61 )
      {
        if ( v9 < (unsigned __int16)v60 )
          goto LABEL_83;
        v19 = v59;
        if ( v9 >= (unsigned __int16)v59 )
        {
          if ( v9 < (unsigned __int16)v58 )
            goto LABEL_83;
          v19 = v57;
          if ( v9 >= (unsigned __int16)v57 )
          {
            if ( v9 < (unsigned __int16)v56 )
              goto LABEL_83;
            v19 = v55;
            if ( v9 >= (unsigned __int16)v55 )
            {
              if ( v9 < (unsigned __int16)v54 )
                goto LABEL_83;
              v19 = v53;
              if ( v9 >= (unsigned __int16)v53 )
              {
                if ( v9 < (unsigned __int16)v52 )
                  goto LABEL_83;
                v19 = v51;
                if ( v9 >= (unsigned __int16)v51 )
                {
                  if ( v9 < (unsigned __int16)v50 )
                    goto LABEL_83;
                  v19 = v49;
                  if ( v9 >= (unsigned __int16)v49 )
                  {
                    if ( v9 < (unsigned __int16)v48 )
                      goto LABEL_83;
                    v19 = v47;
                    if ( v9 >= (unsigned __int16)v47 )
                    {
                      if ( v9 < (unsigned __int16)v46 )
                        goto LABEL_83;
                      v19 = v45;
                      if ( v9 >= (unsigned __int16)v45 )
                      {
                        if ( v9 < (unsigned __int16)v44 )
                          goto LABEL_83;
                        v19 = v43;
                        if ( v9 >= (unsigned __int16)v43 )
                        {
                          if ( v9 < (unsigned __int16)v42 )
                            goto LABEL_83;
                          v19 = v41;
                          if ( v9 >= (unsigned __int16)v41 )
                          {
                            if ( v9 < (unsigned __int16)v40 )
                              goto LABEL_83;
                            v19 = v39;
                            if ( v9 >= (unsigned __int16)v39 )
                            {
                              if ( v9 < (unsigned __int16)v38 )
                                goto LABEL_83;
                              v19 = v37;
                              if ( v9 >= (unsigned __int16)v37 )
                              {
                                if ( v9 < (unsigned __int16)v36 )
                                  goto LABEL_83;
                                v19 = v35;
                                if ( v9 >= (unsigned __int16)v35 )
                                {
                                  if ( v9 < (unsigned __int16)v34 )
                                    goto LABEL_83;
                                  v19 = v33;
                                  if ( v9 >= (unsigned __int16)v33 )
                                  {
                                    if ( v9 < (unsigned __int16)v32 )
                                      goto LABEL_83;
                                    v19 = v31;
                                    if ( v9 >= (unsigned __int16)v31 && v9 < (unsigned __int16)v30 )
                                      goto LABEL_83;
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
LABEL_121:
    v21 = v9;
    if ( v9 < 0x41u || v9 > 0x5Au )
    {
      v22 = v9 - 97;
      if ( v22 > 0x19 )
      {
        v20 = 0xFFFFFFFF;
        goto LABEL_129;
      }
    }
    else
    {
      v22 = v9 - 97;
    }
    if ( v22 <= 0x19 )
      v21 = v9 - 32;
    v20 = v21 - 55;
LABEL_129:
    if ( v20 == -1 || v20 >= a4 )
      break;
    if ( v62 < v18 || v62 == v18 && v20 <= v17 )
    {
      v24 = 8;
      v62 = v20 + a4 * v62;
    }
    else
    {
      v24 = 12;
    }
    v9 = *a2++;
    v10 |= v24;
  }
  __crt_strtox::c_string_character_source<wchar_t>::unget((__crt_strtox::c_string_character_source<wchar_t> *)&a2, v9);
  if ( (v10 & 8) != 0 )
  {
    v23 = v62;
    if ( __crt_strtox::is_overflow_condition<unsigned long>((__crt_strtox *)v10, v62) != 0 )
    {
      *_errno() = 34;
      if ( (v10 & 1) != 0 )
      {
        if ( (v10 & 2) != 0 )
          v6 = 0x80000000;
        else
          v6 = 0x7FFFFFFF;
        goto LABEL_148;
      }
      v23 = 0xFFFFFFFF;
    }
    else if ( (v10 & 2) != 0 )
    {
      v23 = -v23;
    }
    v6 = v23;
  }
  else
  {
    v6 = 0;
    a2 = v27;
  }
LABEL_148:
  if ( v26 != 0 )
    *(_DWORD *)(v25[0] + 848) &= ~2u;
LABEL_7:
  if ( a3 != nullptr )
    *a3 = a2;
  return v6;
}
