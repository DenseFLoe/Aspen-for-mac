int __cdecl sub_100A1C40(int a1, int a2, double *a3, int a4)
{
  _BYTE *v4; // ecx
  int v5; // ebx
  _BYTE *v6; // edi
  char *v7; // ebp
  int v8; // esi
  int v9; // edi
  char v10; // al
  int v11; // eax
  int v12; // eax
  int result; // eax
  int v14; // edx
  BOOL v15; // ecx
  int v16; // eax
  int v17; // ebx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  bool v22; // zf
  int v23; // eax
  int v24; // ecx
  int v25; // eax
  int v26; // edx
  _DWORD *v27; // eax
  _DWORD *v28; // eax
  int v29; // esi
  int v30; // eax
  int v31; // edi
  int v32; // ecx
  __int64 v33; // rax
  int v34; // eax
  int v35; // edx
  unsigned int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // edx
  int v40; // eax
  int v41; // edx
  int v42; // eax
  int *v43; // eax
  int v44; // edx
  int v45; // eax
  int v46; // eax
  int v47; // [esp+10h] [ebp-310h]
  int v48; // [esp+14h] [ebp-30Ch]
  int v49; // [esp+18h] [ebp-308h]
  int v50; // [esp+1Ch] [ebp-304h]
  int v51; // [esp+24h] [ebp-2FCh]
  int v52; // [esp+28h] [ebp-2F8h]
  _DWORD v53[64]; // [esp+2Ch] [ebp-2F4h]
  char v54[4]; // [esp+12Ch] [ebp-1F4h] BYREF
  int v55; // [esp+130h] [ebp-1F0h]
  int v56; // [esp+134h] [ebp-1ECh]
  int v57; // [esp+138h] [ebp-1E8h]
  int v58; // [esp+13Ch] [ebp-1E4h]
  int v59; // [esp+140h] [ebp-1E0h]
  int v60; // [esp+144h] [ebp-1DCh]
  int v61; // [esp+148h] [ebp-1D8h]
  char *v62; // [esp+14Ch] [ebp-1D4h]
  int v63; // [esp+150h] [ebp-1D0h]
  int v64; // [esp+154h] [ebp-1CCh]
  int v65; // [esp+15Ch] [ebp-1C4h]
  char v66; // [esp+19Ch] [ebp-184h]
  _WORD v67[64]; // [esp+29Ch] [ebp-84h] BYREF

  v5 = a4;
  v6 = v4;
  v7 = nullptr;
  v50 = (int)v4;
  v47 = -1;
  v51 = 0;
  v8 = 0;
  memset(v67, 0, sizeof(v67));
  v52 = *_errno();
  v48 = 0;
  mblen(nullptr, 0);
  if ( *v6 != 0 )
  {
    v9 = a2;
    v49 = a2 - 368;
    while ( 1 )
    {
      v10 = v7[v50];
      *(_DWORD *)v54 = 0;
      v55 = 0;
      v56 = 0;
      v57 = 0;
      v58 = 0;
      v59 = 0;
      v60 = 0;
      v61 = 0;
      v62 = nullptr;
      v63 = 0;
      v64 = 0;
      v65 = 0;
      v66 = 0;
      if ( (unsigned __int8)v10 >= 0x80u )
      {
        v11 = mblen(&v7[v50], 5u);
        if ( v11 <= 0 )
          v11 = 1;
        v7 += v11;
        goto LABEL_74;
      }
      ++v7;
      v12 = v10 - 36;
      if ( v12 == 0 )
        break;
      if ( v12 == 1 )
      {
        if ( v7[v50] != 37 )
        {
          result = sub_100A1400(v50, a1, v7, v54);
          if ( result < 0 )
            return result;
          result = sub_100A1870((int)v62, (int)v54, a1, v50);
          if ( result < 0 )
            return result;
          goto LABEL_17;
        }
        ++v7;
      }
LABEL_74:
      if ( v7[v50] == 0 )
      {
        v5 = a4;
        goto LABEL_76;
      }
    }
    if ( sub_100A1400(v50, a1, v7, v54) < 0 || sub_100A1870((int)v62, (int)v54, a1, v50) < 0 || *(_DWORD *)v54 != 10 )
      goto LABEL_74;
LABEL_17:
    v14 = v63;
    v15 = v63 != -1;
    if ( (v55 & 0x20000) != 0 )
    {
      v16 = v56;
      if ( v56 != 0 )
      {
        if ( v63 == -1 )
        {
          v14 = v56 + 1;
          v63 = v56 + 1;
        }
      }
      else
      {
        v16 = v48++;
      }
      ++v67[v16];
      if ( v16 > v47 )
        v47 = v16;
      v17 = v49 + 368;
      v53[v16] = v8;
      v56 = v8;
      *(_DWORD *)v9 = 7;
      *(_DWORD *)(v9 + 4) = 0;
      ++v8;
      v49 += 368;
      v9 += 368;
    }
    else
    {
      v17 = v49;
    }
    if ( (v55 & 0x80000) != 0 )
    {
      v18 = v57;
      if ( v57 == -1 )
      {
        v18 = v48++;
      }
      else if ( !v15 )
      {
        v14 = v57 + 1;
        v63 = v57 + 1;
      }
      ++v67[v18];
      if ( v18 > v47 )
        v47 = v18;
      v53[v18] = v8;
      v57 = v8;
      *(_DWORD *)v9 = 7;
      *(_DWORD *)(v9 + 4) = 0;
      ++v8;
      v17 = v49 + 368;
      v9 += 368;
    }
    if ( (v55 & 0x200000) != 0 )
    {
      v19 = v58;
      if ( v58 == -1 )
      {
        v19 = v48++;
      }
      else if ( !v15 )
      {
        v14 = v58 + 1;
        v63 = v58 + 1;
      }
      ++v67[v19];
      if ( v19 > v47 )
        v47 = v19;
      v53[v19] = v8;
      v58 = v8;
      *(_DWORD *)v9 = 7;
      *(_DWORD *)(v9 + 4) = 0;
      ++v8;
      v17 += 368;
      v9 += 368;
    }
    if ( (v55 & 0x10000000) != 0 )
    {
      v20 = v48;
      ++v67[v48++];
      if ( v20 > v47 )
        v47 = v20;
      v53[v20] = v8;
      v60 = v8;
      *(_DWORD *)v9 = 7;
      *(_DWORD *)(v9 + 4) = 0;
      ++v8;
      v17 += 368;
      v9 += 368;
    }
    if ( (v55 & 0x8000000) != 0 )
    {
      v21 = v48;
      ++v67[v48++];
      if ( v21 > v47 )
        v47 = v21;
      v53[v21] = v8;
      v65 = v8;
      *(_DWORD *)v9 = 7;
      *(_DWORD *)(v9 + 4) = 0x4000000;
      ++v8;
      v17 += 368;
      v9 += 368;
    }
    if ( v14 == -1 )
    {
      v14 = v48;
      v63 = v48++;
    }
    if ( v14 > v47 )
      v47 = v14;
    if ( v14 >= 64 )
      return -3 - ((_DWORD)v7 << 8);
    ++v67[v14];
    v22 = (v55 & 1) == 0;
    v53[v14] = v8;
    if ( v22 )
    {
      if ( v51 != 0 )
      {
        v23 = v8 - 1;
        if ( v8 >= 1 )
        {
          v24 = v17;
          while ( *(_DWORD *)v24 == 7 || (*(_BYTE *)(v24 + 4) & 1) == 0 || *(_DWORD *)v24 != *(_DWORD *)v54 )
          {
            --v23;
            v24 -= 368;
            if ( v23 < 0 )
              goto LABEL_71;
          }
          v25 = 368 * v23;
          v26 = *(_DWORD *)(v25 + a2 + 4);
          v27 = (_DWORD *)(a2 + v25);
          v55 |= v26 & 0xFFFFFFFE;
          if ( v56 == 0 )
            v56 = v27[2];
          if ( v57 == -1 )
            v57 = v27[3];
          if ( v58 != -1 )
            goto LABEL_73;
          v58 = v27[4];
        }
      }
    }
    else
    {
      v51 = 1;
    }
LABEL_71:
    if ( v58 == -1 )
      v58 = 10;
LABEL_73:
    v7 = v62;
    sub_100A1000((char *)v9, v54);
    ++v8;
    v49 = v17 + 368;
    v9 += 368;
    goto LABEL_74;
  }
LABEL_76:
  v28 = (_DWORD *)(368 * v8 + a2);
  v29 = 0;
  *v28 = -1;
  v28[7] = v7;
  if ( v47 < 0 )
    return v29;
  while ( v67[v29] == 1 )
  {
    v30 = 368 * v53[v29];
    v31 = *(_DWORD *)(v30 + a2);
    v32 = v30 + a2;
    if ( v31 == 7 || (*(_DWORD *)(v32 + 4) & 0x4000000) == 0 )
    {
      switch ( v31 )
      {
        case 0:
        case 4:
        case 5:
        case 6:
        case 8:
        case 10:
          if ( v5 != 0 )
            goto LABEL_90;
          a3 = (double *)((char *)a3 + 4);
          LODWORD(v33) = *((_DWORD *)a3 - 1);
          goto LABEL_146;
        case 1:
        case 3:
          if ( a1 == 2 )
          {
            if ( v5 == 0 )
            {
              a3 = (double *)((char *)a3 + 4);
              LODWORD(v33) = *((_DWORD *)a3 - 1);
              goto LABEL_146;
            }
            if ( v31 == 3 || (*(_BYTE *)(v32 + 4) & 0x20) == 0 )
            {
              *(_DWORD *)(v32 + 40) = *(_DWORD *)(v5 + 4 * v29);
              break;
            }
LABEL_90:
            LODWORD(v33) = *(_DWORD *)(v5 + 4 * v29);
          }
          else
          {
            v34 = *(_DWORD *)(v32 + 4);
            if ( (v34 & 0x30000000) != 0 )
            {
              v35 = (v34 & 0x10000000) != 0 ? *(_DWORD *)(a2 + 368 * *(_DWORD *)(v32 + 24) + 40) : *(_DWORD *)(v32 + 24);
              v36 = v34 & 0xFFFFE27F;
              *(_DWORD *)(v32 + 4) = v36;
              if ( v35 > 4 )
              {
                if ( v35 > 8 )
                  v37 = v36 | 0x1000;
                else
                  v37 = v36 | 0x100;
                *(_DWORD *)(v32 + 4) = v37;
              }
            }
            v38 = *(_DWORD *)(v32 + 4);
            if ( (v38 & 0x400) != 0 )
            {
              if ( v5 != 0 )
              {
                LODWORD(v33) = **(_DWORD **)(v5 + 4 * v29);
              }
              else
              {
                a3 = (double *)((char *)a3 + 4);
                LODWORD(v33) = *((_DWORD *)a3 - 1);
              }
              *(_DWORD *)(v32 + 44) = 0;
            }
            else
            {
              if ( (v38 & 0x800) != 0 )
              {
                if ( v5 == 0 )
                {
                  a3 = (double *)((char *)a3 + 4);
                  v33 = *((int *)a3 - 1);
                  *(_DWORD *)(v32 + 44) = HIDWORD(v33);
                  goto LABEL_146;
                }
LABEL_108:
                v33 = **(int **)(v5 + 4 * v29);
                *(_DWORD *)(v32 + 44) = HIDWORD(v33);
                goto LABEL_146;
              }
              if ( (v38 & 0x1000) != 0 )
              {
                if ( v5 == 0 )
                {
                  v39 = *(_DWORD *)a3++;
                  v40 = *((_DWORD *)a3 - 1);
                  *(_DWORD *)(v32 + 40) = v39;
                  *(_DWORD *)(v32 + 44) = v40;
                  break;
                }
LABEL_115:
                v43 = *(int **)(v5 + 4 * v29);
                v44 = *v43;
                v45 = v43[1];
                *(_DWORD *)(v32 + 40) = v44;
                *(_DWORD *)(v32 + 44) = v45;
                break;
              }
              if ( (v38 & 0x100) != 0 )
              {
                if ( v5 == 0 )
                {
                  v41 = *(_DWORD *)a3++;
                  v42 = *((_DWORD *)a3 - 1);
                  *(_DWORD *)(v32 + 40) = v41;
                  *(_DWORD *)(v32 + 44) = v42;
                  break;
                }
                goto LABEL_115;
              }
              if ( (v38 & 0x80u) == 0 )
              {
                if ( v5 != 0 )
                {
                  if ( v31 == 3 )
                  {
                    v33 = **(char **)(v5 + 4 * v29);
                    *(_DWORD *)(v32 + 44) = HIDWORD(v33);
                  }
                  else
                  {
                    if ( (v38 & 0x20) == 0 )
                      goto LABEL_108;
                    v33 = **(__int16 **)(v5 + 4 * v29);
                    *(_DWORD *)(v32 + 44) = HIDWORD(v33);
                  }
                }
                else
                {
                  a3 = (double *)((char *)a3 + 4);
                  v33 = *((int *)a3 - 1);
                  *(_DWORD *)(v32 + 44) = HIDWORD(v33);
                }
              }
              else
              {
LABEL_117:
                if ( v5 != 0 )
                {
                  v33 = **(int **)(v5 + 4 * v29);
                }
                else
                {
                  a3 = (double *)((char *)a3 + 4);
                  v33 = *((int *)a3 - 1);
                }
                *(_DWORD *)(v32 + 44) = HIDWORD(v33);
              }
            }
          }
LABEL_146:
          *(_DWORD *)(v32 + 40) = v33;
          break;
        case 2:
          v46 = *(_DWORD *)(v32 + 4);
          if ( a1 == 2 )
          {
            if ( (v46 & 0x200) != 0 )
            {
              if ( v5 != 0 )
                goto LABEL_90;
              a3 = (double *)((char *)a3 + 4);
              LODWORD(v33) = *((_DWORD *)a3 - 1);
            }
            else if ( (v46 & 0x80u) == 0 )
            {
LABEL_128:
              if ( v5 != 0 )
                goto LABEL_90;
              a3 = (double *)((char *)a3 + 4);
              LODWORD(v33) = *((_DWORD *)a3 - 1);
            }
            else
            {
              if ( v5 != 0 )
                goto LABEL_90;
              a3 = (double *)((char *)a3 + 4);
              LODWORD(v33) = *((_DWORD *)a3 - 1);
            }
            goto LABEL_146;
          }
          if ( (v46 & 0x200) != 0 )
          {
            if ( v5 == 0 )
            {
              *(double *)(v32 + 40) = *a3++;
              break;
            }
          }
          else
          {
            if ( v5 == 0 )
            {
              *(double *)(v32 + 40) = *a3++;
              break;
            }
            if ( (v46 & 0x20) != 0 )
            {
              *(double *)(v32 + 40) = **(float **)(v5 + 4 * v29);
              break;
            }
          }
          *(double *)(v32 + 40) = *(double *)*(_DWORD *)(v5 + 4 * v29);
          break;
        case 7:
          if ( (*(_DWORD *)(v32 + 4) & 0x4000000) != 0 )
            goto LABEL_128;
          goto LABEL_117;
        case 9:
          LODWORD(v33) = v52;
          goto LABEL_146;
        default:
          break;
      }
    }
    if ( ++v29 > v47 )
      return v29;
  }
  if ( v67[v29] != 0 )
    return -4 - (v29 << 8);
  else
    return -5 - (v29 << 8);
}
