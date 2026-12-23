__int64 __fastcall sub_1800041D0(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v3; // r15d
  __int64 v4; // rbx
  __int64 v5; // rsi
  unsigned int v6; // edi
  __int64 result; // rax
  unsigned __int16 v8; // r13
  __int16 v9; // bx
  unsigned int v10; // r11d
  unsigned __int16 i; // dx
  _DWORD *v12; // rax
  __int64 j; // rcx
  char v14; // bp
  __int16 v15; // r12
  unsigned __int16 v16; // r14
  unsigned __int16 v17; // r9
  int v18; // ecx
  int v19; // ecx
  unsigned int v20; // r8d
  unsigned __int16 v21; // di
  unsigned __int16 v22; // r9
  char *v23; // rsi
  const char *v24; // rsi
  unsigned __int16 v25; // di
  unsigned __int16 v26; // dx
  _WORD *v27; // rdi
  unsigned __int16 v28; // dx
  _WORD *v29; // rdi
  __int16 v30; // [rsp+30h] [rbp-878h]
  unsigned int v31; // [rsp+30h] [rbp-878h]
  unsigned int v32; // [rsp+34h] [rbp-874h]
  int v33; // [rsp+38h] [rbp-870h]
  int v34; // [rsp+3Ch] [rbp-86Ch]
  int v35; // [rsp+40h] [rbp-868h]
  int v36; // [rsp+44h] [rbp-864h]
  __int64 v37; // [rsp+48h] [rbp-860h]
  __int16 v38; // [rsp+50h] [rbp-858h]
  unsigned int v39; // [rsp+54h] [rbp-854h]
  int v40; // [rsp+58h] [rbp-850h] BYREF
  __int64 v41; // [rsp+60h] [rbp-848h]
  __int64 v42; // [rsp+68h] [rbp-840h]
  _DWORD *v43; // [rsp+70h] [rbp-838h]
  _QWORD v44[40]; // [rsp+80h] [rbp-828h] BYREF
  _DWORD v45[200]; // [rsp+1C0h] [rbp-6E8h] BYREF
  int v46[8]; // [rsp+4E0h] [rbp-3C8h] BYREF
  char v47; // [rsp+500h] [rbp-3A8h]
  char v48; // [rsp+600h] [rbp-2A8h]
  _WORD v49[3]; // [rsp+810h] [rbp-98h] BYREF
  __int16 v50; // [rsp+816h] [rbp-92h]
  __int16 v51; // [rsp+81Ch] [rbp-8Ch]
  __int16 v52; // [rsp+826h] [rbp-82h]
  __int16 v53; // [rsp+828h] [rbp-80h]
  __int16 v54; // [rsp+82Ah] [rbp-7Eh]
  __int16 v55; // [rsp+82Ch] [rbp-7Ch]
  __int16 v56; // [rsp+82Eh] [rbp-7Ah]
  char v57; // [rsp+830h] [rbp-78h] BYREF
  __int64 v58; // [rsp+831h] [rbp-77h]
  __int64 v59; // [rsp+839h] [rbp-6Fh]
  char String2; // [rsp+848h] [rbp-60h] BYREF
  __int64 v61; // [rsp+849h] [rbp-5Fh]
  __int64 v62; // [rsp+851h] [rbp-57h]

  v4 = a1;
  v42 = a1;
  v43 = a3;
  v5 = a2;
  v41 = a2;
  v37 = -1;
  v6 = 0;
  memset(v45, 0, sizeof(v45));
  v45[0] = 800;
  result = sub_180003B20(v4, v5, (__int64)v45);
  if ( (_DWORD)result != 0 )
  {
    v46[0] = 808;
    if ( ((unsigned int)qword_1804EE930(v4, v5, v45, v46, 808, 0) != 0 || GetLastError() == 122)
      && v48 != 0
      && v47 != 0
      && (unsigned int)qword_1804EE940(v4, v5, v45) != 0 )
    {
      v37 = qword_1804EE948();
      if ( v37 != -1 )
      {
        memset(v44, 0, sizeof(v44));
        LODWORD(v44[0]) = 320;
        if ( (unsigned int)qword_1804EE910(v4, v5, v44) != 0 )
        {
          HIDWORD(v44[0]) |= 8u;
          v44[5] = v37;
          if ( (unsigned int)qword_1804EE980(v4, v5, v44) != 0 && (unsigned int)qword_1804EE950(21, v4, v5) != 0 )
          {
            v40 = 0;
            memset(byte_180569100, 0, 0x104u);
            qword_1804EE958(v37, 4, 0, sub_180003F70, 0, &v40);
            v8 = v56;
            v9 = v50;
            v10 = 42405;
            v53 = 10;
            v36 = 42405;
            for ( i = 0; i < 6u; ++i )
            {
              LODWORD(v12) = i;
              switch ( i )
              {
                case 0u:
                  v12 = v49;
                  for ( j = 3; j != 0; --j )
                  {
                    *v12 = 0;
                    *((_WORD *)v12 + 2) = 0;
                    v12 += 2;
                  }
                  v8 = v56;
                  v9 = v50;
                  break;
                case 1u:
                  v8 = 0;
                  v56 = 0;
                  break;
                case 2u:
                  v9 = 0;
                  v50 = 0;
                  break;
                case 3u:
                  v52 = -1;
                  break;
                case 4u:
                  v55 = 0;
                  break;
                case 5u:
                  ++v51;
                  break;
              }
            }
            LOWORD(v12) = v30;
            v14 = v54;
            v15 = v53;
            v31 = (unsigned int)v12;
            LOWORD(v3) = (_WORD)v12;
            v16 = (unsigned __int16)v12;
LABEL_23:
            v17 = 0;
            while ( 1 )
            {
              if ( v17 >= 3u )
              {
LABEL_89:
                v4 = v42;
                v5 = v41;
                v6 = 1;
                goto LABEL_90;
              }
              v18 = v17 * v17 * v17 * v17;
              if ( v18 == 0 )
                break;
              v19 = v18 - 1;
              if ( v19 != 0 )
              {
                if ( v19 == 15 )
                {
                  v20 = v31;
LABEL_29:
                  v21 = 0;
                  while ( 2 )
                  {
                    if ( v21 >= 8u )
                      goto LABEL_23;
                    switch ( v21 * (v21 + 1) )
                    {
                      case 0:
                        v34 = (unsigned __int16)v10;
                        ++v21;
                        v39 = HIWORD(v10);
                        continue;
                      case 2:
                        v38 = 346;
                        v35 = 20021;
                        ++v21;
                        continue;
                      case 6:
                        ++v21;
                        v33 = (unsigned __int16)(v38 * v34);
                        continue;
                      case 0xC:
                        if ( v39 == 0 )
                          goto LABEL_49;
                        v33 += (unsigned __int16)(v39 * v35);
                        ++v21;
                        continue;
                      case 0x14:
                        ++v21;
                        v32 = v34 * v35 + (v33 << 16) + 1;
                        continue;
                      case 0x1E:
                        v10 = v32;
                        v36 = v32;
                        v32 >>= 16;
                        ++v21;
                        continue;
                      case 0x2A:
                        LOWORD(v20) = v32 & 0x7FFF;
                        v32 &= 0x7FFFu;
                        v31 = v20;
                        goto LABEL_49;
                      case 0x38:
                        if ( (v14 & 1) == 0 )
                        {
                          if ( (unsigned __int16)v20 % 7 == 2 || (unsigned __int16)v20 % 11 == 5 )
                          {
                            v14 = 1;
                            v52 = v55;
                            v54 = 1;
                          }
                          else
                          {
                            if ( v9 == 0 )
                            {
                              nullsub_1(134221825);
                              v23 = strrchr(byte_180569100, 92);
                              if ( v23 != nullptr )
                              {
                                String2 = 0;
                                v61 = 0;
                                v62 = 0;
                                v57 = 0;
                                v58 = 0;
                                v59 = 0;
                                sub_180001960(&String2, &unk_1804753B0, 16);
                                sub_180001960(&v57, &unk_1804753D0, 16);
                                v24 = v23 + 1;
                                if ( strnicmp(v24, &String2, strlen(v24)) != 0 && strnicmp(v24, &v57, strlen(v24)) != 0 )
                                  *v43 = 1;
                              }
                              nullsub_2(134221826);
                              v20 = v31;
                            }
LABEL_58:
                            v25 = 0;
                            while ( 1 )
                            {
                              switch ( v25 * (v25 + 3) )
                              {
                                case 0:
                                  v50 = ++v9;
                                  goto LABEL_69;
                                case 4:
                                  if ( v9 == v15 && v8 % 9u <= 8 )
                                    goto LABEL_89;
                                  goto LABEL_69;
                                case 10:
                                  v14 = 1;
                                  v54 = 1;
                                  goto LABEL_69;
                                default:
                                  break;
                              }
                              if ( v25 * (v25 + 3) == 18 )
                                break;
LABEL_69:
                              if ( ++v25 >= 4u )
                                goto LABEL_58;
                            }
                            v10 = v36;
                          }
                          goto LABEL_29;
                        }
                        if ( (v14 & 1) != 1 )
                        {
LABEL_49:
                          ++v21;
                          continue;
                        }
                        v22 = 0;
                        while ( 2 )
                        {
                          switch ( v22 * v22 * v22 )
                          {
                            case 0:
                              v20 = (unsigned __int16)v20 % 9u;
                              v31 = v20;
                              v3 = (1431655766 * (unsigned __int64)(unsigned __int16)v20) >> 32;
                              goto LABEL_87;
                            case 1:
                              v16 = v20 - 3 * ((1431655766 * (unsigned __int64)(unsigned __int16)v20) >> 32);
                              goto LABEL_87;
                            case 8:
                              goto LABEL_81;
                            case 0x1B:
                              v26 = 0;
                              v27 = &v49[4 * (unsigned __int16)v3];
                              do
                              {
                                if ( v49[4 * (unsigned __int16)v3 + v16] > *v27 )
                                  v16 = v26;
                                ++v26;
                                ++v27;
                              }
                              while ( v26 < 3u );
                              LOWORD(v20) = v31;
                              goto LABEL_87;
                            case 0x40:
                              ++v49[4 * (unsigned __int16)v3 + v16];
                              v52 = v55;
                              goto LABEL_87;
                            case 0x7D:
                              v20 = (unsigned __int16)(2 * v3) + v3;
                              LOWORD(v20) = v16 + 3 * v3;
                              v31 = v20;
                              v55 = v20;
                              goto LABEL_87;
                            case 0xD8:
                              if ( (unsigned __int16)v20 % 9u <= 8 )
                              {
                                v8 = v56;
                                v14 = v54;
                                v15 = v53;
                                v9 = v50;
                                goto LABEL_23;
                              }
LABEL_81:
                              v28 = 0;
                              v29 = &v49[v16];
                              do
                              {
                                if ( v49[4 * (unsigned __int16)v3 + v16] > *v29 )
                                  LOWORD(v3) = v28;
                                ++v28;
                                v29 += 4;
                              }
                              while ( v28 < 3u );
                              LOWORD(v20) = v31;
LABEL_87:
                              if ( ++v22 < 7u )
                                continue;
                              v8 = v56;
                              v14 = v54;
                              v15 = v53;
                              v9 = v50;
                              break;
                            default:
                              goto LABEL_87;
                          }
                          break;
                        }
                        break;
                      default:
                        goto LABEL_49;
                    }
                    goto LABEL_23;
                  }
                }
LABEL_36:
                ++v17;
              }
              else if ( v8 - 3 * ((1431655766 * (unsigned __int64)v8) >> 32) != 1 || v8 % 5 != 2 )
              {
                v14 = 1;
                v52 = v55;
                ++v17;
                v54 = 1;
              }
              else
              {
                v14 = 0;
                ++v17;
                v54 = 0;
              }
            }
            v56 = ++v8;
            goto LABEL_36;
          }
        }
      }
    }
LABEL_90:
    HIDWORD(v44[0]) ^= 8u;
    v44[5] = 0;
    qword_1804EE980(v4, v5, v44);
    qword_1804EE938(v4, v5, 1);
    if ( v37 != -1 )
      qword_1804EE960(v37);
    return v6;
  }
  return result;
}
