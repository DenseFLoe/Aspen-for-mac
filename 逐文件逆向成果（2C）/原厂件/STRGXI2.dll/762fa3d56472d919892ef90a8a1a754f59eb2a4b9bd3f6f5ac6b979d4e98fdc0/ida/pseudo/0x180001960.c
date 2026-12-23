void *__fastcall sub_180001960(void *a1, const void *a2, int a3)
{
  int v3; // r13d
  unsigned __int16 v4; // r12
  __int16 v5; // bx
  unsigned __int16 v6; // dx
  _DWORD *v7; // rax
  __int64 i; // rcx
  void *v9; // r14
  __int16 v10; // si
  char v11; // di
  int v12; // ebp
  unsigned int v13; // r15d
  unsigned __int16 v14; // r10
  int v15; // ecx
  int v16; // ecx
  unsigned int v17; // r9d
  unsigned __int16 v18; // r8
  unsigned __int16 v19; // r10
  unsigned __int16 v20; // r8
  unsigned __int16 v21; // dx
  _WORD *v22; // r8
  unsigned __int16 v23; // dx
  _WORD *v24; // r8
  __int16 v26; // [rsp+20h] [rbp-158h]
  unsigned int v27; // [rsp+20h] [rbp-158h]
  int v28; // [rsp+24h] [rbp-154h]
  int v30; // [rsp+2Ch] [rbp-14Ch]
  int v31; // [rsp+30h] [rbp-148h]
  unsigned int v32; // [rsp+34h] [rbp-144h]
  unsigned int v34; // [rsp+40h] [rbp-138h]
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
  v4 = v44;
  v5 = v38;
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
  v6 = 0;
  v32 = 42405;
  do
  {
    LODWORD(v7) = v6;
    switch ( v6 )
    {
      case 0u:
        v7 = v37;
        for ( i = 3; i != 0; --i )
        {
          *v7 = 0;
          *((_WORD *)v7 + 2) = 0;
          v7 += 2;
        }
        v4 = v44;
        v5 = v38;
        break;
      case 1u:
        v4 = 0;
        v44 = 0;
        break;
      case 2u:
        v5 = 0;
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
    ++v6;
  }
  while ( v6 < 6u );
  LOWORD(v7) = v26;
  v9 = a1;
  v10 = v41;
  v11 = v42;
  v27 = (unsigned int)v7;
  LOWORD(v3) = (_WORD)v7;
  LOWORD(v12) = (_WORD)v7;
  v13 = (unsigned int)a1;
LABEL_13:
  v14 = 0;
  while ( v14 < 3u )
  {
    v15 = v14 * v14 * v14 * v14;
    if ( v15 == 0 )
    {
      v44 = ++v4;
      goto LABEL_26;
    }
    v16 = v15 - 1;
    if ( v16 != 0 )
    {
      if ( v16 == 15 )
      {
        v17 = v27;
LABEL_19:
        v18 = 0;
        while ( 2 )
        {
          if ( v18 >= 8u )
            goto LABEL_13;
          switch ( v18 * (v18 + 1) )
          {
            case 0:
              v30 = (unsigned __int16)v32;
              ++v18;
              v34 = HIWORD(v32);
              continue;
            case 2:
              LOWORD(a1) = 346;
              v31 = 20021;
              ++v18;
              continue;
            case 6:
              ++v18;
              v28 = (unsigned __int16)((_WORD)a1 * v30);
              continue;
            case 0xC:
              if ( v34 == 0 )
                goto LABEL_39;
              v28 += (unsigned __int16)(v34 * v31);
              ++v18;
              continue;
            case 0x14:
              ++v18;
              v13 = v30 * v31 + (v28 << 16) + 1;
              continue;
            case 0x1E:
              v32 = v13;
              v13 >>= 16;
              ++v18;
              continue;
            case 0x2A:
              v13 &= 0x7FFFu;
              LOWORD(v17) = v13;
              v27 = v17;
              goto LABEL_39;
            case 0x38:
              if ( (v11 & 1) == 0 )
              {
                if ( (unsigned __int16)v17 % 7 == 2 || (unsigned __int16)v17 % 11 == 5 )
                {
                  v11 = 1;
                  v40 = v43;
                  v42 = 1;
                }
                else
                {
                  switch ( v5 )
                  {
                    case 0:
                      memset(v9, 0, a3 + 1);
                      sub_1800061B0(v36, v45);
                      break;
                    case 5:
                      goto LABEL_56;
                    default:
                      break;
                  }
LABEL_44:
                  v20 = 0;
                  while ( 1 )
                  {
                    switch ( v20 * (v20 + 3) )
                    {
                      case 0:
                        v38 = ++v5;
                        goto LABEL_55;
                      case 4:
                        if ( v5 == v10 && v4 % 9u <= 8 )
                          return v9;
                        goto LABEL_55;
                      case 10:
                        v11 = 1;
                        v42 = 1;
                        goto LABEL_55;
                      default:
                        break;
                    }
                    if ( v20 * (v20 + 3) == 18 )
                      break;
LABEL_55:
                    if ( ++v20 >= 4u )
                    {
LABEL_56:
                      memmove(v9, a2, a3);
                      sub_180006E90(v36, v9);
                      goto LABEL_44;
                    }
                  }
                  v17 = v27;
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
                    v27 = v17;
                    v3 = (1431655766 * (unsigned __int64)(unsigned __int16)v17) >> 32;
                    goto LABEL_73;
                  case 1:
                    v12 = (unsigned __int16)v17 - 3 * ((1431655766 * (unsigned __int64)(unsigned __int16)v17) >> 32);
                    goto LABEL_73;
                  case 8:
                    goto LABEL_67;
                  case 0x1B:
                    v21 = 0;
                    v22 = &v37[4 * (unsigned __int16)v3];
                    do
                    {
                      if ( v37[4 * (unsigned __int16)v3 + (unsigned __int16)v12] > *v22 )
                        LOWORD(v12) = v21;
                      ++v21;
                      ++v22;
                    }
                    while ( v21 < 3u );
                    LOWORD(v17) = v27;
                    goto LABEL_73;
                  case 0x40:
                    ++v37[4 * (unsigned __int16)v3 + (unsigned __int16)v12];
                    v40 = v43;
                    goto LABEL_73;
                  case 0x7D:
                    v17 = (unsigned __int16)(2 * v3) + v3;
                    LOWORD(v17) = v12 + 3 * v3;
                    v27 = v17;
                    v43 = v17;
                    goto LABEL_73;
                  case 0xD8:
                    if ( (unsigned __int16)v17 % 9u <= 8 )
                    {
                      v4 = v44;
                      v11 = v42;
                      v10 = v41;
                      v5 = v38;
                      goto LABEL_13;
                    }
LABEL_67:
                    v23 = 0;
                    v24 = &v37[(unsigned __int16)v12];
                    do
                    {
                      if ( v37[4 * (unsigned __int16)v3 + (unsigned __int16)v12] > *v24 )
                        LOWORD(v3) = v23;
                      ++v23;
                      v24 += 4;
                    }
                    while ( v23 < 3u );
                    LOWORD(v17) = v27;
LABEL_73:
                    if ( ++v19 < 7u )
                      continue;
                    v4 = v44;
                    v11 = v42;
                    v10 = v41;
                    v5 = v38;
                    break;
                  default:
                    goto LABEL_73;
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
      v40 = v43;
      ++v14;
      v42 = 1;
    }
    else
    {
      v11 = 0;
      ++v14;
      v42 = 0;
    }
  }
  return v9;
}
