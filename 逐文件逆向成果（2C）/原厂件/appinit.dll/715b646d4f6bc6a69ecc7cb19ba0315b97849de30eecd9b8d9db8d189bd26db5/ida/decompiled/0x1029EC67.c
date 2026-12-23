int __cdecl __crt_strtox::parse_integer<unsigned __int64,__crt_strtox::c_string_character_source<wchar_t>>(
        __crt_locale_pointers *a1,
        wint_t *a2,
        wint_t **a3,
        int a4,
        unsigned __int8 a5)
{
  int v5; // ebx
  int v6; // edi
  wint_t v8; // si
  wint_t *i; // eax
  wint_t *v10; // edx
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  unsigned int v14; // ecx
  int v15; // eax
  unsigned __int64 v16; // rcx
  unsigned int v17; // edi
  int v18; // eax
  int v19; // edi
  unsigned int v20; // eax
  unsigned int v21; // edx
  unsigned __int64 v22; // kr00_8
  int v23; // eax
  unsigned __int64 v24; // [esp-4h] [ebp-C8h]
  _DWORD v25[3]; // [esp+Ch] [ebp-B8h] BYREF
  char v26; // [esp+18h] [ebp-ACh]
  wint_t *v27; // [esp+1Ch] [ebp-A8h]
  unsigned int v28; // [esp+20h] [ebp-A4h]
  __int64 v29; // [esp+24h] [ebp-A0h]
  unsigned __int64 v30; // [esp+2Ch] [ebp-98h]
  int v31; // [esp+34h] [ebp-90h]
  int v32; // [esp+38h] [ebp-8Ch]
  int v33; // [esp+3Ch] [ebp-88h]
  int v34; // [esp+40h] [ebp-84h]
  int v35; // [esp+44h] [ebp-80h]
  int v36; // [esp+48h] [ebp-7Ch]
  int v37; // [esp+4Ch] [ebp-78h]
  int v38; // [esp+50h] [ebp-74h]
  int v39; // [esp+54h] [ebp-70h]
  int v40; // [esp+58h] [ebp-6Ch]
  int v41; // [esp+5Ch] [ebp-68h]
  int v42; // [esp+60h] [ebp-64h]
  int v43; // [esp+64h] [ebp-60h]
  int v44; // [esp+68h] [ebp-5Ch]
  int v45; // [esp+6Ch] [ebp-58h]
  int v46; // [esp+70h] [ebp-54h]
  int v47; // [esp+74h] [ebp-50h]
  int v48; // [esp+78h] [ebp-4Ch]
  int v49; // [esp+7Ch] [ebp-48h]
  int v50; // [esp+80h] [ebp-44h]
  int v51; // [esp+84h] [ebp-40h]
  int v52; // [esp+88h] [ebp-3Ch]
  int v53; // [esp+8Ch] [ebp-38h]
  int v54; // [esp+90h] [ebp-34h]
  int v55; // [esp+94h] [ebp-30h]
  int v56; // [esp+98h] [ebp-2Ch]
  int v57; // [esp+9Ch] [ebp-28h]
  int v58; // [esp+A0h] [ebp-24h]
  int v59; // [esp+A4h] [ebp-20h]
  int v60; // [esp+A8h] [ebp-1Ch]
  int v61; // [esp+ACh] [ebp-18h]
  int v62; // [esp+B0h] [ebp-14h]
  unsigned int v63[3]; // [esp+B4h] [ebp-10h]
  __crt_strtox *v64; // [esp+C0h] [ebp-4h]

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
  v63[2] = 0;
  v63[0] = 0;
  v27 = a2;
  v8 = *a2;
  for ( i = a2 + 1; ; i = a2 + 1 )
  {
    a2 = i;
    if ( iswctype(v8, 8u) == 0 )
      break;
    v8 = *a2;
  }
  v64 = (__crt_strtox *)a5;
  if ( v8 == 45 )
  {
    v64 = (__crt_strtox *)(a5 | 2);
  }
  else if ( v8 != 43 )
  {
    v10 = a2;
    goto LABEL_18;
  }
  v8 = *a2;
  v10 = ++a2;
LABEL_18:
  v63[1] = 58;
  v11 = 65296;
  v31 = 1642;
  v62 = 1776;
  v61 = 1786;
  v60 = 2406;
  v59 = 2416;
  v58 = 2534;
  v57 = 2544;
  v56 = 2662;
  v55 = 2672;
  v54 = 2790;
  v53 = 2800;
  v52 = 2918;
  v51 = 2928;
  v50 = 3174;
  v49 = 3184;
  v48 = 3302;
  v47 = 3312;
  v46 = 3430;
  v45 = 3440;
  v44 = 3664;
  v43 = 3674;
  v42 = 3792;
  v41 = 3802;
  v40 = 3872;
  v39 = 3882;
  v38 = 4160;
  v37 = 4170;
  v36 = 6112;
  v35 = 6122;
  v34 = 6160;
  v33 = 6170;
  v32 = 65306;
  if ( v5 == 0 || v5 == 16 )
  {
    if ( v8 >= 0x30u )
    {
      if ( v8 < LOWORD(v63[1]) )
      {
        v12 = v8 - 48;
        goto LABEL_61;
      }
      if ( v8 >= 0xFF10u )
      {
        if ( v8 >= (unsigned __int16)v32 )
        {
          v12 = -1;
LABEL_61:
          if ( v12 != -1 )
            goto LABEL_70;
          goto LABEL_62;
        }
LABEL_29:
        v12 = v8 - v11;
        goto LABEL_61;
      }
      if ( v8 >= 0x660u )
      {
        if ( v8 < (unsigned __int16)v31 )
        {
          v12 = v8 - 1632;
          goto LABEL_61;
        }
        v11 = v62;
        if ( v8 >= (unsigned __int16)v62 )
        {
          if ( v8 < (unsigned __int16)v61 )
            goto LABEL_29;
          v11 = v60;
          if ( v8 >= (unsigned __int16)v60 )
          {
            if ( v8 < (unsigned __int16)v59 )
              goto LABEL_29;
            v11 = v58;
            if ( v8 >= (unsigned __int16)v58 )
            {
              if ( v8 < (unsigned __int16)v57 )
                goto LABEL_29;
              v11 = v56;
              if ( v8 >= (unsigned __int16)v56 )
              {
                if ( v8 < (unsigned __int16)v55 )
                  goto LABEL_29;
                v11 = v54;
                if ( v8 >= (unsigned __int16)v54 )
                {
                  if ( v8 < (unsigned __int16)v53 )
                    goto LABEL_29;
                  v11 = v52;
                  if ( v8 >= (unsigned __int16)v52 )
                  {
                    if ( v8 < (unsigned __int16)v51 )
                      goto LABEL_29;
                    v11 = v50;
                    if ( v8 >= (unsigned __int16)v50 )
                    {
                      if ( v8 < (unsigned __int16)v49 )
                        goto LABEL_29;
                      v11 = v48;
                      if ( v8 >= (unsigned __int16)v48 )
                      {
                        if ( v8 < (unsigned __int16)v47 )
                          goto LABEL_29;
                        v11 = v46;
                        if ( v8 >= (unsigned __int16)v46 )
                        {
                          if ( v8 < (unsigned __int16)v45 )
                            goto LABEL_29;
                          v11 = v44;
                          if ( v8 >= (unsigned __int16)v44 )
                          {
                            if ( v8 < (unsigned __int16)v43 )
                              goto LABEL_29;
                            v11 = v42;
                            if ( v8 >= (unsigned __int16)v42 )
                            {
                              if ( v8 < (unsigned __int16)v41 )
                                goto LABEL_29;
                              v11 = v40;
                              if ( v8 >= (unsigned __int16)v40 )
                              {
                                if ( v8 < (unsigned __int16)v39 )
                                  goto LABEL_29;
                                v11 = v38;
                                if ( v8 >= (unsigned __int16)v38 )
                                {
                                  if ( v8 < (unsigned __int16)v37 )
                                    goto LABEL_29;
                                  v11 = v36;
                                  if ( v8 >= (unsigned __int16)v36 )
                                  {
                                    if ( v8 < (unsigned __int16)v35 )
                                      goto LABEL_29;
                                    v11 = v34;
                                    if ( v8 >= (unsigned __int16)v34 && v8 < (unsigned __int16)v33 )
                                      goto LABEL_29;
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
LABEL_62:
    v13 = v8;
    if ( v8 >= 0x41u && v8 <= 0x5Au )
    {
      v14 = v8 - 97;
LABEL_66:
      if ( v14 <= 0x19 )
        v13 = v8 - 32;
      v12 = v13 - 55;
      goto LABEL_70;
    }
    v14 = v8 - 97;
    if ( v14 <= 0x19 )
      goto LABEL_66;
    v12 = -1;
LABEL_70:
    if ( v12 != 0 )
    {
      if ( v5 == 0 )
      {
        v5 = 10;
        a4 = 10;
      }
    }
    else
    {
      v15 = *v10;
      a2 = v10 + 1;
      if ( v15 == 120 || v15 == 88 )
      {
        if ( v5 == 0 )
        {
          v5 = 16;
          a4 = 16;
        }
        v8 = v10[1];
        a2 = v10 + 2;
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
          v15);
      }
    }
  }
  v29 = v5;
  v30 = 0xFFFFFFFFFFFFFFFFuLL % v5;
  v16 = 0xFFFFFFFFFFFFFFFFuLL / v5;
  v63[1] = HIDWORD(v16);
  v28 = v16;
  while ( 1 )
  {
    if ( v8 >= 0x30u )
    {
      if ( v8 < 0x3Au )
      {
        v17 = v8 - 48;
        goto LABEL_122;
      }
      v18 = 65296;
      if ( v8 >= 0xFF10u )
      {
        if ( v8 < (unsigned __int16)v32 )
LABEL_88:
          v17 = v8 - v18;
        else
          v17 = 0xFFFFFFFF;
LABEL_122:
        if ( v17 != -1 )
          goto LABEL_131;
        goto LABEL_123;
      }
      v18 = 1632;
      if ( v8 >= 0x660u )
      {
        if ( v8 < (unsigned __int16)v31 )
          goto LABEL_88;
        v18 = v62;
        if ( v8 >= (unsigned __int16)v62 )
        {
          if ( v8 < (unsigned __int16)v61 )
            goto LABEL_88;
          v18 = v60;
          if ( v8 >= (unsigned __int16)v60 )
          {
            if ( v8 < (unsigned __int16)v59 )
              goto LABEL_88;
            v18 = v58;
            if ( v8 >= (unsigned __int16)v58 )
            {
              if ( v8 < (unsigned __int16)v57 )
                goto LABEL_88;
              v18 = v56;
              if ( v8 >= (unsigned __int16)v56 )
              {
                if ( v8 < (unsigned __int16)v55 )
                  goto LABEL_88;
                v18 = v54;
                if ( v8 >= (unsigned __int16)v54 )
                {
                  if ( v8 < (unsigned __int16)v53 )
                    goto LABEL_88;
                  v18 = v52;
                  if ( v8 >= (unsigned __int16)v52 )
                  {
                    if ( v8 < (unsigned __int16)v51 )
                      goto LABEL_88;
                    v18 = v50;
                    if ( v8 >= (unsigned __int16)v50 )
                    {
                      if ( v8 < (unsigned __int16)v49 )
                        goto LABEL_88;
                      v18 = v48;
                      if ( v8 >= (unsigned __int16)v48 )
                      {
                        if ( v8 < (unsigned __int16)v47 )
                          goto LABEL_88;
                        v18 = v46;
                        if ( v8 >= (unsigned __int16)v46 )
                        {
                          if ( v8 < (unsigned __int16)v45 )
                            goto LABEL_88;
                          v18 = v44;
                          if ( v8 >= (unsigned __int16)v44 )
                          {
                            if ( v8 < (unsigned __int16)v43 )
                              goto LABEL_88;
                            v18 = v42;
                            if ( v8 >= (unsigned __int16)v42 )
                            {
                              if ( v8 < (unsigned __int16)v41 )
                                goto LABEL_88;
                              v18 = v40;
                              if ( v8 >= (unsigned __int16)v40 )
                              {
                                if ( v8 < (unsigned __int16)v39 )
                                  goto LABEL_88;
                                v18 = v38;
                                if ( v8 >= (unsigned __int16)v38 )
                                {
                                  if ( v8 < (unsigned __int16)v37 )
                                    goto LABEL_88;
                                  v18 = v36;
                                  if ( v8 >= (unsigned __int16)v36 )
                                  {
                                    if ( v8 < (unsigned __int16)v35 )
                                      goto LABEL_88;
                                    v18 = v34;
                                    if ( v8 >= (unsigned __int16)v34 && v8 < (unsigned __int16)v33 )
                                      goto LABEL_88;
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
LABEL_123:
    v19 = v8;
    if ( v8 < 0x41u || v8 > 0x5Au )
    {
      v20 = v8 - 97;
      if ( v20 > 0x19 )
      {
        v17 = 0xFFFFFFFF;
        goto LABEL_131;
      }
    }
    else
    {
      v20 = v8 - 97;
    }
    if ( v20 <= 0x19 )
      v19 = v8 - 32;
    v17 = v19 - 55;
LABEL_131:
    if ( v17 == -1 || v17 >= a4 )
      break;
    v21 = (unsigned int)v64 | 8;
    v64 = (__crt_strtox *)((unsigned int)v64 | 8);
    if ( __PAIR64__(v63[0], v63[2]) < v16 || *(_QWORD *)&v63[1] == __PAIR64__(v16, v63[0]) && v17 <= v30 )
    {
      v22 = v17 + v29 * __PAIR64__(v63[0], v63[2]);
      v63[2] = v17 + v29 * v63[2];
      v63[0] = HIDWORD(v22);
    }
    else
    {
      v64 = (__crt_strtox *)(v21 | 4);
    }
    v16 = __PAIR64__(v63[1], v28);
    v8 = *a2++;
  }
  __crt_strtox::c_string_character_source<wchar_t>::unget((__crt_strtox::c_string_character_source<wchar_t> *)&a2, v8);
  if ( ((unsigned __int8)v64 & 8) == 0 )
  {
    a2 = v27;
    v23 = 0;
    goto LABEL_147;
  }
  v6 = v63[2];
  LODWORD(v24) = v63[0];
  if ( __crt_strtox::is_overflow_condition<unsigned __int64>(v64, v63[2], v24) != 0 )
  {
    *_errno() = 34;
    if ( ((unsigned __int8)v64 & 1) != 0 )
    {
      if ( ((unsigned __int8)v64 & 2) != 0 )
        v23 = 0;
      else
        v23 = -1;
LABEL_147:
      v6 = v23;
    }
    else
    {
      v6 = -1;
    }
  }
  else if ( ((unsigned __int8)v64 & 2) != 0 )
  {
    v6 = -v6;
  }
  if ( v26 != 0 )
    *(_DWORD *)(v25[0] + 848) &= ~2u;
LABEL_7:
  if ( a3 != nullptr )
    *a3 = a2;
  return v6;
}
