__int64 __fastcall output_p_l(FILE *Stream, char *a2, __m128i *a3, wchar_t *a4)
{
  char *v5; // r12
  unsigned int v7; // r15d
  char *v8; // rbx
  unsigned int v9; // r14d
  int v10; // esi
  int v11; // eax
  char *v12; // r8
  _BYTE *v13; // r9
  int v14; // edi
  int v15; // ecx
  int v16; // r10d
  int v17; // edx
  char *v18; // r9
  int v19; // r12d
  char v20; // r14
  int v21; // r11d
  __int64 v22; // r8
  int v23; // ecx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  __int64 v27; // rcx
  __int64 j; // rax
  int v29; // edx
  wchar_t v30; // r9
  _QWORD *v31; // rax
  __int64 v32; // rdx
  wchar_t v33; // ax
  _QWORD *v34; // rax
  int v35; // eax
  char *i; // rax
  int v37; // r9d
  int v38; // edx
  _WORD *v39; // rdi
  int v40; // eax
  __int64 v41; // r8
  char v42; // r12
  char *v43; // rbx
  unsigned __int64 v44; // rdx
  char v45; // al
  int v46; // eax
  __int64 v47; // rdx
  int v48; // esi
  int v49; // edi
  void *v50; // rax
  __int64 v51; // rax
  PVOID v52; // rax
  void (__fastcall *v53)(char *, __crt_locale_pointers *); // rax
  void (__fastcall *v54)(char *, __crt_locale_pointers *); // rax
  int v55; // edi
  FILE *v56; // rsi
  unsigned int v57; // r14d
  __int64 v58; // rcx
  int v59; // edi
  wchar_t *v60; // rsi
  wchar_t v61; // r9
  __int64 v62; // rcx
  int v63; // eax
  char v64; // al
  unsigned __int8 v65; // al
  __int64 v66; // rcx
  int v67; // eax
  char *v68; // rcx
  int v69; // eax
  __int64 v70; // rcx
  int v71; // eax
  int v72; // eax
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // r9
  wchar_t **v76; // rdx
  int v78; // [rsp+40h] [rbp-C0h]
  int v79; // [rsp+44h] [rbp-BCh]
  int v80; // [rsp+48h] [rbp-B8h]
  int v81; // [rsp+4Ch] [rbp-B4h] BYREF
  int v82; // [rsp+50h] [rbp-B0h]
  int SizeConverted; // [rsp+54h] [rbp-ACh] BYREF
  _BYTE v84[4]; // [rsp+58h] [rbp-A8h] BYREF
  int v85; // [rsp+5Ch] [rbp-A4h]
  char *String; // [rsp+60h] [rbp-A0h]
  int v87; // [rsp+68h] [rbp-98h]
  __int64 v88; // [rsp+70h] [rbp-90h]
  int v89; // [rsp+78h] [rbp-88h]
  int v90; // [rsp+7Ch] [rbp-84h]
  char *EndPtr; // [rsp+80h] [rbp-80h] BYREF
  int v92; // [rsp+88h] [rbp-78h]
  int v93; // [rsp+8Ch] [rbp-74h]
  int v94; // [rsp+90h] [rbp-70h]
  FILE *v95; // [rsp+98h] [rbp-68h]
  int v96; // [rsp+A0h] [rbp-60h]
  int *v97; // [rsp+A8h] [rbp-58h]
  void *Block; // [rsp+B0h] [rbp-50h]
  int v99; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v100; // [rsp+C0h] [rbp-40h] BYREF
  char *v101; // [rsp+C8h] [rbp-38h]
  __crt_locale_pointers Locale; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v103; // [rsp+E0h] [rbp-20h]
  char v104; // [rsp+E8h] [rbp-18h]
  char MbCh[16]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v106; // [rsp+100h] [rbp+0h] BYREF
  char v107; // [rsp+2EFh] [rbp+1EFh] BYREF
  _QWORD v108[300]; // [rsp+2F0h] [rbp+1F0h] BYREF
  char v109[8]; // [rsp+C50h] [rbp+B50h] BYREF

  v95 = Stream;
  v5 = a2;
  v101 = a2;
  v94 = 0;
  v7 = 0;
  v82 = 0;
  v93 = 0;
  v79 = 0;
  v8 = nullptr;
  v87 = 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Locale, a3);
  EndPtr = nullptr;
  v9 = 0xFFFFFFFF;
  v10 = -1;
  v97 = errno();
  if ( Stream != nullptr )
  {
    if ( (Stream->_flag & 0x40) != 0 )
      goto LABEL_369;
    v11 = fileno(Stream);
    v12 = (char *)&unk_1804D7D30;
    v13 = (unsigned int)(v11 + 2) <= 1
        ? &unk_1804D7D30
        : (_BYTE *)(qword_18054FEF0[(__int64)v11 >> 5] + 88LL * (v11 & 0x1F));
    if ( (v13[56] & 0x7F) == 0 )
    {
      if ( (unsigned int)(v11 + 2) > 1 )
        v12 = (char *)(qword_18054FEF0[(__int64)v11 >> 5] + 88LL * (v11 & 0x1F));
      if ( v12[56] >= 0 )
      {
LABEL_369:
        v14 = 0;
        if ( v5 != nullptr )
        {
          v15 = 0;
          v16 = 0;
          v81 = 0;
          v90 = 0;
LABEL_14:
          if ( v15 != 1 || v10 != 0 )
          {
            v17 = -1;
            v18 = v5;
            SizeConverted = 0;
            v19 = -1;
            v96 = -1;
            v10 = -1;
            v89 = -1;
            v20 = *v101;
            v21 = 0;
            Block = nullptr;
            v78 = -1;
            v85 = 0;
            v80 = 0;
            if ( v20 == 0 )
            {
              v14 = 0;
              goto LABEL_360;
            }
            v22 = v15;
            v88 = v15;
            while ( 1 )
            {
              String = ++v18;
              if ( v16 < 0 )
              {
LABEL_344:
                v14 = 0;
                if ( v21 != 0 && v21 != 7 )
                {
LABEL_71:
                  *errno() = 22;
                  invalid_parameter_noinfo();
                  v9 = 0xFFFFFFFF;
                  goto LABEL_364;
                }
                v15 = v90;
                if ( v10 == 1 && v90 == 0 )
                {
                  v74 = 0;
                  v75 = v17;
                  if ( v17 >= 0 )
                  {
                    v76 = (wchar_t **)&v108[1];
                    while ( *((_DWORD *)v76 - 2) == 1
                         || *((_DWORD *)v76 - 2) == 2
                         || *((_DWORD *)v76 - 2) == 3
                         || *((_DWORD *)v76 - 2) == 4
                         || *((_DWORD *)v76 - 2) == 5
                         || *((_DWORD *)v76 - 2) == 6
                         || *((_DWORD *)v76 - 2) == 8 )
                    {
                      *v76 = a4;
                      ++v74;
                      a4 += 4;
                      v76 += 3;
                      if ( v74 > v75 )
                      {
                        v15 = v90;
                        goto LABEL_360;
                      }
                    }
                    goto LABEL_71;
                  }
                }
LABEL_360:
                v90 = ++v15;
                if ( v15 < 2 )
                {
                  v5 = v101;
                  goto LABEL_14;
                }
                goto LABEL_363;
              }
              if ( (unsigned __int8)(v20 - 32) > 0x58u )
                v23 = 0;
              else
                v23 = byte_1803FF930[v20] & 0xF;
              v24 = byte_1803FF950[9 * v23 + v21] >> 4;
              v92 = v24;
              if ( v24 != 1 )
              {
                if ( v24 == 8 )
                  goto LABEL_71;
                goto LABEL_40;
              }
              if ( *v18 == 37 )
                goto LABEL_40;
              if ( v10 != -1 )
                goto LABEL_31;
              if ( strtol(v18, &EndPtr, 10) <= 0 || *EndPtr != 36 )
                break;
              if ( v88 == 0 )
                memset(v108, 0, sizeof(v108));
              v10 = 1;
              v89 = 1;
LABEL_32:
              v25 = strtol(String, &EndPtr, 10);
              v22 = v88;
              v18 = EndPtr + 1;
              v19 = v25 - 1;
              String = EndPtr + 1;
              v96 = v25 - 1;
              if ( v88 == 0 )
              {
                if ( v19 < 0 || *EndPtr != 36 || v19 >= 100 )
                  goto LABEL_71;
                v26 = v78;
                if ( v19 > v78 )
                  v26 = v19;
                v78 = v26;
              }
LABEL_40:
              if ( v92 == 0 )
              {
                if ( v22 == 0 && v10 == 1 || v22 == 1 && v10 == -1 )
                  goto LABEL_342;
                goto $NORMAL_STATE$793;
              }
              switch ( v92 )
              {
                case 1:
                  v14 = -1;
                  v93 = 0;
                  v79 = 0;
                  v85 = 0;
                  v82 = 0;
                  v7 = 0;
                  v80 = -1;
                  v87 = 0;
                  goto LABEL_342;
                case 2:
                  switch ( v20 )
                  {
                    case ' ':
                      v7 |= 2u;
                      break;
                    case '#':
                      v7 |= 0x80u;
                      break;
                    case '+':
                      v7 |= 1u;
                      break;
                    case '-':
                      v7 |= 4u;
                      break;
                    default:
                      v17 = v78;
                      if ( v20 == 48 )
                        v7 |= 8u;
                      goto LABEL_343;
                  }
                  goto LABEL_342;
                case 3:
                  if ( v20 != 42 )
                  {
                    v85 = v20 + 10 * v85 - 48;
                    goto LABEL_342;
                  }
                  if ( v10 == 0 )
                  {
                    v71 = *(_DWORD *)a4;
                    a4 += 4;
                    goto LABEL_319;
                  }
                  v72 = strtol(v18, &EndPtr, 10);
                  v68 = EndPtr;
                  v22 = v88;
                  v18 = EndPtr + 1;
                  v69 = v72 - 1;
                  String = EndPtr + 1;
                  if ( v88 != 0 )
                  {
                    v71 = *(_DWORD *)v108[3 * v69 + 1];
LABEL_319:
                    v17 = v78;
                    v85 = v71;
                    if ( v71 < 0 )
                    {
                      v7 |= 4u;
                      v85 = -v71;
                    }
                    goto LABEL_343;
                  }
                  break;
                case 4:
                  v14 = 0;
                  v80 = 0;
                  goto LABEL_342;
                case 5:
                  if ( v20 != 42 )
                  {
                    v14 = v20 + 2 * (5 * v14 - 24);
                    v80 = v14;
                    goto LABEL_342;
                  }
                  if ( v10 == 0 )
                  {
                    v14 = *(_DWORD *)a4;
                    a4 += 4;
                    goto LABEL_310;
                  }
                  v67 = strtol(v18, &EndPtr, 10);
                  v68 = EndPtr;
                  v22 = v88;
                  v18 = EndPtr + 1;
                  v69 = v67 - 1;
                  String = EndPtr + 1;
                  if ( v88 != 0 )
                  {
                    v14 = *(_DWORD *)v108[3 * v69 + 1];
LABEL_310:
                    v17 = v78;
                    v80 = v14;
                    if ( v14 < 0 )
                    {
                      v14 = -1;
                      v80 = -1;
                    }
                    goto LABEL_343;
                  }
                  break;
                case 6:
                  if ( v20 != 73 )
                  {
                    switch ( v20 )
                    {
                      case 'h':
                        v7 |= 0x20u;
                        break;
                      case 'l':
                        v17 = v78;
                        if ( *v18 == 108 )
                        {
                          ++v18;
                          v7 |= 0x1000u;
                        }
                        else
                        {
                          v7 |= 0x10u;
                        }
                        goto LABEL_343;
                      case 'w':
                        v7 |= 0x800u;
                        break;
                      default:
                        break;
                    }
                    goto LABEL_342;
                  }
                  v64 = *v18;
                  v7 |= 0x8000u;
                  if ( *v18 == 54 && v18[1] == 52 )
                  {
                    v18 += 2;
                    v7 |= 0x8000u;
                    goto LABEL_342;
                  }
                  if ( v64 == 51 && v18[1] == 50 )
                  {
                    v18 += 2;
                    v7 &= ~0x8000u;
                    goto LABEL_342;
                  }
                  v65 = v64 - 88;
                  if ( v65 <= 0x20u )
                  {
                    v66 = 0x120821001LL;
                    if ( _bittest64(&v66, v65) )
                    {
                      v7 |= 0x10000u;
                      goto LABEL_342;
                    }
                  }
                  v92 = 0;
$NORMAL_STATE$793:
                  v87 = 0;
                  if ( isleadbyte_l((unsigned __int8)v20, &Locale) != 0 )
                  {
                    LOBYTE(v73) = v20;
                    write_char_1(v73, v95, &v81);
                    v20 = *String++;
                    if ( v20 == 0 )
                      goto LABEL_71;
                  }
                  LOBYTE(v73) = v20;
                  write_char_1(v73, v95, &v81);
                  goto LABEL_218;
                case 7:
                  v27 = (unsigned int)v20;
                  if ( (int)v27 > 100 )
                  {
                    if ( (int)v27 <= 103 )
                      goto LABEL_102;
                    switch ( (_DWORD)v27 )
                    {
                      case 'i':
                        goto LABEL_152;
                      case 'n':
                        if ( v10 != 0 )
                        {
                          if ( (unsigned int)v19 > 0x63 )
                            goto LABEL_71;
                          v27 = 3LL * v19;
                          if ( v22 == 0 )
                            goto LABEL_118;
                          v39 = *(_WORD **)v108[3 * v19 + 1];
                        }
                        else
                        {
                          v39 = *(_WORD **)a4;
                          a4 += 4;
                        }
                        if ( get_printf_count_output() == 0 )
                          goto LABEL_71;
                        if ( (v7 & 0x20) != 0 )
                          *v39 = v81;
                        else
                          *(_DWORD *)v39 = v81;
                        v40 = 1;
                        v79 = 1;
                        goto LABEL_245;
                      case 'o':
                        v37 = 8;
                        if ( (v7 & 0x80u) != 0 )
                          v7 |= 0x200u;
                        goto LABEL_154;
                      case 'p':
                        v14 = 16;
                        v7 |= 0x8000u;
                        v80 = 16;
                        goto LABEL_137;
                      case 's':
                        goto LABEL_76;
                      default:
                        break;
                    }
                    if ( (_DWORD)v27 != 117 )
                    {
                      if ( (_DWORD)v27 != 120 )
                        goto LABEL_244;
                      v35 = 39;
                      goto LABEL_138;
                    }
                  }
                  else
                  {
                    if ( (_DWORD)v27 != 100 )
                    {
                      if ( (_DWORD)v27 != 65 )
                      {
                        if ( (_DWORD)v27 == 67 )
                        {
                          if ( (v7 & 0x830) == 0 )
                            v7 |= 0x800u;
                          goto LABEL_82;
                        }
                        if ( (((_DWORD)v27 - 69) & 0xFFFFFFFD) != 0 )
                        {
                          switch ( (_DWORD)v27 )
                          {
                            case 'S':
                              if ( (v7 & 0x830) == 0 )
                                v7 |= 0x800u;
LABEL_76:
                              v29 = v14;
                              if ( v14 == -1 )
                                v29 = 0x7FFFFFFF;
                              if ( v10 != 0 )
                              {
                                if ( (unsigned int)v19 > 0x63 )
                                  goto LABEL_71;
                                v27 = 3LL * v19;
                                if ( v22 == 0 )
                                  goto LABEL_118;
                                v8 = *(char **)v108[3 * v19 + 1];
                              }
                              else
                              {
                                v8 = *(char **)a4;
                                a4 += 4;
                              }
                              if ( (v7 & 0x810) != 0 )
                              {
                                v87 = 1;
                                if ( v8 == nullptr )
                                  v8 = (char *)off_1804D7C10;
                                for ( i = v8; v29 != 0; i += 2 )
                                {
                                  --v29;
                                  if ( *(_WORD *)i == 0 )
                                    break;
                                }
                                j = (i - v8) >> 1;
                              }
                              else
                              {
                                if ( v8 == nullptr )
                                  v8 = off_1804D7C08;
                                for ( j = (__int64)v8; v29 != 0; ++j )
                                {
                                  --v29;
                                  if ( *(_BYTE *)j == 0 )
                                    break;
                                }
                                LODWORD(j) = j - (_DWORD)v8;
                              }
                              goto LABEL_243;
                            case 'X':
LABEL_137:
                              v35 = 7;
LABEL_138:
                              v94 = v35;
                              v37 = 16;
                              if ( (v7 & 0x80u) != 0 )
                              {
                                v38 = 2;
                                v84[0] = 48;
                                v82 = 2;
                                v84[1] = v35 + 81;
                                goto $COMMON_INT$792;
                              }
LABEL_154:
                              v38 = v82;
$COMMON_INT$792:
                              if ( (v7 & 0x8000) != 0 )
                              {
                                if ( v10 == 0 )
                                  goto LABEL_157;
                                if ( (unsigned int)v19 > 0x63 )
                                  goto LABEL_71;
                                v27 = 3LL * v19;
                                if ( v22 == 0 )
                                {
                                  v31 = &v108[3 * v19];
                                  if ( *(_DWORD *)v31 == 0 )
                                  {
                                    *(_DWORD *)v31 = 4;
                                    goto LABEL_69;
                                  }
                                  v32 = 4;
                                  goto LABEL_70;
                                }
LABEL_170:
                                v41 = *(_QWORD *)v108[v27 + 1];
                              }
                              else if ( (v7 & 0x1000) != 0 )
                              {
                                if ( v10 != 0 )
                                {
                                  if ( (unsigned int)v19 > 0x63 )
                                    goto LABEL_71;
                                  v27 = 3LL * v19;
                                  if ( v22 == 0 )
                                  {
                                    v31 = &v108[3 * v19];
                                    if ( *(_DWORD *)v31 == 0 )
                                    {
                                      *(_DWORD *)v31 = 5;
                                      goto LABEL_69;
                                    }
                                    v32 = 5;
                                    goto LABEL_70;
                                  }
                                  goto LABEL_170;
                                }
LABEL_157:
                                v41 = *(_QWORD *)a4;
                                a4 += 4;
                              }
                              else if ( (v7 & 0x20) != 0 )
                              {
                                if ( (v7 & 0x40) != 0 )
                                {
                                  if ( v10 != 0 )
                                  {
                                    if ( (unsigned int)v19 > 0x63 )
                                      goto LABEL_71;
                                    v27 = 3LL * v19;
                                    if ( v22 == 0 )
                                      goto LABEL_177;
                                    v41 = *(__int16 *)v108[3 * v19 + 1];
                                  }
                                  else
                                  {
                                    v41 = (__int16)*a4;
                                    a4 += 4;
                                  }
                                }
                                else if ( v10 != 0 )
                                {
                                  if ( (unsigned int)v19 > 0x63 )
                                    goto LABEL_71;
                                  v27 = 3LL * v19;
                                  if ( v22 == 0 )
                                    goto LABEL_177;
                                  v41 = *(unsigned __int16 *)v108[3 * v19 + 1];
                                }
                                else
                                {
                                  v41 = *a4;
                                  a4 += 4;
                                }
                              }
                              else if ( (v7 & 0x40) != 0 )
                              {
                                if ( v10 != 0 )
                                {
                                  if ( (unsigned int)v19 > 0x63 )
                                    goto LABEL_71;
                                  v27 = 3LL * v19;
                                  if ( v22 == 0 )
                                    goto LABEL_177;
                                  v41 = *(int *)v108[3 * v19 + 1];
                                }
                                else
                                {
                                  v41 = *(int *)a4;
                                  a4 += 4;
                                }
                              }
                              else if ( v10 != 0 )
                              {
                                if ( (unsigned int)v19 > 0x63 )
                                  goto LABEL_71;
                                v27 = 3LL * v19;
                                if ( v22 == 0 )
                                  goto LABEL_177;
                                v41 = *(unsigned int *)v108[3 * v19 + 1];
                              }
                              else
                              {
                                v41 = *(unsigned int *)a4;
                                a4 += 4;
                              }
                              if ( (v7 & 0x40) != 0 && v41 < 0 )
                              {
                                v41 = -v41;
                                v7 |= 0x100u;
                              }
                              if ( (v7 & 0x8000) == 0 && (v7 & 0x1000) == 0 )
                                v41 = (unsigned int)v41;
                              if ( v14 >= 0 )
                              {
                                v7 &= ~8u;
                                if ( v14 > 512 )
                                  v14 = 512;
                              }
                              else
                              {
                                v14 = 1;
                              }
                              v42 = v94;
                              v43 = &v107;
                              v82 = v41 != 0 ? v38 : 0;
                              while ( 1 )
                              {
                                v27 = (unsigned int)v14--;
                                if ( (int)v27 <= 0 && v41 == 0 )
                                  break;
                                v44 = v41 % (unsigned __int64)v37;
                                v41 /= (unsigned __int64)v37;
                                v45 = v44 + 48;
                                if ( (int)v44 + 48 > 57 )
                                  v45 += v42;
                                *v43-- = v45;
                              }
                              v19 = v96;
                              v80 = v14;
                              v46 = (unsigned int)&v106 + 495 - (_DWORD)v43;
                              v8 = v43 + 1;
                              SizeConverted = v46;
                              if ( (v7 & 0x200) != 0 && (v46 == 0 || *v8 != 48) )
                              {
                                --v8;
                                ++SizeConverted;
                                *v8 = 48;
                              }
                              goto LABEL_244;
                            case 'Z':
                              if ( v10 == 0 )
                              {
                                j = *(_QWORD *)a4;
                                a4 += 4;
                                goto LABEL_64;
                              }
                              if ( (unsigned int)v19 > 0x63 )
                                goto LABEL_71;
                              v27 = 3LL * v19;
                              if ( v22 != 0 )
                              {
                                j = *(_QWORD *)v108[3 * v19 + 1];
LABEL_64:
                                if ( j == 0 || (v8 = *(char **)(j + 8)) == nullptr )
                                {
                                  v8 = off_1804D7C08;
                                  goto LABEL_242;
                                }
                                LODWORD(j) = *(__int16 *)j;
                                if ( (v7 & 0x800) != 0 )
                                {
                                  v87 = 1;
                                  LODWORD(j) = (int)j / 2;
                                }
                                else
                                {
                                  v87 = 0;
                                }
LABEL_243:
                                SizeConverted = j;
                                goto LABEL_244;
                              }
LABEL_118:
                              v31 = &v108[v27];
                              if ( *(_DWORD *)v31 == 0 )
                              {
                                *(_DWORD *)v31 = 3;
LABEL_69:
                                LOBYTE(v108[v27 + 2]) = v20;
                                HIDWORD(v108[v27 + 2]) = v7;
                                goto LABEL_244;
                              }
                              v32 = 3;
LABEL_70:
                              LOBYTE(v22) = v20;
                              if ( (unsigned int)validate_param_reuseA(v31, v32, v22, v7) == 0 )
                                goto LABEL_71;
LABEL_244:
                              v40 = v79;
LABEL_245:
                              if ( v89 == 1 )
                              {
                                v22 = v88;
                                if ( v88 == 0 )
                                {
                                  v14 = v80;
                                  goto LABEL_341;
                                }
                              }
                              if ( v40 == 0 )
                              {
                                if ( (v7 & 0x40) == 0 )
                                  goto LABEL_256;
                                if ( (v7 & 0x100) != 0 )
                                {
                                  v84[0] = 45;
                                  goto LABEL_253;
                                }
                                if ( (v7 & 1) != 0 )
                                {
                                  v84[0] = 43;
                                  goto LABEL_253;
                                }
                                if ( (v7 & 2) != 0 )
                                {
                                  v84[0] = 32;
LABEL_253:
                                  v55 = 1;
                                  v82 = 1;
                                }
                                else
                                {
LABEL_256:
                                  v55 = v82;
                                }
                                v56 = v95;
                                v57 = v85 - SizeConverted - v55;
                                if ( (v7 & 0xC) == 0 )
                                {
                                  LOBYTE(v27) = 32;
                                  write_multi_char_1(v27, v57, v95, &v81);
                                }
                                write_string_1((unsigned int)v84, v55, (_DWORD)v56, (unsigned int)&v81, (__int64)v97);
                                if ( (v7 & 8) != 0 && (v7 & 4) == 0 )
                                {
                                  LOBYTE(v58) = 48;
                                  write_multi_char_1(v58, v57, v56, &v81);
                                }
                                v59 = SizeConverted;
                                if ( v87 != 0 && SizeConverted > 0 )
                                {
                                  v60 = (wchar_t *)v8;
                                  while ( 1 )
                                  {
                                    v61 = *v60;
                                    --v59;
                                    ++v60;
                                    if ( wctomb_s(&v99, v109, 6u, v61) != 0 || v99 == 0 )
                                      break;
                                    write_string_1(
                                      (unsigned int)v109,
                                      v99,
                                      (_DWORD)v95,
                                      (unsigned int)&v81,
                                      (__int64)v97);
                                    if ( v59 == 0 )
                                    {
                                      v56 = v95;
                                      goto LABEL_271;
                                    }
                                  }
                                  v56 = v95;
                                  v63 = -1;
                                  v81 = -1;
                                }
                                else
                                {
                                  write_string_1(
                                    (_DWORD)v8,
                                    SizeConverted,
                                    (_DWORD)v56,
                                    (unsigned int)&v81,
                                    (__int64)v97);
LABEL_271:
                                  v63 = v81;
                                }
                                if ( v63 >= 0 && (v7 & 4) != 0 )
                                {
                                  LOBYTE(v62) = 32;
                                  write_multi_char_1(v62, v57, v56, &v81);
                                }
                              }
                              if ( Block != nullptr )
                              {
                                free(Block);
                                Block = nullptr;
                              }
                              v14 = v80;
                              goto LABEL_218;
                            case 'a':
LABEL_102:
                              v7 |= 0x40u;
                              if ( v10 == 1 && v22 == 0 )
                              {
                                if ( (unsigned int)v19 > 0x63 )
                                  goto LABEL_71;
                                v34 = &v108[3 * v19];
                                if ( *(_DWORD *)v34 == 0 )
                                {
                                  *(_DWORD *)v34 = 8;
                                  LOBYTE(v108[3 * v19 + 2]) = v20;
                                  HIDWORD(v108[3 * v19 + 2]) = v7;
                                  goto LABEL_342;
                                }
                                LOBYTE(v22) = v20;
                                v47 = 8;
LABEL_217:
                                if ( (unsigned int)validate_param_reuseA(v34, v47, v22, v7) == 0 )
                                  goto LABEL_71;
LABEL_218:
                                v22 = v88;
LABEL_341:
                                v18 = String;
                                goto LABEL_342;
                              }
                              v8 = MbCh;
                              v48 = 512;
                              if ( v14 >= 0 )
                              {
                                if ( v14 != 0 )
                                {
                                  if ( v14 > 512 )
                                    v14 = 512;
                                  v80 = v14;
                                  if ( v14 > 163 )
                                  {
                                    v49 = v14 + 349;
                                    v50 = malloc_crt(v49);
                                    Block = v50;
                                    if ( v50 != nullptr )
                                    {
                                      v8 = (char *)v50;
                                      v48 = v49;
                                    }
                                    else
                                    {
                                      v80 = 163;
                                    }
                                  }
                                }
                                else if ( v20 == 103 )
                                {
                                  v80 = 1;
                                }
                              }
                              else
                              {
                                v80 = 6;
                              }
                              if ( v89 != 0 )
                              {
                                if ( (unsigned int)v19 > 0x63 )
                                  goto LABEL_71;
                                v100 = *(_QWORD *)v108[3 * v19 + 1];
                              }
                              else
                              {
                                v51 = *(_QWORD *)a4;
                                a4 += 4;
                                v100 = v51;
                              }
                              v52 = DecodePointer(off_1804D7260);
                              ((void (__fastcall *)(__int64 *, char *, _QWORD, _QWORD, int, int, __crt_locale_pointers *))v52)(
                                &v100,
                                v8,
                                v48,
                                (unsigned int)v20,
                                v80,
                                v93,
                                &Locale);
                              if ( (v7 & 0x80) != 0 && v80 == 0 )
                              {
                                v53 = (void (__fastcall *)(char *, __crt_locale_pointers *))DecodePointer(off_1804D7278);
                                v53(v8, &Locale);
                              }
                              if ( v20 == 103 && (v7 & 0x80) == 0 )
                              {
                                v54 = (void (__fastcall *)(char *, __crt_locale_pointers *))DecodePointer(off_1804D7270);
                                v54(v8, &Locale);
                              }
                              if ( *v8 == 45 )
                              {
                                v7 |= 0x100u;
                                ++v8;
                              }
LABEL_242:
                              LODWORD(j) = strlen(v8);
                              goto LABEL_243;
                            case 'c':
LABEL_82:
                              if ( (v7 & 0x810) != 0 )
                              {
                                if ( v10 == 0 )
                                {
                                  v30 = *a4;
                                  a4 += 4;
LABEL_91:
                                  if ( wctomb_s(&SizeConverted, MbCh, 0x200u, v30) != 0 )
                                    v79 = 1;
LABEL_99:
                                  v8 = MbCh;
                                  goto LABEL_244;
                                }
                                if ( (unsigned int)v19 > 0x63 )
                                  goto LABEL_71;
                                v27 = 3LL * v19;
                                if ( v22 != 0 )
                                {
                                  v30 = *(_WORD *)v108[3 * v19 + 1];
                                  goto LABEL_91;
                                }
                                v31 = &v108[3 * v19];
                                if ( *(_DWORD *)v31 == 0 )
                                {
                                  *(_DWORD *)v31 = 2;
                                  goto LABEL_69;
                                }
                                v32 = 2;
                                goto LABEL_70;
                              }
                              if ( v10 == 0 )
                              {
                                v33 = *a4;
                                a4 += 4;
LABEL_98:
                                MbCh[0] = v33;
                                SizeConverted = 1;
                                goto LABEL_99;
                              }
                              if ( (unsigned int)v19 > 0x63 )
                                goto LABEL_71;
                              v27 = 3LL * v19;
                              if ( v22 != 0 )
                              {
                                v33 = *(_WORD *)v108[3 * v19 + 1];
                                goto LABEL_98;
                              }
LABEL_177:
                              v31 = &v108[v27];
                              if ( *(_DWORD *)v31 == 0 )
                              {
                                *(_DWORD *)v31 = 1;
                                goto LABEL_69;
                              }
                              v32 = 1;
                              goto LABEL_70;
                            default:
                              goto LABEL_244;
                          }
                        }
                      }
                      v93 = 1;
                      v20 += 32;
                      goto LABEL_102;
                    }
LABEL_152:
                    v7 |= 0x40u;
                  }
                  v37 = 10;
                  goto LABEL_154;
                default:
LABEL_342:
                  v17 = v78;
                  goto LABEL_343;
              }
              if ( v69 < 0 || *v68 != 36 || v19 >= 100 )
                goto LABEL_71;
              v17 = v78;
              if ( v69 > v78 )
                v17 = v69;
              v70 = 3LL * v69;
              v78 = v17;
              v34 = &v108[3 * v69];
              if ( *(_DWORD *)v34 != 0 )
              {
                LOBYTE(v22) = 42;
                v47 = 1;
                goto LABEL_217;
              }
              *(_DWORD *)v34 = 1;
              LOBYTE(v108[v70 + 2]) = 42;
              HIDWORD(v108[v70 + 2]) = v7;
LABEL_343:
              v20 = *v18;
              v10 = v89;
              v16 = v81;
              v21 = v92;
              if ( *v18 == 0 )
                goto LABEL_344;
            }
            v22 = v88;
            v18 = String;
            v10 = 0;
            v89 = 0;
LABEL_31:
            if ( v10 != 1 )
              goto LABEL_40;
            goto LABEL_32;
          }
LABEL_363:
          v9 = v16;
LABEL_364:
          if ( v104 != 0 )
            *(_DWORD *)(v103 + 200) &= ~2u;
          return v9;
        }
      }
    }
  }
  *errno() = 22;
  invalid_parameter_noinfo();
  goto LABEL_364;
}
