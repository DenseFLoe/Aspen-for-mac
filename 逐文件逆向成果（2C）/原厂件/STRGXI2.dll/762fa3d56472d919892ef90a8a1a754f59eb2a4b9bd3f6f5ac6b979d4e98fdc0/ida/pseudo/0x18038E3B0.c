__int64 __fastcall input_s_l(FILE *Stream, unsigned __int8 *a2, __m128i *a3, unsigned int *a4)
{
  unsigned __int8 *v5; // r14
  FILE *v6; // rsi
  int v7; // edi
  int v9; // eax
  char *v10; // r8
  _BYTE *v11; // r9
  unsigned __int8 v12; // al
  unsigned int v13; // ebx
  int v14; // r12d
  unsigned int v15; // r13d
  int v16; // eax
  int v17; // ebx
  unsigned __int8 *v18; // r12
  int v19; // r15d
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
  __int64 *v35; // rcx
  unsigned int *v36; // r8
  __int64 v37; // rax
  int v38; // eax
  __int64 v39; // rbx
  FILE *v40; // r15
  int v41; // r12d
  int v42; // eax
  int v43; // r14d
  char v44; // si
  int j; // ecx
  int v46; // eax
  int v47; // esi
  int v48; // eax
  int v49; // r14d
  int v50; // eax
  int v51; // r15d
  int v52; // eax
  int k; // ecx
  int v54; // eax
  void *v55; // rsi
  void (__fastcall *v56)(_QWORD, __int64 *, void *, __crt_locale_pointers *); // rax
  bool v57; // cc
  unsigned __int8 *v58; // r14
  char v59; // r12
  int v60; // eax
  bool v61; // zf
  unsigned __int8 v62; // al
  unsigned __int8 v63; // cl
  unsigned __int8 v64; // r9
  unsigned __int64 v65; // r10
  char v66; // cl
  unsigned __int64 v67; // r8
  __int64 *v68; // rbx
  int v69; // ecx
  int v70; // eax
  int v71; // eax
  int v72; // ecx
  __int64 v73; // rax
  __int64 *v74; // rdx
  FILE *v75; // r12
  int v76; // r14d
  int v77; // r14d
  int v78; // r14d
  __int64 *v79; // rcx
  __int64 v80; // rsi
  int v81; // r14d
  FILE *v82; // rbx
  __int64 v83; // rsi
  int v84; // ebx
  int v85; // eax
  int v86; // esi
  int v87; // r14d
  FILE *v88; // rbx
  int v89; // esi
  int v90; // ebx
  int v91; // eax
  int v92; // eax
  int v93; // eax
  int v94; // ecx
  FILE *v95; // rdx
  char v96; // [rsp+30h] [rbp-D0h]
  int v97; // [rsp+34h] [rbp-CCh]
  char v98; // [rsp+38h] [rbp-C8h]
  char v99; // [rsp+39h] [rbp-C7h]
  int Character; // [rsp+3Ch] [rbp-C4h]
  char v101; // [rsp+40h] [rbp-C0h]
  int v102; // [rsp+48h] [rbp-B8h]
  int v103; // [rsp+4Ch] [rbp-B4h]
  int i; // [rsp+4Ch] [rbp-B4h]
  int v105; // [rsp+50h] [rbp-B0h]
  unsigned __int8 *v106; // [rsp+58h] [rbp-A8h]
  unsigned __int8 *v107; // [rsp+58h] [rbp-A8h]
  char v108; // [rsp+60h] [rbp-A0h]
  int v109; // [rsp+64h] [rbp-9Ch]
  unsigned int v111; // [rsp+70h] [rbp-90h]
  int v112; // [rsp+74h] [rbp-8Ch]
  void *Block; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int8 v114; // [rsp+80h] [rbp-80h]
  __int64 v115; // [rsp+88h] [rbp-78h]
  int v116; // [rsp+90h] [rbp-70h] BYREF
  wchar_t DstCh; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 *v118; // [rsp+98h] [rbp-68h]
  char SrcCh[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v120; // [rsp+A4h] [rbp-5Ch]
  __int64 v121; // [rsp+A8h] [rbp-58h]
  unsigned int *v122; // [rsp+B0h] [rbp-50h]
  __int64 v123; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int *v124; // [rsp+C0h] [rbp-40h]
  int v125; // [rsp+C8h] [rbp-38h]
  __crt_locale_pointers Locale; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v127; // [rsp+E0h] [rbp-20h]
  char v128; // [rsp+E8h] [rbp-18h]
  _BYTE v129[32]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v130[352]; // [rsp+110h] [rbp+10h] BYREF

  v124 = a4;
  v5 = a2;
  v106 = a2;
  Block = v130;
  v6 = Stream;
  v123 = 350;
  v116 = 0;
  v115 = 0;
  DstCh = 0;
  v7 = 0;
  Character = 0;
  v122 = nullptr;
  if ( a2 != nullptr && Stream != nullptr )
  {
    if ( (Stream->_flag & 0x40) != 0 )
      goto LABEL_12;
    v9 = fileno(Stream);
    v10 = (char *)&unk_1804D7D30;
    v11 = (unsigned int)(v9 + 2) <= 1
        ? &unk_1804D7D30
        : (_BYTE *)(qword_18054FEF0[(__int64)v9 >> 5] + 88LL * (v9 & 0x1F));
    if ( (v11[56] & 0x7F) == 0 )
    {
      if ( (unsigned int)(v9 + 2) > 1 )
        v10 = (char *)(qword_18054FEF0[(__int64)v9 >> 5] + 88LL * (v9 & 0x1F));
      if ( v10[56] >= 0 )
      {
LABEL_12:
        _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Locale, a3);
        v12 = *v5;
        v13 = 0;
        v99 = 0;
        v14 = 0;
        v97 = 0;
        v111 = 0;
        if ( *v5 == 0 )
        {
LABEL_319:
          v15 = v13;
          goto LABEL_320;
        }
        v15 = 0xFFFFFFFF;
LABEL_14:
        if ( isspace(v12) != 0 )
        {
          --v14;
          while ( 1 )
          {
            v97 = ++v14;
            v16 = unknown_libname_1166(v6);
            v17 = v16;
            if ( v16 == -1 )
              break;
            if ( isspace((unsigned __int8)v16) == 0 )
            {
              ungetc_nolock(v17, v6);
              goto LABEL_19;
            }
          }
          do
LABEL_19:
            ++v5;
          while ( isspace(*v5) != 0 );
          v6 = Stream;
          v106 = v5;
          goto LABEL_296;
        }
        if ( *v5 != 37 )
          goto LABEL_290;
        if ( v5[1] == 37 )
        {
          if ( *v5 == 37 && v5[1] == 37 )
            ++v5;
LABEL_290:
          v97 = ++v14;
          v7 = unknown_libname_1166(v6);
          Character = v7;
          v92 = *v5++;
          v106 = v5;
          if ( v92 == v7 )
          {
            if ( isleadbyte((unsigned __int8)v7) == 0 )
              goto LABEL_293;
            v93 = unknown_libname_1166(v6);
            v94 = *v5++;
            v106 = v5;
            if ( v94 == v93 )
              goto LABEL_293;
            if ( v93 != -1 )
              ungetc_nolock(v93, v6);
          }
          if ( v7 == -1 )
            goto LABEL_119;
          v95 = v6;
          goto LABEL_300;
        }
        v18 = v106;
        v109 = 0;
        v98 = 1;
        v114 = 0;
        v105 = 0;
        v102 = 0;
        v19 = 0;
        v121 = 0;
        v108 = 0;
        v101 = 0;
        v96 = 0;
        v20 = 0;
        LOBYTE(v120) = 0;
        v21 = 0;
        v22 = 0;
        do
        {
          v23 = *++v18;
          if ( isdigit(v23) != 0 )
          {
            ++v102;
            v19 = v23 + 2 * (5 * v19 - 24);
            goto LABEL_41;
          }
          if ( v23 != 42 )
          {
            switch ( v23 )
            {
              case 'F':
              case 'N':
LABEL_41:
                v24 = v96;
                continue;
              case 'I':
                v26 = v18[1];
                if ( v26 == 54 && v18[2] == 52 )
                {
                  v18 += 2;
                }
                else
                {
                  if ( v26 == 51 && v18[2] == 50 )
                  {
                    v18 += 2;
                    goto LABEL_41;
                  }
                  v27 = v26 - 88;
                  if ( v27 > 0x20u || (v28 = 0x100821001LL, !_bittest64(&v28, v27)) )
                  {
                    v115 = 0;
                    ++v22;
$DEFAULT_LABEL$585:
                    ++v20;
                    goto LABEL_41;
                  }
                }
                break;
              case 'L':
                ++v98;
                goto LABEL_41;
              case 'h':
                --v98;
                --v21;
                goto LABEL_41;
              case 'l':
                if ( v18[1] != 108 )
                {
                  ++v98;
                  goto LABEL_39;
                }
                ++v18;
                break;
              case 'w':
LABEL_39:
                ++v21;
                goto LABEL_41;
              default:
                goto $DEFAULT_LABEL$585;
            }
            ++v22;
            v115 = 0;
            goto LABEL_41;
          }
          v24 = ++v96;
        }
        while ( v20 == 0 );
        v112 = v22;
        v7 = Character;
        v107 = v18;
        v25 = v114;
        v103 = v19;
        if ( v24 != 0 )
        {
          v118 = nullptr;
        }
        else
        {
          v122 = v124;
          v124 += 2;
          v118 = *((__int64 **)v124 - 1);
        }
        v29 = 0;
        if ( v21 == 0 )
          v21 = ((*v107 - 67) & 0xEF) != 0 ? -1 : 1;
        v30 = *v107 | 0x20;
        v125 = v30;
        if ( v30 == 110 )
        {
LABEL_71:
          v33 = v102;
          v34 = v103;
          if ( v102 == 0 || v103 != 0 )
          {
            if ( v24 == 0 )
            {
              if ( ((v30 - 99) & 0xFFFFFFE7) != 0 )
              {
                v33 = v102;
              }
              else
              {
                if ( v30 != 107 )
                {
                  v35 = *(__int64 **)v122;
                  v36 = v122 + 2;
                  v122 = v36;
                  v124 = v36 + 2;
                  v37 = *v36;
                  v118 = v35;
                  v121 = v37;
                  if ( v37 == 0 )
                  {
                    if ( v21 <= 0 )
                      *(_BYTE *)v35 = 0;
                    else
                      *(_WORD *)v35 = 0;
                    *errno() = 12;
                    goto LABEL_119;
                  }
                  v33 = v102;
LABEL_80:
                  if ( v30 > 111 )
                  {
                    switch ( v30 )
                    {
                      case 'p':
                        ++v112;
                        v98 = 1;
                        v115 = 0;
                        goto LABEL_227;
                      case 's':
                        v59 = v120;
                        v57 = v21 <= 0;
                        v58 = v107;
                        if ( !v57 )
                          v59 = 1;
                        goto $scanit$589;
                      case 'u':
                        goto LABEL_227;
                      case 'x':
                        goto LABEL_92;
                      case '{':
                        v60 = (unsigned __int8)v120;
                        if ( v21 > 0 )
                          v60 = 1;
                        v58 = v107 + 1;
                        v61 = v107[1] == 94;
                        v120 = v60;
                        if ( v61 )
                        {
                          v58 = v107 + 2;
                          v108 = -1;
                        }
                        memset(v129, 0, sizeof(v129));
                        if ( *v58 == 93 )
                        {
                          v25 = 93;
                          ++v58;
                          v129[11] = 32;
                        }
                        while ( 1 )
                        {
                          v62 = *v58;
                          if ( *v58 == 93 )
                            break;
                          ++v58;
                          if ( v62 == 45 && v25 != 0 && (v63 = *v58, *v58 != 93) )
                          {
                            ++v58;
                            if ( v25 >= v63 )
                            {
                              v64 = v25;
                              v25 = v63;
                            }
                            else
                            {
                              v64 = v63;
                            }
                            if ( v25 < v64 )
                            {
                              v65 = v25;
                              do
                              {
                                v66 = v25 & 7;
                                v67 = v65 >> 3;
                                ++v25;
                                ++v65;
                                v129[v67] |= 1 << v66;
                              }
                              while ( v25 < v64 );
                            }
                            v129[(unsigned __int64)v64 >> 3] |= 1 << (v64 & 7);
                            v25 = 0;
                          }
                          else
                          {
                            v25 = v62;
                            v129[(unsigned __int64)v62 >> 3] |= 1 << (v62 & 7);
                          }
                        }
                        if ( *v58 == 0 )
                          goto LABEL_119;
                        break;
                      default:
                        goto LABEL_149;
                    }
                  }
                  else
                  {
                    if ( v30 == 111 )
                      goto LABEL_227;
                    if ( v30 != 99 )
                    {
                      if ( v30 != 100 )
                      {
                        if ( v30 <= 100 )
                          goto LABEL_149;
                        if ( v30 <= 103 )
                        {
                          v39 = 0;
                          if ( v7 == 45 )
                          {
                            v39 = 1;
                            *(_BYTE *)Block = 45;
                            goto $f_incwidth$586;
                          }
                          if ( v7 == 43 )
                          {
$f_incwidth$586:
                            v40 = Stream;
                            v34 = v103 - 1;
                            v41 = v97 + 1;
                            v7 = unknown_libname_1166(Stream);
                            Character = v7;
                          }
                          else
                          {
                            v41 = v97;
                            v40 = Stream;
                          }
                          if ( v102 == 0 )
                            v34 = -1;
                          for ( i = v34; isdigit((unsigned __int8)v7) != 0; Character = v7 )
                          {
                            v42 = v34--;
                            i = v34;
                            if ( v42 == 0 )
                              break;
                            ++v105;
                            *((_BYTE *)Block + v39) = v7;
                            if ( (unsigned int)_check_float_string_0(++v39, &v123, &Block, v130, &v116) == 0 )
                              goto LABEL_119;
                            ++v41;
                            v7 = unknown_libname_1166(v40);
                          }
                          v43 = i;
                          v44 = ***((_BYTE ***)Locale.locinfo + 30);
                          if ( v44 == (_BYTE)v7 )
                          {
                            v43 = i - 1;
                            if ( i != 0 )
                            {
                              ++v41;
                              v7 = unknown_libname_1166(v40);
                              Character = v7;
                              *((_BYTE *)Block + v39) = v44;
                              if ( (unsigned int)_check_float_string_0(++v39, &v123, &Block, v130, &v116) == 0 )
                                goto LABEL_119;
                              for ( j = (unsigned __int8)v7; isdigit(j) != 0; j = (unsigned __int8)v7 )
                              {
                                v46 = v43--;
                                if ( v46 == 0 )
                                  break;
                                ++v105;
                                *((_BYTE *)Block + v39) = v7;
                                if ( (unsigned int)_check_float_string_0(++v39, &v123, &Block, v130, &v116) == 0 )
                                  goto LABEL_119;
                                ++v41;
                                v7 = unknown_libname_1166(v40);
                                Character = v7;
                              }
                            }
                          }
                          v47 = v105;
                          if ( v105 != 0 && ((v7 - 69) & 0xFFFFFFDF) == 0 )
                          {
                            v48 = v43;
                            v49 = v43 - 1;
                            if ( v48 != 0 )
                            {
                              *((_BYTE *)Block + v39) = 101;
                              if ( (unsigned int)_check_float_string_0(++v39, &v123, &Block, v130, &v116) == 0 )
                                goto LABEL_119;
                              ++v41;
                              v50 = unknown_libname_1166(v40);
                              v7 = v50;
                              Character = v50;
                              if ( v50 == 45 )
                              {
                                *((_BYTE *)Block + v39) = 45;
                                if ( (unsigned int)_check_float_string_0(++v39, &v123, &Block, v130, &v116) == 0 )
                                  goto LABEL_119;
$f_incwidth2$588:
                                v52 = v49--;
                                if ( v52 != 0 )
                                {
                                  ++v41;
                                  v7 = unknown_libname_1166(v40);
                                  Character = v7;
                                }
                                else
                                {
                                  v49 = 0;
                                }
                              }
                              else if ( v50 == 43 )
                              {
                                goto $f_incwidth2$588;
                              }
                              for ( k = (unsigned __int8)v7; isdigit(k) != 0; k = (unsigned __int8)v7 )
                              {
                                v54 = v49--;
                                if ( v54 == 0 )
                                  break;
                                ++v47;
                                *((_BYTE *)Block + v39) = v7;
                                if ( (unsigned int)_check_float_string_0(++v39, &v123, &Block, v130, &v116) == 0 )
                                  goto LABEL_119;
                                ++v41;
                                v7 = unknown_libname_1166(v40);
                                Character = v7;
                              }
                            }
                          }
                          v14 = v41 - 1;
                          v97 = v14;
                          if ( v7 != -1 )
                            ungetc_nolock(v7, v40);
                          if ( v47 == 0 )
                          {
                            v51 = 0;
                            goto $error_return$587;
                          }
                          if ( v96 == 0 )
                          {
                            v55 = Block;
                            ++v111;
                            *((_BYTE *)Block + v39) = 0;
                            v56 = (void (__fastcall *)(_QWORD, __int64 *, void *, __crt_locale_pointers *))DecodePointer(off_1804D7268);
                            v56((unsigned int)(v98 - 1), v118, v55, &Locale);
                          }
LABEL_281:
                          v58 = v107;
                          goto LABEL_286;
                        }
                        if ( v30 != 105 )
                        {
                          if ( v30 == 110 )
                          {
                            v14 = v97;
                            v38 = v97;
                            if ( v24 == 0 )
                              goto $assign_num$593;
                            goto LABEL_281;
                          }
LABEL_149:
                          v58 = v107;
                          if ( *v107 == v7 )
                          {
                            --v99;
                            v14 = v97;
                            if ( v24 == 0 )
                              v124 = v36;
                            goto LABEL_286;
                          }
                          if ( v7 != -1 )
                            ungetc_nolock(v7, Stream);
                          v51 = 1;
                          goto $error_return$587;
                        }
                        v30 = 100;
LABEL_92:
                        if ( v7 == 45 )
                        {
                          v101 = 1;
                        }
                        else if ( v7 != 43 )
                        {
                          goto LABEL_195;
                        }
                        v34 = v103 - 1;
                        v103 = v34;
                        if ( v34 != 0 || v33 == 0 )
                        {
                          v75 = Stream;
                          v76 = ++v97;
                          v7 = unknown_libname_1166(Stream);
                          Character = v7;
LABEL_196:
                          if ( v7 == 48 )
                          {
                            v77 = v76 + 1;
                            v97 = v77;
                            v7 = unknown_libname_1166(v75);
                            Character = v7;
                            if ( (((_BYTE)v7 - 88) & 0xDF) != 0 )
                            {
                              v105 = 1;
                              if ( v30 == 120 )
                              {
                                v78 = v77 - 1;
                                v97 = v78;
                                if ( v7 != -1 )
                                  ungetc_nolock(v7, v75);
                                v7 = 48;
                                v14 = v78;
                                Character = 48;
                                goto $getnum$592;
                              }
                              if ( v102 != 0 )
                              {
                                v103 = v34 - 1;
                                if ( v34 == 1 )
                                  ++v29;
                              }
                              v30 = 111;
                            }
                            else
                            {
                              v97 = ++v77;
                              v7 = unknown_libname_1166(v75);
                              Character = v7;
                              if ( v102 != 0 )
                              {
                                v103 = v34 - 2;
                                if ( v34 - 2 < 1 )
                                  ++v29;
                              }
                              v30 = 120;
                            }
                            v14 = v77;
$getnum$592:
                            if ( v112 == 0 )
                            {
                              v86 = 0;
                              if ( v29 == 0 )
                              {
                                v87 = v103;
                                v88 = Stream;
                                while ( 1 )
                                {
                                  if ( ((v30 - 112) & 0xFFFFFFF7) != 0 )
                                  {
                                    if ( isdigit((unsigned __int8)v7) == 0 )
                                      goto LABEL_271;
                                    if ( v30 == 111 )
                                    {
                                      if ( v7 >= 56 )
                                        goto LABEL_271;
                                      v89 = 8 * v86;
                                    }
                                    else
                                    {
                                      v89 = 10 * v86;
                                    }
                                  }
                                  else
                                  {
                                    if ( isxdigit((unsigned __int8)v7) == 0 )
                                    {
LABEL_271:
                                      v97 = --v14;
                                      if ( v7 != -1 )
                                        ungetc_nolock(v7, v88);
                                      v86 = v109;
                                      break;
                                    }
                                    v90 = (char)v7;
                                    v91 = isdigit((unsigned __int8)v7);
                                    v89 = 16 * v109;
                                    v7 = ((char)v7 & 0xFFFFFFDF) - 7;
                                    if ( v91 != 0 )
                                      v7 = v90;
                                    Character = v7;
                                  }
                                  ++v105;
                                  v86 = v7 + v89 - 48;
                                  v109 = v86;
                                  if ( v102 != 0 && --v87 == 0 )
                                    break;
                                  v88 = Stream;
                                  v97 = ++v14;
                                  v7 = unknown_libname_1166(Stream);
                                  Character = v7;
                                }
                              }
                              if ( v101 != 0 )
                                v109 = -v86;
                              goto LABEL_276;
                            }
                            v80 = v115;
                            if ( v29 != 0 )
                              goto LABEL_254;
                            v81 = v103;
                            v82 = Stream;
                            while ( 1 )
                            {
                              if ( ((v30 - 112) & 0xFFFFFFF7) != 0 )
                              {
                                if ( isdigit((unsigned __int8)v7) == 0 )
                                  goto LABEL_251;
                                if ( v30 == 111 )
                                {
                                  if ( v7 >= 56 )
                                    goto LABEL_251;
                                  v83 = 8 * v80;
                                }
                                else
                                {
                                  v83 = 10 * v80;
                                }
                              }
                              else
                              {
                                if ( isxdigit((unsigned __int8)v7) == 0 )
                                {
LABEL_251:
                                  v97 = --v14;
                                  if ( v7 != -1 )
                                    ungetc_nolock(v7, v82);
                                  v80 = v115;
LABEL_254:
                                  if ( v101 != 0 )
                                    v115 = -v80;
LABEL_276:
                                  if ( v105 == 0 )
                                    goto LABEL_119;
                                  if ( v96 != 0 )
                                    goto LABEL_281;
                                  ++v111;
                                  v38 = v109;
$assign_num$593:
                                  if ( v112 != 0 )
                                  {
                                    *v118 = v115;
                                    goto LABEL_281;
                                  }
                                  v58 = v107;
                                  if ( v98 != 0 )
                                    *(_DWORD *)v118 = v38;
                                  else
                                    *(_WORD *)v118 = v38;
LABEL_286:
                                  v6 = Stream;
                                  ++v99;
                                  v5 = v58 + 1;
                                  v106 = v5;
LABEL_293:
                                  if ( v7 == -1 && (*v5 != 37 || v5[1] != 110) )
                                    goto LABEL_119;
LABEL_296:
                                  v12 = *v5;
                                  if ( *v5 == 0 )
                                    goto LABEL_119;
                                  goto LABEL_14;
                                }
                                v115 *= 16;
                                v84 = (char)v7;
                                v85 = isdigit((unsigned __int8)v7);
                                v83 = v115;
                                v7 = ((char)v7 & 0xFFFFFFDF) - 7;
                                if ( v85 != 0 )
                                  v7 = v84;
                                Character = v7;
                              }
                              ++v105;
                              v80 = v7 - 48 + v83;
                              v115 = v80;
                              if ( v102 != 0 && --v81 == 0 )
                                goto LABEL_254;
                              v82 = Stream;
                              v97 = ++v14;
                              v7 = unknown_libname_1166(Stream);
                              Character = v7;
                            }
                          }
LABEL_233:
                          v14 = v97;
                          goto $getnum$592;
                        }
                        v29 = 1;
LABEL_195:
                        v75 = Stream;
                        v76 = v97;
                        goto LABEL_196;
                      }
LABEL_227:
                      if ( v7 == 45 )
                      {
                        v101 = 1;
                      }
                      else if ( v7 != 43 )
                      {
                        goto LABEL_233;
                      }
                      --v103;
                      if ( v34 != 1 || v33 == 0 )
                      {
                        v14 = ++v97;
                        v7 = unknown_libname_1166(Stream);
                        Character = v7;
                        goto $getnum$592;
                      }
                      v29 = 1;
                      goto LABEL_233;
                    }
                    if ( v33 == 0 )
                    {
                      v102 = 1;
                      v34 = v103 + 1;
                    }
                    v57 = v21 <= 0;
                    v58 = v107;
                    if ( !v57 )
                    {
                      v59 = 1;
$scanit$589:
                      v68 = v118;
                      v69 = --v97;
                      if ( v7 != -1 )
                      {
                        ungetc_nolock(v7, Stream);
                        v69 = v97;
                      }
                      if ( v30 != 99 )
                        goto LABEL_175;
                      while ( 1 )
                      {
                        if ( v102 != 0 )
                        {
                          v70 = v34--;
                          if ( v70 == 0 )
                            goto LABEL_220;
                        }
                        v97 = v69 + 1;
                        v71 = unknown_libname_1166(Stream);
                        v7 = v71;
                        Character = v71;
                        if ( v71 == -1 )
                          break;
                        if ( v30 != 99 )
                        {
                          if ( v30 != 115 )
                            goto LABEL_325;
                          if ( (unsigned int)(v71 - 9) <= 4 )
                            break;
                          if ( v71 == 32 )
                          {
LABEL_325:
                            if ( v30 != 123 )
                              break;
                            v72 = v108 ^ (char)v129[(__int64)v71 >> 3];
                            if ( !_bittest(&v72, v71 & 7) )
                              break;
                          }
                        }
                        if ( v96 != 0 )
                        {
                          v68 = (__int64 *)((char *)v68 + 1);
                        }
                        else
                        {
                          v73 = v121;
                          if ( v121 == 0 )
                          {
                            *errno() = 12;
                            v51 = 0;
                            if ( v59 != 0 )
                              *(_WORD *)v68 = 0;
                            else
                              *(_BYTE *)v68 = 0;
                            goto $error_return$587;
                          }
                          if ( v59 != 0 )
                          {
                            SrcCh[0] = v7;
                            if ( isleadbyte((unsigned __int8)v7) != 0 )
                            {
                              ++v97;
                              SrcCh[1] = unknown_libname_1166(Stream);
                            }
                            DstCh = 63;
                            mbtowc_l(&DstCh, SrcCh, *((int *)Locale.locinfo + 53), &Locale);
                            v74 = v118;
                            v69 = v97;
                            *(_WORD *)v118 = DstCh;
                            v118 = (__int64 *)((char *)v74 + 2);
LABEL_175:
                            --v121;
                            continue;
                          }
                          v79 = v118;
                          *(_BYTE *)v118 = v7;
                          v121 = v73 - 1;
                          v118 = (__int64 *)((char *)v79 + 1);
                        }
                        v69 = v97;
                      }
                      --v97;
                      if ( v71 != -1 )
                        ungetc_nolock(v71, Stream);
LABEL_220:
                      if ( v68 != v118 )
                      {
                        if ( v96 != 0 || (++v111, v30 == 99) )
                        {
                          v14 = v97;
                        }
                        else
                        {
                          v61 = v59 == 0;
                          v14 = v97;
                          if ( v61 )
                            *(_BYTE *)v118 = 0;
                          else
                            *(_WORD *)v118 = 0;
                        }
                        goto LABEL_286;
                      }
                      goto LABEL_119;
                    }
                  }
                  v59 = v120;
                  goto $scanit$589;
                }
                v33 = v102;
              }
            }
            v36 = v122;
            goto LABEL_80;
          }
          if ( v7 == -1 )
            goto LABEL_119;
          v95 = Stream;
LABEL_300:
          ungetc_nolock(v7, v95);
          goto LABEL_119;
        }
        if ( v30 == 99 || v30 == 123 )
        {
          ++v97;
          v7 = unknown_libname_1166(Stream);
          Character = v7;
        }
        else
        {
          v31 = v97;
          do
          {
            ++v31;
            v32 = unknown_libname_1166(Stream);
            v7 = v32;
            Character = v32;
          }
          while ( v32 != -1 && isspace((unsigned __int8)v32) != 0 );
          v30 = v125;
          v97 = v31;
        }
        if ( v7 != -1 )
        {
          v24 = v96;
          goto LABEL_71;
        }
LABEL_119:
        v51 = 0;
$error_return$587:
        if ( v116 == 1 )
          free(Block);
        if ( v7 != -1 )
        {
          if ( v51 == 1 )
          {
            *errno() = 22;
            invalid_parameter_noinfo();
            v15 = v111;
            goto LABEL_320;
          }
          v13 = v111;
          goto LABEL_319;
        }
        if ( v111 != 0 || v99 != 0 )
          v15 = v111;
LABEL_320:
        if ( v128 != 0 )
          *(_DWORD *)(v127 + 200) &= ~2u;
        return v15;
      }
    }
  }
  *errno() = 22;
  invalid_parameter_noinfo();
  return 0xFFFFFFFFLL;
}
