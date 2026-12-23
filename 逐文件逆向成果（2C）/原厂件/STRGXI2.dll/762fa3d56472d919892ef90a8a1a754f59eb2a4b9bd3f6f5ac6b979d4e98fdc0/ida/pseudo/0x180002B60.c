__int64 __fastcall sub_180002B60(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r13d
  unsigned __int64 v5; // r8
  __int16 v6; // bx
  unsigned __int16 v7; // bp
  _DWORD *v8; // rax
  __int64 i; // rcx
  __int16 v10; // si
  char v11; // di
  unsigned __int16 v12; // r12
  unsigned int v13; // r14d
  unsigned int v14; // r15d
  unsigned __int16 v15; // r10
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  unsigned __int16 v19; // r10
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // r10
  __int64 v23; // kr00_8
  __int16 v25; // [rsp+20h] [rbp-C8h]
  unsigned int v26; // [rsp+20h] [rbp-C8h]
  __int64 v27; // [rsp+28h] [rbp-C0h]
  unsigned int v28; // [rsp+30h] [rbp-B8h]
  unsigned int v29; // [rsp+34h] [rbp-B4h]
  int v30; // [rsp+38h] [rbp-B0h]
  int v31; // [rsp+3Ch] [rbp-ACh]
  int v32; // [rsp+40h] [rbp-A8h]
  unsigned int v33; // [rsp+44h] [rbp-A4h]
  __int64 v34; // [rsp+48h] [rbp-A0h]
  int v35; // [rsp+50h] [rbp-98h] BYREF
  int v36; // [rsp+54h] [rbp-94h]
  int v37; // [rsp+58h] [rbp-90h]
  int v38; // [rsp+5Ch] [rbp-8Ch]
  int v39; // [rsp+60h] [rbp-88h]
  int v40; // [rsp+64h] [rbp-84h]
  int v41; // [rsp+68h] [rbp-80h]
  _DWORD *v42; // [rsp+70h] [rbp-78h]
  __int64 v43; // [rsp+78h] [rbp-70h]
  _WORD v44[3]; // [rsp+80h] [rbp-68h] BYREF
  __int16 v45; // [rsp+86h] [rbp-62h]
  __int16 v46; // [rsp+8Ch] [rbp-5Ch]
  __int16 v47; // [rsp+96h] [rbp-52h]
  __int16 v48; // [rsp+98h] [rbp-50h]
  __int16 v49; // [rsp+9Ah] [rbp-4Eh]
  __int16 v50; // [rsp+9Ch] [rbp-4Ch]
  __int16 v51; // [rsp+9Eh] [rbp-4Ah]

  v5 = 0;
  v48 = 10;
  v6 = v45;
  v7 = v51;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v42 = (_DWORD *)a2;
  v43 = a1;
  v29 = 0;
  v34 = 0;
  v33 = 42405;
  v27 = 0;
  v35 = 0;
  LOWORD(a2) = 0;
  do
  {
    LODWORD(v8) = (unsigned __int16)a2;
    switch ( (__int16)a2 )
    {
      case 0:
        v8 = v44;
        for ( i = 3; i != 0; --i )
        {
          *v8 = 0;
          *((_WORD *)v8 + 2) = 0;
          v8 += 2;
        }
        v7 = v51;
        v6 = v45;
        break;
      case 1:
        v7 = 0;
        v51 = 0;
        break;
      case 2:
        v6 = 0;
        v45 = 0;
        break;
      case 3:
        v47 = -1;
        break;
      case 4:
        v50 = 0;
        break;
      case 5:
        ++v46;
        break;
    }
    LOWORD(a2) = a2 + 1;
  }
  while ( (unsigned __int16)a2 < 6u );
  LOWORD(v8) = v25;
  v10 = v48;
  v11 = v49;
  v26 = (unsigned int)v8;
  LOWORD(v4) = (_WORD)v8;
  v12 = (unsigned __int16)v8;
  v13 = v28;
  v14 = v28;
LABEL_13:
  v15 = 0;
  while ( v15 < 3u )
  {
    v16 = v15 * v15 * v15 * v15;
    if ( v16 == 0 )
    {
      v51 = ++v7;
      goto LABEL_26;
    }
    v17 = v16 - 1;
    if ( v17 != 0 )
    {
      if ( v17 == 15 )
      {
        a4 = v26;
LABEL_19:
        LOWORD(v5) = 0;
        while ( 2 )
        {
          if ( (unsigned __int16)v5 >= 8u )
            goto LABEL_13;
          switch ( (unsigned __int16)v5 * ((unsigned __int16)v5 + 1) )
          {
            case 0:
              v14 = HIWORD(v33);
              LOWORD(v5) = v5 + 1;
              v31 = (unsigned __int16)v33;
              continue;
            case 2:
              LOWORD(v28) = 346;
              v32 = 20021;
              LOWORD(v5) = v5 + 1;
              continue;
            case 6:
              LOWORD(v5) = v5 + 1;
              v30 = (unsigned __int16)(v28 * v31);
              continue;
            case 0xC:
              if ( v14 == 0 )
                goto LABEL_39;
              v30 += (unsigned __int16)(v14 * v32);
              LOWORD(v5) = v5 + 1;
              continue;
            case 0x14:
              LOWORD(v5) = v5 + 1;
              v13 = v31 * v32 + (v30 << 16) + 1;
              continue;
            case 0x1E:
              v33 = v13;
              v13 >>= 16;
              LOWORD(v5) = v5 + 1;
              continue;
            case 0x2A:
              v13 &= 0x7FFFu;
              LOWORD(a4) = v13;
              v26 = a4;
              goto LABEL_39;
            case 0x38:
              a2 = 0;
              if ( (v11 & 1) == 0 )
              {
                a2 = (unsigned int)(7 * ((unsigned __int16)a4 / 7));
                v5 = (unsigned __int16)a4 % 7;
                if ( (_DWORD)v5 != 2 && (unsigned __int16)a4 % 11 != 5 )
                {
                  switch ( v6 )
                  {
                    case 0:
                      v20 = qword_1804EE9A0(0, 0, 0x80000000LL);
                      v34 = v20;
                      if ( v20 != 0 )
                      {
                        v21 = qword_1804EE998(v20, v43, 0x80000000LL);
                        a4 = v26;
                        v22 = v21;
                        v27 = v21;
                      }
                      else
                      {
                        a4 = v26;
                        v22 = v27;
                        v29 = 2;
                      }
                      break;
                    case 1:
                    case 2:
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                      v22 = v27;
                      break;
                    default:
                      if ( v27 != 0 )
                      {
                        qword_1804EE990(v27, &v35);
                        a4 = v26;
                        v22 = v27;
                        if ( v36 == 4 )
                          *v42 = 1;
                      }
                      else
                      {
                        v22 = 0;
                      }
                      break;
                  }
LABEL_52:
                  LOWORD(v5) = 0;
                  while ( 1 )
                  {
                    if ( (unsigned __int16)v5 * ((unsigned __int16)v5 + 3) != 0 )
                    {
                      switch ( (unsigned __int16)v5 * ((unsigned __int16)v5 + 3) )
                      {
                        case 4:
                          if ( v6 == v10 )
                          {
                            a2 = v7 / 9u;
                            if ( v7 % 9u <= 8 )
                              goto LABEL_84;
                          }
                          break;
                        case 10:
                          v11 = 1;
                          v49 = 1;
                          break;
                        case 18:
                          goto LABEL_19;
                        default:
                          break;
                      }
                    }
                    else
                    {
                      v45 = ++v6;
                    }
                    LOWORD(v5) = v5 + 1;
                    if ( (unsigned __int16)v5 >= 4u )
                      goto LABEL_52;
                  }
                }
                v11 = 1;
                v47 = v50;
                v49 = 1;
                goto LABEL_19;
              }
              if ( (v11 & 1) != 1 )
              {
LABEL_39:
                LOWORD(v5) = v5 + 1;
                continue;
              }
              v19 = 0;
              while ( 2 )
              {
                switch ( v19 * v19 * v19 )
                {
                  case 0:
                    a2 = (unsigned __int16)a4 / 9u;
                    a4 = (unsigned __int16)a4 % 9u;
                    v26 = a4;
                    v23 = 1431655766LL * (unsigned __int16)a4;
                    LODWORD(a2) = HIDWORD(v23);
                    v4 = HIDWORD(v23);
                    goto LABEL_81;
                  case 1:
                    a2 = (1431655766 * (unsigned __int64)(unsigned __int16)a4) >> 32;
                    v12 = a4 - 3 * a2;
                    goto LABEL_81;
                  case 8:
                    goto LABEL_75;
                  case 0x1B:
                    LOWORD(a2) = 0;
                    v5 = (unsigned __int64)&v44[4 * (unsigned __int16)v4];
                    do
                    {
                      if ( v44[4 * (unsigned __int16)v4 + v12] > *(_WORD *)v5 )
                        v12 = a2;
                      LOWORD(a2) = a2 + 1;
                      v5 += 2LL;
                    }
                    while ( (unsigned __int16)a2 < 3u );
                    a4 = v26;
                    goto LABEL_81;
                  case 0x40:
                    a2 = v12 + 4LL * (unsigned __int16)v4;
                    ++v44[a2];
                    v47 = v50;
                    goto LABEL_81;
                  case 0x7D:
                    a4 = (unsigned int)(unsigned __int16)(2 * v4) + v4;
                    LOWORD(a4) = v12 + 3 * v4;
                    v26 = a4;
                    v50 = a4;
                    goto LABEL_81;
                  case 0xD8:
                    a2 = (unsigned __int16)a4 / 9u;
                    if ( (unsigned __int16)a4 % 9u <= 8 )
                    {
                      v7 = v51;
                      v11 = v49;
                      v10 = v48;
                      v6 = v45;
                      goto LABEL_13;
                    }
LABEL_75:
                    LOWORD(a2) = 0;
                    v5 = (unsigned __int64)&v44[v12];
                    do
                    {
                      if ( v44[4 * (unsigned __int16)v4 + v12] > *(_WORD *)v5 )
                        LOWORD(v4) = a2;
                      LOWORD(a2) = a2 + 1;
                      v5 += 8LL;
                    }
                    while ( (unsigned __int16)a2 < 3u );
                    a4 = v26;
LABEL_81:
                    if ( ++v19 < 7u )
                      continue;
                    v7 = v51;
                    v11 = v49;
                    v10 = v48;
                    v6 = v45;
                    break;
                  default:
                    goto LABEL_81;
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
      ++v15;
    }
    else
    {
      v18 = v7 % 5;
      a2 = (1431655766 * (unsigned __int64)v7) >> 32;
      a4 = (unsigned int)v7 - 3 * (_DWORD)a2;
      v5 = ((_DWORD)a4 != 1) | (unsigned int)(v18 != 2);
      if ( (_DWORD)a4 != 1 || v18 != 2 )
      {
        v11 = 1;
        v47 = v50;
        ++v15;
        v49 = 1;
      }
      else
      {
        v11 = 0;
        ++v15;
        v49 = 0;
      }
    }
  }
  v22 = v27;
LABEL_84:
  if ( v22 != 0 )
    qword_1804EE988(v22, a2, v5, a4);
  if ( v34 != 0 )
    qword_1804EE988(v34, a2, v5, a4);
  return v29;
}
