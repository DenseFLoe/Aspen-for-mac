__int64 __fastcall input_l(FILE *Stream, unsigned __int8 *a2, __m128i *a3, __int64 a4)
{
  int v5; // r15d
  unsigned __int8 *v6; // r14
  FILE *v7; // rsi
  int v8; // edi
  int v10; // eax
  char *v11; // r8
  _BYTE *v12; // r9
  unsigned __int8 v13; // al
  unsigned int v14; // ebx
  int v15; // r12d
  unsigned int v16; // r13d
  int v17; // eax
  int v18; // ebx
  unsigned __int8 *v19; // r12
  char v20; // si
  char v21; // r14
  int v22; // edi
  int v23; // ebx
  char v24; // dl
  unsigned __int8 v25; // r12
  unsigned __int8 v26; // al
  unsigned __int8 v27; // al
  __int64 v28; // rcx
  char v29; // bl
  int v30; // r15d
  int v31; // esi
  int v32; // eax
  int v33; // eax
  int v34; // esi
  int v35; // eax
  __int64 v36; // rbx
  FILE *v37; // r15
  int v38; // r12d
  int v39; // ecx
  int v40; // eax
  int v41; // r14d
  char v42; // si
  int i; // ecx
  int v44; // eax
  int v45; // esi
  int v46; // eax
  int v47; // r14d
  int v48; // eax
  int v49; // eax
  int j; // ecx
  int v51; // eax
  void *v52; // rsi
  void (__fastcall *v53)(_QWORD, __int64 *, void *, __crt_locale_pointers *); // rax
  bool v54; // cc
  unsigned __int8 *v55; // r14
  char v56; // r12
  int v57; // eax
  bool v58; // zf
  unsigned __int8 v59; // al
  unsigned __int8 v60; // cl
  unsigned __int8 v61; // r9
  unsigned __int64 v62; // r10
  char v63; // cl
  unsigned __int64 v64; // r8
  unsigned __int64 v65; // r8
  char v66; // cl
  __int64 *v67; // rbx
  int v68; // ecx
  int v69; // eax
  int v70; // eax
  int v71; // ecx
  __int64 *v72; // rdx
  FILE *v73; // r12
  int v74; // r14d
  int v75; // r14d
  __int64 *v76; // rax
  __int64 v77; // rsi
  int v78; // r14d
  FILE *v79; // rbx
  __int64 v80; // rsi
  int v81; // ebx
  int v82; // eax
  int v83; // esi
  int v84; // r14d
  FILE *v85; // rbx
  int v86; // esi
  int v87; // ebx
  int v88; // eax
  int v89; // eax
  int v90; // eax
  int v91; // eax
  int v92; // ecx
  FILE *v93; // rdx
  char v94; // [rsp+30h] [rbp-D0h]
  int v95; // [rsp+34h] [rbp-CCh]
  char v96; // [rsp+38h] [rbp-C8h]
  char v97; // [rsp+39h] [rbp-C7h]
  int Character; // [rsp+3Ch] [rbp-C4h]
  char v99; // [rsp+40h] [rbp-C0h]
  int v100; // [rsp+44h] [rbp-BCh]
  int v101; // [rsp+44h] [rbp-BCh]
  int v102; // [rsp+48h] [rbp-B8h]
  unsigned __int8 *v103; // [rsp+50h] [rbp-B0h]
  unsigned __int8 *v104; // [rsp+50h] [rbp-B0h]
  char v105; // [rsp+58h] [rbp-A8h]
  int v106; // [rsp+5Ch] [rbp-A4h]
  int v107; // [rsp+60h] [rbp-A0h]
  int v109; // [rsp+70h] [rbp-90h]
  unsigned int v110; // [rsp+74h] [rbp-8Ch]
  void *Block; // [rsp+78h] [rbp-88h] BYREF
  wchar_t DstCh[2]; // [rsp+80h] [rbp-80h] BYREF
  int v113; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v114; // [rsp+88h] [rbp-78h]
  __int64 *v115; // [rsp+90h] [rbp-70h]
  int v116; // [rsp+98h] [rbp-68h]
  char SrcCh[4]; // [rsp+9Ch] [rbp-64h] BYREF
  __int64 v118; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v119; // [rsp+A8h] [rbp-58h]
  int v120; // [rsp+B0h] [rbp-50h]
  __int64 v121; // [rsp+B8h] [rbp-48h]
  __crt_locale_pointers Locale; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v123; // [rsp+D0h] [rbp-30h]
  char v124; // [rsp+D8h] [rbp-28h]
  _BYTE v125[32]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v126[352]; // [rsp+100h] [rbp+0h] BYREF

  v119 = a4;
  Block = v126;
  v5 = 0;
  v6 = a2;
  v103 = a2;
  v7 = Stream;
  v113 = 0;
  v114 = 0;
  DstCh[0] = 0;
  v8 = 0;
  Character = 0;
  v121 = 0;
  v118 = 350;
  if ( a2 != nullptr && Stream != nullptr )
  {
    if ( (Stream->_flag & 0x40) != 0 )
      goto LABEL_12;
    v10 = fileno(Stream);
    v11 = (char *)&unk_1804D7D30;
    v12 = (unsigned int)(v10 + 2) <= 1
        ? &unk_1804D7D30
        : (_BYTE *)(qword_18054FEF0[(__int64)v10 >> 5] + 88LL * (v10 & 0x1F));
    if ( (v12[56] & 0x7F) == 0 )
    {
      if ( (unsigned int)(v10 + 2) > 1 )
        v11 = (char *)(qword_18054FEF0[(__int64)v10 >> 5] + 88LL * (v10 & 0x1F));
      if ( v11[56] >= 0 )
      {
LABEL_12:
        _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Locale, a3);
        v13 = *v6;
        v14 = 0;
        v97 = 0;
        v15 = 0;
        v95 = 0;
        v110 = 0;
        if ( *v6 == 0 )
        {
LABEL_301:
          v16 = v14;
          goto LABEL_302;
        }
        v16 = 0xFFFFFFFF;
LABEL_14:
        if ( isspace(v13) != 0 )
        {
          --v15;
          while ( 1 )
          {
            v95 = ++v15;
            v17 = unknown_libname_1165(v7);
            v18 = v17;
            if ( v17 == -1 )
              break;
            if ( isspace((unsigned __int8)v17) == 0 )
            {
              ungetc_nolock(v18, v7);
              goto LABEL_19;
            }
          }
          do
LABEL_19:
            ++v6;
          while ( isspace(*v6) != 0 );
          v103 = v6;
          goto LABEL_285;
        }
        if ( *v6 != 37 )
          goto LABEL_279;
        if ( v6[1] == 37 )
        {
          if ( *v6 == 37 && v6[1] == 37 )
            ++v6;
LABEL_279:
          v95 = ++v15;
          v8 = unknown_libname_1165(v7);
          Character = v8;
          v90 = *v6++;
          v103 = v6;
          if ( v90 == v8 )
          {
            if ( isleadbyte((unsigned __int8)v8) == 0 )
              goto LABEL_282;
            v91 = unknown_libname_1165(v7);
            v92 = *v6++;
            v103 = v6;
            if ( v92 == v91 )
              goto LABEL_282;
            if ( v91 != -1 )
              ungetc_nolock(v91, v7);
          }
          if ( v8 == -1 )
            goto $error_return$555;
          v93 = v7;
          goto LABEL_293;
        }
        v19 = v103;
        v106 = 0;
        v102 = 0;
        v107 = 0;
        v105 = 0;
        v99 = 0;
        v96 = 1;
        v94 = 0;
        v20 = 0;
        LOBYTE(v116) = 0;
        v21 = 0;
        v22 = 0;
        do
        {
          v23 = *++v19;
          if ( isdigit(v23) != 0 )
          {
            ++v107;
            v5 = v23 + 2 * (5 * v5 - 24);
            goto LABEL_41;
          }
          if ( v23 != 42 )
          {
            switch ( v23 )
            {
              case 'F':
              case 'N':
LABEL_41:
                v24 = v94;
                continue;
              case 'I':
                v26 = v19[1];
                if ( v26 == 54 && v19[2] == 52 )
                {
                  v19 += 2;
                }
                else
                {
                  if ( v26 == 51 && v19[2] == 50 )
                  {
                    v19 += 2;
                    goto LABEL_41;
                  }
                  v27 = v26 - 88;
                  if ( v27 > 0x20u || (v28 = 0x100821001LL, !_bittest64(&v28, v27)) )
                  {
                    v114 = 0;
                    ++v22;
$DEFAULT_LABEL$547:
                    ++v20;
                    goto LABEL_41;
                  }
                }
                break;
              case 'L':
                ++v96;
                goto LABEL_41;
              case 'h':
                --v96;
                --v21;
                goto LABEL_41;
              case 'l':
                if ( v19[1] != 108 )
                {
                  ++v96;
                  goto LABEL_39;
                }
                ++v19;
                break;
              case 'w':
LABEL_39:
                ++v21;
                goto LABEL_41;
              default:
                goto $DEFAULT_LABEL$547;
            }
            ++v22;
            v114 = 0;
            goto LABEL_41;
          }
          v24 = ++v94;
        }
        while ( v20 == 0 );
        v109 = v22;
        v8 = Character;
        v104 = v19;
        v25 = 0;
        v100 = v5;
        if ( v24 != 0 )
        {
          v115 = nullptr;
        }
        else
        {
          v121 = v119;
          v119 += 8;
          v115 = *(__int64 **)(v119 - 8);
        }
        v29 = 0;
        if ( v21 == 0 )
          v21 = ((*v104 - 67) & 0xEF) != 0 ? -1 : 1;
        v30 = *v104 | 0x20;
        v120 = v30;
        if ( v30 == 110 )
        {
LABEL_71:
          v33 = v107;
          v34 = v100;
          if ( v107 != 0 && v100 == 0 )
            goto LABEL_287;
          if ( v30 > 111 )
          {
            switch ( v30 )
            {
              case 'p':
                v114 = 0;
                ++v109;
                v96 = 1;
                goto LABEL_214;
              case 's':
                v56 = v116;
                v54 = v21 <= 0;
                v55 = v104;
                if ( !v54 )
                  v56 = 1;
                goto $scanit$550;
              case 'u':
                goto LABEL_214;
              case 'x':
                goto LABEL_84;
              case '{':
                v57 = (unsigned __int8)v116;
                if ( v21 > 0 )
                  v57 = 1;
                v55 = v104 + 1;
                v58 = v104[1] == 94;
                v116 = v57;
                if ( v58 )
                {
                  v55 = v104 + 2;
                  v105 = -1;
                }
                memset(v125, 0, sizeof(v125));
                if ( *v55 == 93 )
                {
                  v25 = 93;
                  ++v55;
                  v125[11] = 32;
                }
                v59 = *v55;
                if ( *v55 != 93 )
                {
                  do
                  {
                    ++v55;
                    if ( v59 == 45 && v25 != 0 && (v60 = *v55, *v55 != 93) )
                    {
                      ++v55;
                      if ( v25 >= v60 )
                      {
                        v61 = v25;
                        v25 = v60;
                      }
                      else
                      {
                        v61 = v60;
                      }
                      if ( v25 < v61 )
                      {
                        v62 = v25;
                        do
                        {
                          v63 = v25 & 7;
                          v64 = v62 >> 3;
                          ++v25;
                          ++v62;
                          v125[v64] |= 1 << v63;
                        }
                        while ( v25 < v61 );
                      }
                      v65 = v61;
                      v59 = v61;
                      v25 = 0;
                    }
                    else
                    {
                      v25 = v59;
                      v65 = v59;
                    }
                    v66 = v59 & 7;
                    v59 = *v55;
                    v125[v65 >> 3] |= 1 << v66;
                  }
                  while ( v59 != 93 );
                  v16 = 0xFFFFFFFF;
                }
                if ( *v55 == 0 )
                  goto $error_return$555;
                break;
              default:
                goto LABEL_136;
            }
          }
          else
          {
            if ( v30 == 111 )
              goto LABEL_214;
            if ( v30 != 99 )
            {
              if ( v30 != 100 )
              {
                if ( v30 <= 100 )
                  goto LABEL_136;
                if ( v30 <= 103 )
                {
                  v36 = 0;
                  if ( v8 == 45 )
                  {
                    v36 = 1;
                    *(_BYTE *)Block = 45;
                    goto $f_incwidth$548;
                  }
                  if ( v8 == 43 )
                  {
$f_incwidth$548:
                    v37 = Stream;
                    v34 = v100 - 1;
                    v38 = v95 + 1;
                    v8 = unknown_libname_1165(Stream);
                    Character = v8;
                    v33 = v107;
                  }
                  else
                  {
                    v38 = v95;
                    v37 = Stream;
                  }
                  v39 = (unsigned __int8)v8;
                  if ( v33 == 0 )
                    v34 = -1;
                  v101 = v34;
                  while ( isdigit(v39) != 0 )
                  {
                    v40 = v34--;
                    v101 = v34;
                    if ( v40 == 0 )
                      break;
                    ++v102;
                    *((_BYTE *)Block + v36) = v8;
                    if ( (unsigned int)_check_float_string(++v36, &v118, &Block, v126, &v113) == 0 )
                      goto $error_return$555;
                    ++v38;
                    v8 = unknown_libname_1165(v37);
                    Character = v8;
                    v39 = (unsigned __int8)v8;
                  }
                  v41 = v101;
                  v42 = ***((_BYTE ***)Locale.locinfo + 30);
                  if ( v42 == (_BYTE)v8 )
                  {
                    v41 = v101 - 1;
                    if ( v101 != 0 )
                    {
                      ++v38;
                      v8 = unknown_libname_1165(v37);
                      Character = v8;
                      *((_BYTE *)Block + v36) = v42;
                      if ( (unsigned int)_check_float_string(++v36, &v118, &Block, v126, &v113) == 0 )
                        goto $error_return$555;
                      for ( i = (unsigned __int8)v8; isdigit(i) != 0; i = (unsigned __int8)v8 )
                      {
                        v44 = v41--;
                        if ( v44 == 0 )
                          break;
                        ++v102;
                        *((_BYTE *)Block + v36) = v8;
                        if ( (unsigned int)_check_float_string(++v36, &v118, &Block, v126, &v113) == 0 )
                          goto $error_return$555;
                        ++v38;
                        v8 = unknown_libname_1165(v37);
                        Character = v8;
                      }
                    }
                  }
                  v45 = v102;
                  if ( v102 != 0 && ((v8 - 69) & 0xFFFFFFDF) == 0 )
                  {
                    v46 = v41;
                    v47 = v41 - 1;
                    if ( v46 != 0 )
                    {
                      *((_BYTE *)Block + v36) = 101;
                      if ( (unsigned int)_check_float_string(++v36, &v118, &Block, v126, &v113) == 0 )
                        goto $error_return$555;
                      ++v38;
                      v48 = unknown_libname_1165(v37);
                      v8 = v48;
                      Character = v48;
                      if ( v48 == 45 )
                      {
                        *((_BYTE *)Block + v36) = 45;
                        if ( (unsigned int)_check_float_string(++v36, &v118, &Block, v126, &v113) == 0 )
                          goto $error_return$555;
$f_incwidth2$549:
                        v49 = v47--;
                        if ( v49 != 0 )
                        {
                          ++v38;
                          v8 = unknown_libname_1165(v37);
                          Character = v8;
                        }
                        else
                        {
                          v47 = 0;
                        }
                      }
                      else if ( v48 == 43 )
                      {
                        goto $f_incwidth2$549;
                      }
                      for ( j = (unsigned __int8)v8; isdigit(j) != 0; j = (unsigned __int8)v8 )
                      {
                        v51 = v47--;
                        if ( v51 == 0 )
                          break;
                        ++v45;
                        *((_BYTE *)Block + v36) = v8;
                        if ( (unsigned int)_check_float_string(++v36, &v118, &Block, v126, &v113) == 0 )
                          goto $error_return$555;
                        ++v38;
                        v8 = unknown_libname_1165(v37);
                        Character = v8;
                      }
                    }
                  }
                  v15 = v38 - 1;
                  v95 = v15;
                  if ( v8 != -1 )
                    ungetc_nolock(v8, v37);
                  v5 = 0;
                  if ( v45 == 0 )
                    goto $error_return$555;
                  if ( v94 == 0 )
                  {
                    v52 = Block;
                    ++v110;
                    *((_BYTE *)Block + v36) = 0;
                    v53 = (void (__fastcall *)(_QWORD, __int64 *, void *, __crt_locale_pointers *))DecodePointer(off_1804D7268);
                    v53((unsigned int)(v96 - 1), v115, v52, &Locale);
                  }
LABEL_270:
                  v55 = v104;
                  goto LABEL_275;
                }
                if ( v30 != 105 )
                {
                  if ( v30 == 110 )
                  {
                    v15 = v95;
                    v5 = 0;
                    v35 = v95;
                    if ( v24 == 0 )
                      goto $assign_num$554;
                    goto LABEL_270;
                  }
LABEL_136:
                  v55 = v104;
                  if ( *v104 == v8 )
                  {
                    --v97;
                    v15 = v95;
                    v5 = 0;
                    if ( v24 == 0 )
                      v119 = v121;
                    goto LABEL_275;
                  }
LABEL_287:
                  if ( v8 == -1 )
                    goto $error_return$555;
                  v93 = Stream;
LABEL_293:
                  ungetc_nolock(v8, v93);
                  goto $error_return$555;
                }
                v30 = 100;
LABEL_84:
                if ( v8 == 45 )
                {
                  v99 = 1;
                }
                else if ( v8 != 43 )
                {
                  goto LABEL_182;
                }
                v34 = v100 - 1;
                v100 = v34;
                if ( v34 != 0 || v107 == 0 )
                {
                  v73 = Stream;
                  v74 = ++v95;
                  v8 = unknown_libname_1165(Stream);
                  Character = v8;
LABEL_183:
                  if ( v8 == 48 )
                  {
                    v75 = v74 + 1;
                    v95 = v75;
                    v8 = unknown_libname_1165(v73);
                    Character = v8;
                    if ( (((_BYTE)v8 - 88) & 0xDF) != 0 )
                    {
                      v102 = 1;
                      if ( v30 == 120 )
                      {
                        v95 = --v75;
                        if ( v8 != -1 )
                          ungetc_nolock(v8, v73);
                        v8 = 48;
                        Character = 48;
                      }
                      else
                      {
                        if ( v107 != 0 )
                        {
                          v100 = v34 - 1;
                          if ( v34 == 1 )
                            ++v29;
                        }
                        v30 = 111;
                      }
                    }
                    else
                    {
                      v95 = ++v75;
                      v8 = unknown_libname_1165(v73);
                      Character = v8;
                      if ( v107 != 0 )
                      {
                        v100 = v34 - 2;
                        if ( v34 - 2 < 1 )
                          ++v29;
                      }
                      v30 = 120;
                    }
                    v15 = v75;
                    goto $getnum$553;
                  }
                  goto LABEL_220;
                }
                v29 = 1;
LABEL_182:
                v73 = Stream;
                v74 = v95;
                goto LABEL_183;
              }
LABEL_214:
              if ( v8 == 45 )
              {
                v99 = 1;
              }
              else if ( v8 != 43 )
              {
                goto LABEL_220;
              }
              --v100;
              if ( v34 != 1 || v107 == 0 )
              {
                v15 = ++v95;
                v8 = unknown_libname_1165(Stream);
                Character = v8;
                goto $getnum$553;
              }
              v29 = 1;
LABEL_220:
              v15 = v95;
$getnum$553:
              if ( v109 == 0 )
              {
                v83 = 0;
                if ( v29 == 0 )
                {
                  v84 = v100;
                  v85 = Stream;
                  while ( 1 )
                  {
                    if ( ((v30 - 112) & 0xFFFFFFF7) != 0 )
                    {
                      if ( isdigit((unsigned __int8)v8) == 0 )
                        goto LABEL_258;
                      if ( v30 == 111 )
                      {
                        if ( v8 >= 56 )
                          goto LABEL_258;
                        v86 = 8 * v83;
                      }
                      else
                      {
                        v86 = 10 * v83;
                      }
                    }
                    else
                    {
                      if ( isxdigit((unsigned __int8)v8) == 0 )
                      {
LABEL_258:
                        v95 = --v15;
                        if ( v8 != -1 )
                          ungetc_nolock(v8, v85);
                        v83 = v106;
                        break;
                      }
                      v87 = (char)v8;
                      v88 = isdigit((unsigned __int8)v8);
                      v86 = 16 * v106;
                      v8 = ((char)v8 & 0xFFFFFFDF) - 7;
                      if ( v88 != 0 )
                        v8 = v87;
                      Character = v8;
                    }
                    ++v102;
                    v83 = v8 + v86 - 48;
                    v106 = v83;
                    if ( v107 != 0 && --v84 == 0 )
                      break;
                    v85 = Stream;
                    v95 = ++v15;
                    v8 = unknown_libname_1165(Stream);
                    Character = v8;
                  }
                }
                if ( v99 != 0 )
                  v106 = -v83;
                goto LABEL_263;
              }
              v77 = v114;
              if ( v29 != 0 )
                goto LABEL_241;
              v78 = v100;
              v79 = Stream;
              while ( 1 )
              {
                if ( ((v30 - 112) & 0xFFFFFFF7) != 0 )
                {
                  if ( isdigit((unsigned __int8)v8) == 0 )
                    goto LABEL_238;
                  if ( v30 == 111 )
                  {
                    if ( v8 >= 56 )
                      goto LABEL_238;
                    v80 = 8 * v77;
                  }
                  else
                  {
                    v80 = 10 * v77;
                  }
                }
                else
                {
                  if ( isxdigit((unsigned __int8)v8) == 0 )
                  {
LABEL_238:
                    v95 = --v15;
                    if ( v8 != -1 )
                      ungetc_nolock(v8, v79);
                    v77 = v114;
LABEL_241:
                    if ( v99 != 0 )
                      v114 = -v77;
LABEL_263:
                    v89 = v102;
                    v58 = v30 == 70;
                    v5 = 0;
                    if ( v58 )
                      v89 = 0;
                    if ( v89 == 0 )
                      goto $error_return$555;
                    if ( v94 != 0 )
                      goto LABEL_270;
                    ++v110;
                    v35 = v106;
$assign_num$554:
                    if ( v109 != 0 )
                    {
                      *v115 = v114;
                      goto LABEL_270;
                    }
                    v55 = v104;
                    if ( v96 != 0 )
                      *(_DWORD *)v115 = v35;
                    else
                      *(_WORD *)v115 = v35;
LABEL_275:
                    v7 = Stream;
                    ++v97;
                    v6 = v55 + 1;
                    v103 = v6;
LABEL_282:
                    if ( v8 == -1 && (*v6 != 37 || v6[1] != 110) )
                      goto $error_return$555;
LABEL_285:
                    v13 = *v6;
                    if ( *v6 == 0 )
                      goto $error_return$555;
                    goto LABEL_14;
                  }
                  v114 *= 16;
                  v81 = (char)v8;
                  v82 = isdigit((unsigned __int8)v8);
                  v80 = v114;
                  v8 = ((char)v8 & 0xFFFFFFDF) - 7;
                  if ( v82 != 0 )
                    v8 = v81;
                  Character = v8;
                }
                ++v102;
                v77 = v8 - 48 + v80;
                v114 = v77;
                if ( v107 != 0 && --v78 == 0 )
                  goto LABEL_241;
                v79 = Stream;
                v95 = ++v15;
                v8 = unknown_libname_1165(Stream);
                Character = v8;
              }
            }
            if ( v107 == 0 )
            {
              v107 = 1;
              v34 = v100 + 1;
            }
            v54 = v21 <= 0;
            v55 = v104;
            if ( !v54 )
            {
              v56 = 1;
$scanit$550:
              v67 = v115;
              v68 = --v95;
              if ( v8 != -1 )
              {
                ungetc_nolock(v8, Stream);
LABEL_163:
                v68 = v95;
                goto LABEL_164;
              }
              while ( 1 )
              {
LABEL_164:
                if ( v107 != 0 )
                {
                  v69 = v34--;
                  if ( v69 == 0 )
                    goto LABEL_207;
                }
                v95 = v68 + 1;
                v70 = unknown_libname_1165(Stream);
                v8 = v70;
                Character = v70;
                if ( v70 == -1 )
                  break;
                if ( v30 != 99 )
                {
                  if ( v30 != 115 )
                    goto LABEL_307;
                  if ( (unsigned int)(v70 - 9) <= 4 )
                    break;
                  if ( v70 == 32 )
                  {
LABEL_307:
                    if ( v30 != 123 )
                      break;
                    v71 = v105 ^ (char)v125[(__int64)v70 >> 3];
                    if ( !_bittest(&v71, v70 & 7) )
                      break;
                  }
                }
                if ( v94 != 0 )
                {
                  v67 = (__int64 *)((char *)v67 + 1);
                }
                else
                {
                  if ( v56 != 0 )
                  {
                    SrcCh[0] = v70;
                    if ( isleadbyte((unsigned __int8)v70) != 0 )
                    {
                      ++v95;
                      SrcCh[1] = unknown_libname_1165(Stream);
                    }
                    DstCh[0] = 63;
                    mbtowc_l(DstCh, SrcCh, *((int *)Locale.locinfo + 53), &Locale);
                    v72 = v115;
                    *(_WORD *)v115 = DstCh[0];
                    v115 = (__int64 *)((char *)v72 + 2);
                    goto LABEL_163;
                  }
                  v76 = v115;
                  *(_BYTE *)v115 = v8;
                  v115 = (__int64 *)((char *)v76 + 1);
                }
                v68 = v95;
              }
              --v95;
              if ( v70 != -1 )
                ungetc_nolock(v70, Stream);
LABEL_207:
              if ( v67 != v115 )
              {
                if ( v94 != 0 || (++v110, v30 == 99) )
                {
                  v15 = v95;
                  v5 = 0;
                }
                else
                {
                  v5 = 0;
                  v58 = v56 == 0;
                  v15 = v95;
                  if ( v58 )
                    *(_BYTE *)v115 = 0;
                  else
                    *(_WORD *)v115 = 0;
                }
                goto LABEL_275;
              }
              goto $error_return$555;
            }
          }
          v56 = v116;
          goto $scanit$550;
        }
        if ( v30 == 99 || v30 == 123 )
        {
          ++v95;
          v8 = unknown_libname_1165(Stream);
          Character = v8;
        }
        else
        {
          v31 = v95;
          v29 = 0;
          do
          {
            ++v31;
            v32 = unknown_libname_1165(Stream);
            v8 = v32;
            Character = v32;
          }
          while ( v32 != -1 && isspace((unsigned __int8)v32) != 0 );
          v30 = v120;
          v95 = v31;
        }
        if ( v8 != -1 )
        {
          v24 = v94;
          goto LABEL_71;
        }
$error_return$555:
        if ( v113 == 1 )
          free(Block);
        if ( v8 != -1 )
        {
          v14 = v110;
          goto LABEL_301;
        }
        if ( v110 != 0 || v97 != 0 )
          v16 = v110;
LABEL_302:
        if ( v124 != 0 )
          *(_DWORD *)(v123 + 200) &= ~2u;
        return v16;
      }
    }
  }
  *errno() = 22;
  invalid_parameter_noinfo();
  return 0xFFFFFFFFLL;
}
