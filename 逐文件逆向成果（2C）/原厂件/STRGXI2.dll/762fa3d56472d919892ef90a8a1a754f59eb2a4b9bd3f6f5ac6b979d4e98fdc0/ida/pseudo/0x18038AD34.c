__int64 __fastcall output_l(FILE *Stream, unsigned __int8 *a2, __m128i *a3, int *a4)
{
  int v7; // r14d
  int v8; // r12d
  char *v9; // rbx
  int v10; // eax
  char *v11; // r8
  _BYTE *v12; // r9
  unsigned __int8 v13; // r15
  int v14; // esi
  int v15; // edx
  int v16; // ecx
  __int64 v17; // rcx
  __int16 *v18; // rax
  int v19; // eax
  int v20; // eax
  char *i; // rcx
  char v22; // al
  int v23; // esi
  int v24; // eax
  char *j; // rcx
  int v26; // r9d
  int v27; // edx
  __int16 *v28; // rdi
  __int64 v29; // r8
  int *v30; // r13
  char v31; // r13
  char *v32; // rbx
  unsigned __int64 v33; // rdx
  char v34; // al
  int v35; // eax
  void *v36; // rax
  __int16 *v37; // rax
  PVOID v38; // rax
  void (__fastcall *v39)(char *, __crt_locale_pointers *); // rax
  void (__fastcall *v40)(char *, __crt_locale_pointers *); // rax
  int v41; // edi
  FILE *v42; // r15
  unsigned int v43; // esi
  __int64 v44; // rcx
  int v45; // edi
  wchar_t *v46; // r15
  wchar_t v47; // r9
  __int64 v48; // rcx
  int v49; // eax
  unsigned __int8 v50; // al
  unsigned __int8 v51; // al
  __int64 v52; // rcx
  __int64 v53; // rcx
  int v54; // eax
  int v55; // eax
  __int64 result; // rax
  int v57; // [rsp+40h] [rbp-C0h] BYREF
  int SizeConverted; // [rsp+44h] [rbp-BCh] BYREF
  int v59; // [rsp+48h] [rbp-B8h]
  _BYTE v60[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  int v61; // [rsp+50h] [rbp-B0h]
  int v62; // [rsp+54h] [rbp-ACh]
  int v63; // [rsp+58h] [rbp-A8h]
  int v64; // [rsp+5Ch] [rbp-A4h]
  int v65; // [rsp+60h] [rbp-A0h]
  FILE *v66; // [rsp+68h] [rbp-98h]
  int v67; // [rsp+70h] [rbp-90h]
  int *v68; // [rsp+78h] [rbp-88h]
  int *v69; // [rsp+80h] [rbp-80h]
  void *Block; // [rsp+88h] [rbp-78h]
  int v71; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int8 *v72; // [rsp+98h] [rbp-68h]
  __int16 *v73; // [rsp+A0h] [rbp-60h] BYREF
  __crt_locale_pointers Locale; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v75; // [rsp+B8h] [rbp-48h]
  char v76; // [rsp+C0h] [rbp-40h]
  char MbCh[48]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v78; // [rsp+100h] [rbp+0h] BYREF
  char v79; // [rsp+2CFh] [rbp+1CFh] BYREF
  char v80[8]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v66 = Stream;
  v67 = 0;
  v7 = 0;
  v62 = 0;
  v8 = 0;
  v59 = 0;
  v65 = 0;
  v63 = 0;
  v9 = nullptr;
  v61 = 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&Locale, a3);
  v69 = errno();
  if ( Stream == nullptr )
    goto LABEL_219;
  if ( (Stream->_flag & 0x40) == 0 )
  {
    v10 = fileno(Stream);
    v11 = (char *)&unk_1804D7D30;
    v12 = (unsigned int)(v10 + 2) <= 1
        ? &unk_1804D7D30
        : (_BYTE *)(qword_18054FEF0[(__int64)v10 >> 5] + 88LL * (v10 & 0x1F));
    if ( (v12[56] & 0x7F) != 0 )
      goto LABEL_219;
    if ( (unsigned int)(v10 + 2) > 1 )
      v11 = (char *)(qword_18054FEF0[(__int64)v10 >> 5] + 88LL * (v10 & 0x1F));
    if ( v11[56] < 0 )
      goto LABEL_219;
  }
  if ( a2 != nullptr )
  {
    v13 = *a2;
    v14 = 0;
    v57 = 0;
    SizeConverted = 0;
    v15 = 0;
    Block = nullptr;
    if ( v13 != 0 )
    {
      do
      {
        v72 = ++a2;
        if ( v14 < 0 )
          break;
        if ( (unsigned __int8)(v13 - 32) > 0x58u )
          v16 = 0;
        else
          v16 = *((_BYTE *)L"_" + (char)v13) & 0xF;
        v15 = byte_1803FEC00[8 * v16 + v15] >> 4;
        v64 = v15;
        switch ( v15 )
        {
          case 0:
            goto $NORMAL_STATE$300;
          case 1:
            v65 = 0;
            v63 = 0;
            v62 = 0;
            v59 = 0;
            v7 = 0;
            v8 = -1;
            v61 = 0;
            break;
          case 2:
            switch ( v13 )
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
              case '0':
                v7 |= 8u;
                break;
              default:
                break;
            }
            break;
          case 3:
            if ( v13 != 42 )
            {
              v55 = (char)v13 + 10 * v62 - 48;
              goto LABEL_207;
            }
            v54 = *a4;
            a4 += 2;
            v62 = v54;
            if ( v54 < 0 )
            {
              v7 |= 4u;
              v55 = -v54;
LABEL_207:
              v62 = v55;
            }
            break;
          case 4:
            v8 = 0;
            break;
          case 5:
            if ( v13 == 42 )
            {
              v8 = *a4;
              a4 += 2;
              if ( v8 < 0 )
                v8 = -1;
            }
            else
            {
              v8 = (char)v13 + 2 * (5 * v8 - 24);
            }
            break;
          case 6:
            if ( v13 != 73 )
            {
              switch ( v13 )
              {
                case 'h':
                  v7 |= 0x20u;
                  break;
                case 'l':
                  if ( *a2 == 108 )
                  {
                    ++a2;
                    v7 |= 0x1000u;
                  }
                  else
                  {
                    v7 |= 0x10u;
                  }
                  break;
                case 'w':
                  v7 |= 0x800u;
                  break;
                default:
                  break;
              }
              break;
            }
            v50 = *a2;
            v7 |= 0x8000u;
            if ( *a2 == 54 && a2[1] == 52 )
            {
              a2 += 2;
              v7 |= 0x8000u;
              break;
            }
            if ( v50 == 51 && a2[1] == 50 )
            {
              a2 += 2;
              v7 &= ~0x8000u;
              break;
            }
            v51 = v50 - 88;
            if ( v51 <= 0x20u )
            {
              v52 = 0x120821001LL;
              if ( _bittest64(&v52, v51) )
                break;
            }
            v64 = 0;
$NORMAL_STATE$300:
            v61 = 0;
            if ( isleadbyte_l(v13, &Locale) != 0 )
            {
              LOBYTE(v53) = v13;
              write_char(v53, v66, &v57);
              v13 = *a2++;
              if ( v13 == 0 )
                goto LABEL_219;
            }
            LOBYTE(v53) = v13;
            write_char(v53, v66, &v57);
LABEL_174:
            v14 = v57;
            v15 = v64;
            break;
          case 7:
            v17 = (unsigned int)(char)v13;
            if ( (int)v17 > 100 )
            {
              if ( (int)v17 <= 103 )
                goto LABEL_57;
              switch ( (_DWORD)v17 )
              {
                case 'i':
                  goto LABEL_91;
                case 'n':
                  v28 = *(__int16 **)a4;
                  a4 += 2;
                  if ( get_printf_count_output() == 0 )
                    goto LABEL_219;
                  if ( (v7 & 0x20) != 0 )
                    *v28 = v14;
                  else
                    *(_DWORD *)v28 = v14;
                  v63 = 1;
                  goto LABEL_171;
                case 'o':
                  v26 = 8;
                  if ( (v7 & 0x80u) != 0 )
                    v7 |= 0x200u;
                  goto LABEL_93;
                case 'p':
                  v8 = 16;
                  v7 |= 0x8000u;
                  goto LABEL_81;
                case 's':
                  goto LABEL_43;
                default:
                  break;
              }
              if ( (_DWORD)v17 != 117 )
              {
                if ( (_DWORD)v17 != 120 )
                  goto LABEL_143;
                v24 = 39;
                goto LABEL_82;
              }
            }
            else
            {
              if ( (_DWORD)v17 != 100 )
              {
                if ( (_DWORD)v17 != 65 )
                {
                  if ( (_DWORD)v17 == 67 )
                  {
                    if ( (v7 & 0x830) == 0 )
                      v7 |= 0x800u;
                    goto LABEL_51;
                  }
                  if ( (((_DWORD)v17 - 69) & 0xFFFFFFFD) != 0 )
                  {
                    if ( (_DWORD)v17 != 83 )
                    {
                      if ( (_DWORD)v17 != 88 )
                      {
                        if ( (_DWORD)v17 == 90 )
                        {
                          v18 = *(__int16 **)a4;
                          a4 += 2;
                          if ( v18 == nullptr || (v9 = *((char **)v18 + 1)) == nullptr )
                          {
                            v9 = off_1804D7C08;
                            goto LABEL_141;
                          }
                          v19 = *v18;
                          if ( (v7 & 0x800) != 0 )
                          {
                            v61 = 1;
                            v19 /= 2;
                          }
                          else
                          {
                            v61 = 0;
                          }
                        }
                        else
                        {
                          if ( (_DWORD)v17 != 97 )
                          {
                            if ( (_DWORD)v17 == 99 )
                            {
LABEL_51:
                              a4 += 2;
                              if ( (v7 & 0x810) != 0 )
                              {
                                if ( wctomb_s(&SizeConverted, MbCh, 0x200u, *((_WORD *)a4 - 4)) != 0 )
                                  v63 = 1;
                              }
                              else
                              {
                                v22 = *((_BYTE *)a4 - 8);
                                SizeConverted = 1;
                                MbCh[0] = v22;
                              }
                              v9 = MbCh;
                            }
LABEL_143:
                            if ( v63 == 0 )
                            {
                              if ( (v7 & 0x40) == 0 )
                                goto LABEL_152;
                              if ( (v7 & 0x100) != 0 )
                              {
                                v60[0] = 45;
                                goto LABEL_149;
                              }
                              if ( (v7 & 1) != 0 )
                              {
                                v60[0] = 43;
                                goto LABEL_149;
                              }
                              if ( (v7 & 2) != 0 )
                              {
                                v60[0] = 32;
LABEL_149:
                                v41 = 1;
                                v59 = 1;
                              }
                              else
                              {
LABEL_152:
                                v41 = v59;
                              }
                              v42 = v66;
                              v43 = v62 - SizeConverted - v41;
                              if ( (v7 & 0xC) == 0 )
                              {
                                LOBYTE(v17) = 32;
                                write_multi_char(v17, v43, v66, &v57);
                              }
                              write_string((unsigned int)v60, v41, (_DWORD)v42, (unsigned int)&v57, (__int64)v69);
                              if ( (v7 & 8) != 0 && (v7 & 4) == 0 )
                              {
                                LOBYTE(v44) = 48;
                                write_multi_char(v44, v43, v42, &v57);
                              }
                              v45 = SizeConverted;
                              if ( v61 != 0 && SizeConverted > 0 )
                              {
                                v46 = (wchar_t *)v9;
                                while ( 1 )
                                {
                                  v47 = *v46;
                                  --v45;
                                  ++v46;
                                  if ( wctomb_s(&v71, v80, 6u, v47) != 0 || v71 == 0 )
                                    break;
                                  write_string((unsigned int)v80, v71, (_DWORD)v66, (unsigned int)&v57, (__int64)v69);
                                  if ( v45 == 0 )
                                  {
                                    v42 = v66;
                                    goto LABEL_167;
                                  }
                                }
                                v42 = v66;
                                v49 = -1;
                                v57 = -1;
                              }
                              else
                              {
                                write_string((_DWORD)v9, SizeConverted, (_DWORD)v42, (unsigned int)&v57, (__int64)v69);
LABEL_167:
                                v49 = v57;
                              }
                              if ( v49 >= 0 && (v7 & 4) != 0 )
                              {
                                LOBYTE(v48) = 32;
                                write_multi_char(v48, v43, v42, &v57);
                              }
                            }
LABEL_171:
                            if ( Block != nullptr )
                            {
                              free(Block);
                              Block = nullptr;
                            }
                            a2 = v72;
                            goto LABEL_174;
                          }
LABEL_57:
                          v7 |= 0x40u;
                          v9 = MbCh;
                          v23 = 512;
                          if ( v8 >= 0 )
                          {
                            if ( v8 != 0 )
                            {
                              if ( v8 > 512 )
                                v8 = 512;
                              if ( v8 > 163 )
                              {
                                v36 = malloc_crt(v8 + 349);
                                Block = v36;
                                if ( v36 != nullptr )
                                {
                                  v9 = (char *)v36;
                                  v23 = v8 + 349;
                                }
                                else
                                {
                                  v8 = 163;
                                }
                              }
                            }
                            else
                            {
                              v8 = v13 == 103;
                            }
                          }
                          else
                          {
                            v8 = 6;
                          }
                          v37 = *(__int16 **)a4;
                          a4 += 2;
                          v73 = v37;
                          v38 = DecodePointer(off_1804D7260);
                          ((void (__fastcall *)(__int16 **, char *, _QWORD, _QWORD, int, int, __crt_locale_pointers *))v38)(
                            &v73,
                            v9,
                            v23,
                            (unsigned int)(char)v13,
                            v8,
                            v65,
                            &Locale);
                          if ( (v7 & 0x80) != 0 && v8 == 0 )
                          {
                            v39 = (void (__fastcall *)(char *, __crt_locale_pointers *))DecodePointer(off_1804D7278);
                            v39(v9, &Locale);
                          }
                          if ( v13 == 103 && (v7 & 0x80) == 0 )
                          {
                            v40 = (void (__fastcall *)(char *, __crt_locale_pointers *))DecodePointer(off_1804D7270);
                            v40(v9, &Locale);
                          }
                          if ( *v9 == 45 )
                          {
                            v7 |= 0x100u;
                            ++v9;
                          }
LABEL_141:
                          v19 = strlen(v9);
                        }
                        SizeConverted = v19;
                        goto LABEL_143;
                      }
LABEL_81:
                      v24 = 7;
LABEL_82:
                      v67 = v24;
                      v26 = 16;
                      if ( (v7 & 0x80u) != 0 )
                      {
                        v60[0] = 48;
                        v27 = 2;
                        v60[1] = v24 + 81;
$COMMON_INT$299:
                        if ( (v7 & 0x8000) != 0 || (v7 & 0x1000) != 0 )
                        {
                          v29 = *(_QWORD *)a4;
                          v30 = a4 + 2;
                        }
                        else
                        {
                          v30 = a4 + 2;
                          if ( (v7 & 0x20) != 0 )
                          {
                            v68 = v30;
                            if ( (v7 & 0x40) != 0 )
                              v29 = *((__int16 *)v30 - 4);
                            else
                              v29 = *((unsigned __int16 *)v30 - 4);
                            goto LABEL_105;
                          }
                          if ( (v7 & 0x40) != 0 )
                            v29 = *(v30 - 2);
                          else
                            v29 = (unsigned int)*(v30 - 2);
                        }
                        v68 = v30;
LABEL_105:
                        if ( (v7 & 0x40) != 0 && v29 < 0 )
                        {
                          v29 = -v29;
                          v7 |= 0x100u;
                        }
                        if ( (v7 & 0x8000) == 0 && (v7 & 0x1000) == 0 )
                          v29 = (unsigned int)v29;
                        if ( v8 >= 0 )
                        {
                          v7 &= ~8u;
                          if ( v8 > 512 )
                            v8 = 512;
                        }
                        else
                        {
                          v8 = 1;
                        }
                        v31 = v67;
                        v32 = &v79;
                        v59 = v29 != 0 ? v27 : 0;
                        while ( 1 )
                        {
                          v17 = (unsigned int)v8--;
                          if ( (int)v17 <= 0 && v29 == 0 )
                            break;
                          v33 = v29 % (unsigned __int64)v26;
                          v29 /= (unsigned __int64)v26;
                          v34 = v33 + 48;
                          if ( (int)v33 + 48 > 57 )
                            v34 += v31;
                          *v32-- = v34;
                        }
                        a4 = v68;
                        v35 = (unsigned int)&v78 + 463 - (_DWORD)v32;
                        v9 = v32 + 1;
                        SizeConverted = v35;
                        if ( (v7 & 0x200) != 0 && (v35 == 0 || *v9 != 48) )
                        {
                          --v9;
                          ++SizeConverted;
                          *v9 = 48;
                        }
                        goto LABEL_143;
                      }
LABEL_93:
                      v27 = v59;
                      goto $COMMON_INT$299;
                    }
                    if ( (v7 & 0x830) == 0 )
                      v7 |= 0x800u;
LABEL_43:
                    v9 = *(char **)a4;
                    v20 = v8;
                    if ( v8 == -1 )
                      v20 = 0x7FFFFFFF;
                    a4 += 2;
                    if ( (v7 & 0x810) != 0 )
                    {
                      v61 = 1;
                      if ( v9 == nullptr )
                        v9 = (char *)off_1804D7C10;
                      for ( i = v9; v20 != 0; i += 2 )
                      {
                        --v20;
                        if ( *(_WORD *)i == 0 )
                          break;
                      }
                      v17 = (i - v9) >> 1;
                    }
                    else
                    {
                      if ( v9 == nullptr )
                        v9 = off_1804D7C08;
                      for ( j = v9; v20 != 0; ++j )
                      {
                        --v20;
                        if ( *j == 0 )
                          break;
                      }
                      v17 = (unsigned int)((_DWORD)j - (_DWORD)v9);
                    }
                    SizeConverted = v17;
                    goto LABEL_143;
                  }
                }
                v65 = 1;
                v13 += 32;
                goto LABEL_57;
              }
LABEL_91:
              v7 |= 0x40u;
            }
            v26 = 10;
            goto LABEL_93;
          default:
            break;
        }
        v13 = *a2;
      }
      while ( *a2 != 0 );
    }
    result = (unsigned int)v14;
  }
  else
  {
LABEL_219:
    *errno() = 22;
    invalid_parameter_noinfo();
    result = 0xFFFFFFFFLL;
  }
  if ( v76 != 0 )
    *(_DWORD *)(v75 + 200) &= ~2u;
  return result;
}
