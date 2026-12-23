__int64 __fastcall sub_1800051D0(_DWORD *a1, char *a2, char *a3)
{
  int v3; // r14d
  unsigned __int16 v4; // r12
  __int16 v5; // bx
  unsigned int v6; // r11d
  unsigned __int16 v7; // dx
  _DWORD *v8; // rax
  __int64 i; // rcx
  __int16 v10; // bp
  char v11; // si
  unsigned __int16 v12; // r13
  unsigned int v13; // r15d
  unsigned __int16 v14; // r9
  int v15; // ecx
  int v16; // ecx
  unsigned int v17; // r8d
  unsigned __int16 v18; // di
  unsigned __int16 v19; // r9
  unsigned int v20; // edi
  unsigned int v21; // eax
  _DWORD *v22; // r8
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned __int16 v26; // di
  unsigned __int16 v27; // dx
  _WORD *v28; // rdi
  unsigned __int16 v29; // dx
  _WORD *v30; // rdi
  unsigned int v32; // [rsp+20h] [rbp-2A8h]
  unsigned int v33; // [rsp+20h] [rbp-2A8h]
  unsigned int v34; // [rsp+20h] [rbp-2A8h]
  unsigned int v35; // [rsp+24h] [rbp-2A4h]
  int v37; // [rsp+30h] [rbp-298h]
  int v38; // [rsp+34h] [rbp-294h]
  int v39; // [rsp+38h] [rbp-290h]
  int v40; // [rsp+3Ch] [rbp-28Ch]
  unsigned int v41; // [rsp+40h] [rbp-288h]
  unsigned int v42; // [rsp+44h] [rbp-284h]
  _WORD v45[3]; // [rsp+58h] [rbp-270h] BYREF
  __int16 v46; // [rsp+5Eh] [rbp-26Ah]
  __int16 v47; // [rsp+64h] [rbp-264h]
  __int16 v48; // [rsp+6Eh] [rbp-25Ah]
  __int16 v49; // [rsp+70h] [rbp-258h]
  __int16 v50; // [rsp+72h] [rbp-256h]
  __int16 v51; // [rsp+74h] [rbp-254h]
  __int16 v52; // [rsp+76h] [rbp-252h]
  _BYTE v53[256]; // [rsp+80h] [rbp-248h] BYREF
  _BYTE v54[256]; // [rsp+180h] [rbp-148h] BYREF

  v32 = 0;
  memset(v53, 0, sizeof(v53));
  memset(v54, 0, sizeof(v54));
  v4 = v52;
  v5 = v46;
  v6 = 42405;
  v49 = 10;
  v7 = 0;
  v40 = 42405;
  do
  {
    LODWORD(v8) = v7;
    switch ( v7 )
    {
      case 0u:
        v8 = v45;
        for ( i = 3; i != 0; --i )
        {
          *v8 = 0;
          *((_WORD *)v8 + 2) = 0;
          v8 += 2;
        }
        v4 = v52;
        v5 = v46;
        break;
      case 1u:
        v4 = 0;
        v52 = 0;
        break;
      case 2u:
        v5 = 0;
        v46 = 0;
        break;
      case 3u:
        v48 = -1;
        break;
      case 4u:
        v51 = 0;
        break;
      case 5u:
        ++v47;
        break;
    }
    ++v7;
  }
  while ( v7 < 6u );
  LOWORD(v8) = 0;
  v10 = v49;
  v11 = v50;
  v12 = 0;
  LOWORD(v3) = 0;
  v13 = v41;
  v35 = (unsigned int)v8;
LABEL_13:
  v14 = 0;
  while ( v14 < 3u )
  {
    v15 = v14 * v14 * v14 * v14;
    if ( v15 == 0 )
    {
      v52 = ++v4;
      goto LABEL_26;
    }
    v16 = v15 - 1;
    if ( v16 != 0 )
    {
      if ( v16 == 15 )
      {
        v17 = v35;
LABEL_19:
        v18 = 0;
        while ( 2 )
        {
          if ( v18 >= 8u )
            goto LABEL_13;
          switch ( v18 * (v18 + 1) )
          {
            case 0:
              v39 = (unsigned __int16)v6;
              ++v18;
              v42 = HIWORD(v6);
              continue;
            case 2:
              LOWORD(v41) = 346;
              v38 = 20021;
              ++v18;
              continue;
            case 6:
              ++v18;
              v37 = (unsigned __int16)(v41 * v39);
              continue;
            case 0xC:
              if ( v42 == 0 )
                goto LABEL_39;
              v37 += (unsigned __int16)(v42 * v38);
              ++v18;
              continue;
            case 0x14:
              ++v18;
              v13 = v39 * v38 + (v37 << 16) + 1;
              continue;
            case 0x1E:
              v6 = v13;
              v40 = v13;
              v13 >>= 16;
              ++v18;
              continue;
            case 0x2A:
              v13 &= 0x7FFFu;
              LOWORD(v17) = v13;
              v35 = v17;
              goto LABEL_39;
            case 0x38:
              if ( (v11 & 1) == 0 )
              {
                if ( (unsigned __int16)v17 % 7 == 2 || (unsigned __int16)v17 % 11 == 5 )
                {
                  v11 = 1;
                  v48 = v51;
                  v50 = 1;
                }
                else
                {
                  if ( v5 == 0 )
                  {
                    *a1 = 0;
                    v32 = sub_180002270();
                    if ( v32 != 0 )
                    {
                      v17 = v35;
                    }
                    else
                    {
                      if ( a2 != nullptr && strlen(a2) < 0x100 )
                      {
                        sub_180001050(a2, (__int64)v53);
                        v20 = sub_180003970(a1, v53);
                      }
                      else
                      {
                        v20 = sub_180003970(a1, nullptr);
                      }
                      v21 = 0;
                      v22 = a1;
                      if ( v20 != 0 )
                        v21 = v20;
                      v33 = v21;
                      if ( *a1 == 0 )
                      {
                        if ( a3 != nullptr && strlen(a3) < 0x100 )
                        {
                          sub_180001050(a3, (__int64)v54);
                          v23 = sub_1800035E0(a1, v54);
                          v22 = a1;
                          v20 = v23;
                          v21 = v33;
                        }
                        else
                        {
                          v24 = sub_1800035E0(a1, nullptr);
                          v22 = a1;
                          v20 = v24;
                          v21 = v33;
                        }
                      }
                      if ( v20 != 0 )
                        v21 = v20;
                      v34 = v21;
                      if ( *v22 == 0 )
                      {
                        sub_1800034F0(v22);
                        v22 = a1;
                        if ( *a1 == 0 )
                        {
                          v25 = sub_180004D30(a1);
                          v22 = a1;
                          v20 = v25;
                        }
                        v21 = v34;
                      }
                      if ( v20 != 0 )
                        v21 = v20;
                      v32 = v21;
                      if ( *v22 == 1 )
                      {
                        v17 = v35;
                        v32 = 0;
                      }
                      else
                      {
                        v17 = v35;
                      }
                    }
                  }
LABEL_68:
                  v26 = 0;
                  while ( 1 )
                  {
                    switch ( v26 * (v26 + 3) )
                    {
                      case 0:
                        v46 = ++v5;
                        goto LABEL_79;
                      case 4:
                        if ( v5 == v10 && v4 % 9u <= 8 )
                          goto LABEL_99;
                        goto LABEL_79;
                      case 10:
                        v11 = 1;
                        v50 = 1;
                        goto LABEL_79;
                      default:
                        break;
                    }
                    if ( v26 * (v26 + 3) == 18 )
                      break;
LABEL_79:
                    if ( ++v26 >= 4u )
                      goto LABEL_68;
                  }
                  v6 = v40;
                }
                goto LABEL_19;
              }
              if ( (v11 & 1) != 1 )
              {
LABEL_39:
                ++v18;
                continue;
              }
              v19 = 0;
              while ( 2 )
              {
                switch ( v19 * v19 * v19 )
                {
                  case 0:
                    v17 = (unsigned __int16)v17 % 9u;
                    v35 = v17;
                    v3 = (1431655766 * (unsigned __int64)(unsigned __int16)v17) >> 32;
                    goto LABEL_97;
                  case 1:
                    v12 = v17 - 3 * ((1431655766 * (unsigned __int64)(unsigned __int16)v17) >> 32);
                    goto LABEL_97;
                  case 8:
                    goto LABEL_91;
                  case 0x1B:
                    v27 = 0;
                    v28 = &v45[4 * (unsigned __int16)v3];
                    do
                    {
                      if ( v45[4 * (unsigned __int16)v3 + v12] > *v28 )
                        v12 = v27;
                      ++v27;
                      ++v28;
                    }
                    while ( v27 < 3u );
                    LOWORD(v17) = v35;
                    goto LABEL_97;
                  case 0x40:
                    ++v45[4 * (unsigned __int16)v3 + v12];
                    v48 = v51;
                    goto LABEL_97;
                  case 0x7D:
                    v17 = (unsigned __int16)(2 * v3) + v3;
                    LOWORD(v17) = v12 + 3 * v3;
                    v35 = v17;
                    v51 = v17;
                    goto LABEL_97;
                  case 0xD8:
                    if ( (unsigned __int16)v17 % 9u <= 8 )
                    {
                      v4 = v52;
                      v11 = v50;
                      v10 = v49;
                      v5 = v46;
                      goto LABEL_13;
                    }
LABEL_91:
                    v29 = 0;
                    v30 = &v45[v12];
                    do
                    {
                      if ( v45[4 * (unsigned __int16)v3 + v12] > *v30 )
                        LOWORD(v3) = v29;
                      ++v29;
                      v30 += 4;
                    }
                    while ( v29 < 3u );
                    LOWORD(v17) = v35;
LABEL_97:
                    if ( ++v19 < 7u )
                      continue;
                    v4 = v52;
                    v11 = v50;
                    v10 = v49;
                    v5 = v46;
                    break;
                  default:
                    goto LABEL_97;
                }
                break;
              }
              break;
            default:
              goto LABEL_39;
          }
          goto LABEL_13;
        }
      }
LABEL_26:
      ++v14;
    }
    else if ( v4 - 3 * ((1431655766 * (unsigned __int64)v4) >> 32) != 1 || v4 % 5 != 2 )
    {
      v11 = 1;
      v48 = v51;
      ++v14;
      v50 = 1;
    }
    else
    {
      v11 = 0;
      ++v14;
      v50 = 0;
    }
  }
LABEL_99:
  sub_180002B00();
  return v32;
}
