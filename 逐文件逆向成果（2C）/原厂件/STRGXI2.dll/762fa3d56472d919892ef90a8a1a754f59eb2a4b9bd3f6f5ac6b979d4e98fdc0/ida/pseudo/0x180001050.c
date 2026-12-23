__int64 __fastcall sub_180001050(char *a1, __int64 a2)
{
  int v2; // r13d
  __int16 v3; // bx
  unsigned __int16 v4; // r12
  unsigned __int16 v5; // dx
  _DWORD *v6; // rax
  __int64 i; // rcx
  __int16 v8; // si
  char v9; // di
  int v10; // ebp
  unsigned int v11; // r14d
  unsigned int v12; // r15d
  unsigned __int16 v13; // r10
  int v14; // ecx
  int v15; // ecx
  unsigned int v16; // r9d
  unsigned __int16 v17; // r8
  unsigned __int16 v18; // r10
  char *v19; // rcx
  char v20; // al
  unsigned __int16 v21; // r8
  unsigned __int16 v22; // dx
  _WORD *v23; // r8
  unsigned __int16 v24; // dx
  _WORD *v25; // r8
  __int16 v27; // [rsp+20h] [rbp-158h]
  unsigned int v28; // [rsp+20h] [rbp-158h]
  unsigned int v29; // [rsp+24h] [rbp-154h]
  int v30; // [rsp+28h] [rbp-150h]
  int v31; // [rsp+2Ch] [rbp-14Ch]
  int v32; // [rsp+30h] [rbp-148h]
  unsigned int v33; // [rsp+34h] [rbp-144h]
  _BYTE v36[176]; // [rsp+50h] [rbp-128h] BYREF
  _WORD v37[3]; // [rsp+100h] [rbp-78h] BYREF
  __int16 v38; // [rsp+106h] [rbp-72h]
  __int16 v39; // [rsp+10Ch] [rbp-6Ch]
  __int16 v40; // [rsp+116h] [rbp-62h]
  __int16 v41; // [rsp+118h] [rbp-60h]
  __int16 v42; // [rsp+11Ah] [rbp-5Eh]
  __int16 v43; // [rsp+11Ch] [rbp-5Ch]
  __int16 v44; // [rsp+11Eh] [rbp-5Ah]
  _BYTE v45[16]; // [rsp+120h] [rbp-58h] BYREF

  v41 = 10;
  v3 = v38;
  v4 = v44;
  v45[0] = -44;
  v45[1] = 49;
  v45[2] = 34;
  v45[3] = -16;
  v45[4] = -69;
  v45[5] = 25;
  v45[6] = -23;
  v45[7] = 69;
  v45[8] = 53;
  v45[9] = 104;
  v45[10] = 36;
  v45[11] = -62;
  v45[12] = -98;
  qmemcpy(&v45[13], "qzh", 3);
  v5 = 0;
  v33 = 42405;
  do
  {
    LODWORD(v6) = v5;
    switch ( v5 )
    {
      case 0u:
        v6 = v37;
        for ( i = 3; i != 0; --i )
        {
          *v6 = 0;
          *((_WORD *)v6 + 2) = 0;
          v6 += 2;
        }
        v4 = v44;
        v3 = v38;
        break;
      case 1u:
        v4 = 0;
        v44 = 0;
        break;
      case 2u:
        v3 = 0;
        v38 = 0;
        break;
      case 3u:
        v40 = -1;
        break;
      case 4u:
        v43 = 0;
        break;
      case 5u:
        ++v39;
        break;
    }
    ++v5;
  }
  while ( v5 < 6u );
  LOWORD(v6) = v27;
  v8 = v41;
  v9 = v42;
  v28 = (unsigned int)v6;
  LOWORD(v2) = (_WORD)v6;
  LOWORD(v10) = (_WORD)v6;
  v11 = v29;
  v12 = v29;
LABEL_13:
  v13 = 0;
  while ( v13 < 3u )
  {
    v14 = v13 * v13 * v13 * v13;
    if ( v14 == 0 )
    {
      v44 = ++v4;
      goto LABEL_26;
    }
    v15 = v14 - 1;
    if ( v15 != 0 )
    {
      if ( v15 == 15 )
      {
        v16 = v28;
LABEL_19:
        v17 = 0;
        while ( 2 )
        {
          if ( v17 >= 8u )
            goto LABEL_13;
          switch ( v17 * (v17 + 1) )
          {
            case 0:
              v12 = HIWORD(v33);
              ++v17;
              v32 = (unsigned __int16)v33;
              continue;
            case 2:
              LOWORD(v29) = 346;
              v31 = 20021;
              ++v17;
              continue;
            case 6:
              ++v17;
              v30 = (unsigned __int16)(v29 * v32);
              continue;
            case 0xC:
              if ( v12 == 0 )
                goto LABEL_39;
              v30 += (unsigned __int16)(v12 * v31);
              ++v17;
              continue;
            case 0x14:
              ++v17;
              v11 = v32 * v31 + (v30 << 16) + 1;
              continue;
            case 0x1E:
              v33 = v11;
              v11 >>= 16;
              ++v17;
              continue;
            case 0x2A:
              v11 &= 0x7FFFu;
              LOWORD(v16) = v11;
              v28 = v16;
              goto LABEL_39;
            case 0x38:
              if ( (v9 & 1) == 0 )
              {
                if ( (unsigned __int16)v16 % 7 == 2 || (unsigned __int16)v16 % 11 == 5 )
                {
                  v9 = 1;
                  v40 = v43;
                  v42 = 1;
                }
                else
                {
                  switch ( v3 )
                  {
                    case 0:
                      v19 = a1;
                      do
                      {
                        v20 = *v19++;
                        v19[a2 - (_QWORD)a1 - 1] = v20;
                      }
                      while ( v20 != 0 );
                      sub_1800061B0(v36, v45);
                      break;
                    case 5:
                      goto LABEL_58;
                    default:
                      break;
                  }
LABEL_46:
                  v21 = 0;
                  while ( 1 )
                  {
                    switch ( v21 * (v21 + 3) )
                    {
                      case 0:
                        v38 = ++v3;
                        goto LABEL_57;
                      case 4:
                        if ( v3 == v8 && v4 % 9u <= 8 )
                          return a2;
                        goto LABEL_57;
                      case 10:
                        v9 = 1;
                        v42 = 1;
                        goto LABEL_57;
                      default:
                        break;
                    }
                    if ( v21 * (v21 + 3) == 18 )
                      break;
LABEL_57:
                    if ( ++v21 >= 4u )
                    {
LABEL_58:
                      sub_180006410(v36, a2);
                      goto LABEL_46;
                    }
                  }
                  v16 = v28;
                }
                goto LABEL_19;
              }
              if ( (v9 & 1) != 1 )
              {
LABEL_39:
                ++v17;
                continue;
              }
              v18 = 0;
              while ( 2 )
              {
                switch ( v18 * v18 * v18 )
                {
                  case 0:
                    v16 = (unsigned __int16)v16 % 9u;
                    v28 = v16;
                    v2 = (1431655766 * (unsigned __int64)(unsigned __int16)v16) >> 32;
                    goto LABEL_75;
                  case 1:
                    v10 = (unsigned __int16)v16 - 3 * ((1431655766 * (unsigned __int64)(unsigned __int16)v16) >> 32);
                    goto LABEL_75;
                  case 8:
                    goto LABEL_69;
                  case 0x1B:
                    v22 = 0;
                    v23 = &v37[4 * (unsigned __int16)v2];
                    do
                    {
                      if ( v37[4 * (unsigned __int16)v2 + (unsigned __int16)v10] > *v23 )
                        LOWORD(v10) = v22;
                      ++v22;
                      ++v23;
                    }
                    while ( v22 < 3u );
                    LOWORD(v16) = v28;
                    goto LABEL_75;
                  case 0x40:
                    ++v37[4 * (unsigned __int16)v2 + (unsigned __int16)v10];
                    v40 = v43;
                    goto LABEL_75;
                  case 0x7D:
                    v16 = (unsigned __int16)(2 * v2) + v2;
                    LOWORD(v16) = v10 + 3 * v2;
                    v28 = v16;
                    v43 = v16;
                    goto LABEL_75;
                  case 0xD8:
                    if ( (unsigned __int16)v16 % 9u <= 8 )
                    {
                      v4 = v44;
                      v9 = v42;
                      v8 = v41;
                      v3 = v38;
                      goto LABEL_13;
                    }
LABEL_69:
                    v24 = 0;
                    v25 = &v37[(unsigned __int16)v10];
                    do
                    {
                      if ( v37[4 * (unsigned __int16)v2 + (unsigned __int16)v10] > *v25 )
                        LOWORD(v2) = v24;
                      ++v24;
                      v25 += 4;
                    }
                    while ( v24 < 3u );
                    LOWORD(v16) = v28;
LABEL_75:
                    if ( ++v18 < 7u )
                      continue;
                    v4 = v44;
                    v9 = v42;
                    v8 = v41;
                    v3 = v38;
                    break;
                  default:
                    goto LABEL_75;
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
      ++v13;
    }
    else if ( v4 - 3 * ((1431655766 * (unsigned __int64)v4) >> 32) != 1 || v4 % 5 != 2 )
    {
      v9 = 1;
      v40 = v43;
      ++v13;
      v42 = 1;
    }
    else
    {
      v9 = 0;
      ++v13;
      v42 = 0;
    }
  }
  return a2;
}
