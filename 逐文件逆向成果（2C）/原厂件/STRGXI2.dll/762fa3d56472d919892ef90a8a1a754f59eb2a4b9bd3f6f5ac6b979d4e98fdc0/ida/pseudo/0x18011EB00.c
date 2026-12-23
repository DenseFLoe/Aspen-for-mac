__int64 __fastcall sub_18011EB00(unsigned int a1, _BYTE *a2, char *a3, int a4, __int64 a5)
{
  signed int v5; // edi
  int v10; // ebx
  int v11; // r13d
  __int64 v12; // r8
  __int64 v13; // r9
  _BYTE *v14; // rcx
  int v15; // ecx
  char *v16; // rdx
  int v17; // ecx
  _BYTE *v18; // rdx
  int v19; // ecx
  _BYTE *v20; // rdx
  char *v21; // rsi
  int *v22; // rax
  int *v23; // rbx
  char *v24; // rcx
  unsigned int v25; // eax
  int v26; // eax
  unsigned int v27; // eax
  int v28; // eax
  int v29; // ecx
  signed int v30; // r14d
  int *v31; // rsi
  int v32; // eax
  int v33; // ecx
  int v34; // edx
  unsigned int v35; // eax
  bool v36; // zf
  unsigned int v38; // eax
  int v39; // ecx
  int v40; // eax
  int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // eax
  __int64 v44; // rcx
  int v45; // eax
  int v46; // edx
  int v47; // eax
  int v48; // eax
  unsigned int v49; // eax
  int v50; // eax
  int v51; // edx
  _DWORD *v52; // rsi
  int v53; // eax
  int v54; // edx
  _DWORD *v55; // rsi
  int v56; // eax
  int **v57; // [rsp+20h] [rbp-E0h]
  char v58[9008]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v59[4512]; // [rsp+2360h] [rbp+2260h] BYREF

  v5 = 0;
  v10 = 0;
  v11 = 0;
  if ( a5 == 0 )
    return 1;
  sub_1800281C0(a2);
  if ( *a2 != 0 )
  {
    v14 = a2;
    do
    {
      if ( *v14 == (_BYTE)word_1804AF234 )
        break;
      ++v14;
      ++v10;
    }
    while ( *v14 != 0 );
  }
  a2[v10] = 0;
  if ( a3 != nullptr )
  {
    *a3 = 0;
    strncat(a3, a2, a4 - 1);
  }
  v15 = 0;
  v16 = v58;
  do
  {
    ++v15;
    *v16++ = 49;
  }
  while ( (unsigned __int64)v15 < 0x2328 );
  v17 = 0;
  v18 = v59;
  do
  {
    ++v17;
    *v18++ = 49;
  }
  while ( (unsigned __int64)v17 < 0x1194 );
  v19 = 0;
  v20 = v59;
  do
  {
    ++v19;
    *v20++ = 49;
  }
  while ( (unsigned __int64)v19 < 0x1194 );
  v58[0] = byte_18053502E;
  v21 = (char *)sub_18011F1F0(a2, 0, v12, v13, a5);
  if ( v21 == nullptr )
    return 1;
  v22 = (int *)sub_180025470(0x398u);
  v23 = v22;
  if ( v22 == nullptr )
  {
    v24 = v21;
LABEL_50:
    free(v24);
    return 1;
  }
  sub_180126B20(a1, v22);
  sub_180112D20(v21, v58, 10);
  free(v21);
  sub_1800B89D0(v58, 1);
  v25 = sub_1800B89D0(v58, 5);
  v23[2] = v25;
  if ( v25 == -1 )
    goto LABEL_49;
  v26 = sub_1800B89D0(v58, 4);
  *v23 = v26;
  if ( v26 == -1 )
    goto LABEL_49;
  if ( v26 > 1 )
    v23[203] = sub_1800B89D0(v58, 1);
  v27 = v23[203];
  if ( v27 == -1 )
    goto LABEL_49;
  if ( *v23 > 1 && v27 == 1 )
  {
    v28 = sub_180128A10();
    v23[202] = sub_1800B89D0(v58, v28);
  }
  else
  {
    v23[202] = 1;
  }
  v29 = v23[202];
  if ( v29 == -1 )
    goto LABEL_49;
  if ( (unsigned int)(v23[2] - 21) > 1 && v23[203] == 1 )
  {
    v30 = 0;
    if ( v29 > 0 )
    {
      v31 = v23 + 11;
      do
      {
        v32 = sub_1800B89D0(v58, 1);
        if ( v32 == -1 )
          goto LABEL_49;
        if ( v32 != 0 )
        {
          v33 = 1;
          if ( (unsigned int)(v23[2] - 18) > 1 )
            v33 = 127;
          *v31 = v33;
        }
        else
        {
          *v31 = 0;
        }
        ++v30;
        ++v31;
      }
      while ( v30 < v23[202] );
    }
  }
  if ( v23[2] != 11 )
  {
    v38 = sub_1800B89D0(v58, 16);
    v39 = *v23;
    v23[1] = v38;
    if ( v39 <= 3 )
    {
      v41 = sub_180128A30();
    }
    else
    {
      v40 = sub_180128AB0();
      v41 = sub_1800B89D0(v58, v40);
    }
    v23[3] = sub_1800B89D0(v58, v41);
    v42 = v23[2];
    switch ( v42 )
    {
      case 0xDu:
        v23[4] = 1;
LABEL_83:
        v48 = sub_180128BB0((unsigned int)*v23);
        v23[7] = sub_1800B89D0(v58, v48);
        v49 = sub_1800B89D0(v58, 6);
        v23[5] = 0;
        v23[8] = v49;
        goto LABEL_109;
      case 0xCu:
        v23[4] = 1;
        v43 = sub_1800B89D0(v58, 14);
        v23[5] = 0;
        v23[9] = v43;
        goto LABEL_109;
      case 0xEu:
        v23[4] = 1;
        v23[9] = sub_1800B89D0(v58, 14);
        goto LABEL_66;
      case 0xFu:
        v44 = (unsigned int)*v23;
        v23[4] = 1;
        v45 = sub_180128BB0(v44);
        v23[7] = sub_1800B89D0(v58, v45);
        v23[8] = sub_1800B89D0(v58, 6);
        break;
      case 0x11u:
        v23[4] = 1;
LABEL_66:
        if ( *v23 >= 2 )
        {
          v46 = 10;
          if ( *v23 >= 5 )
            v46 = 32;
          v23[5] = sub_1800B89D0(v58, v46);
        }
        else
        {
          v23[5] = sub_1800B89D0(v58, 9);
        }
        goto LABEL_79;
      case 0x10u:
        v23[4] = 1;
        v47 = sub_1800B89D0(v58, 2);
        v11 = v47;
        if ( v47 == 0 )
        {
          v23[5] = 0;
          goto LABEL_79;
        }
        if ( v47 != 1 )
        {
          if ( v47 == 2 )
          {
            v23[5] = 128;
          }
          else if ( v47 == 3 )
          {
            v23[5] = 132;
          }
          goto LABEL_79;
        }
        break;
      default:
        switch ( v42 )
        {
          case 0x12u:
            v23[4] = 0;
            if ( v23[203] == 0 )
              v23[11] = 1;
            goto LABEL_83;
          case 0x13u:
            v23[4] = 0;
            if ( v23[203] == 0 )
              v23[11] = 1;
            v23[5] = 0;
            v23[9] = sub_1800B89D0(v58, 14);
            break;
          case 0x15u:
            v50 = *v23;
            v23[4] = 0;
            if ( v50 >= 2 )
            {
              v51 = 10;
              if ( v50 >= 5 )
                v51 = 32;
            }
            else
            {
              v51 = 9;
            }
            v23[5] = sub_1800B89D0(v58, v51);
            v23[6] = sub_1800B89D0(v58, 32);
            if ( v23[202] > 0 )
            {
              v52 = v23 + 11;
              while ( 1 )
              {
                v53 = sub_1800B89D0(v58, 7);
                *v52 = v53;
                if ( v53 == -1 )
                  goto LABEL_49;
                ++v5;
                ++v52;
                if ( v5 >= v23[202] )
                  goto LABEL_109;
              }
            }
            break;
          case 0x14u:
            *((_QWORD *)v23 + 2) = 0;
            break;
          case 0x16u:
            v23[4] = 0;
            v23[9] = sub_1800B89D0(v58, 14);
            if ( *v23 >= 2 )
            {
              v54 = 10;
              if ( *v23 >= 5 )
                v54 = 32;
            }
            else
            {
              v54 = 9;
            }
            v23[5] = sub_1800B89D0(v58, v54);
            v23[6] = sub_1800B89D0(v58, 32);
            if ( v23[202] > 0 )
            {
              v55 = v23 + 11;
              while ( 1 )
              {
                v56 = sub_1800B89D0(v58, 7);
                *v55 = v56;
                if ( v56 == -1 )
                  return 1;
                ++v5;
                ++v55;
                if ( v5 >= v23[202] )
                  goto LABEL_109;
              }
            }
            break;
          default:
            break;
        }
LABEL_109:
        if ( v23[1] != -1
          && v23[3] != -1
          && v23[7] != -1
          && v23[8] != -1
          && v23[9] != -1
          && v23[5] != -1
          && v23[6] != -1
          && v11 != -1 )
        {
          goto LABEL_117;
        }
LABEL_49:
        v24 = (char *)v23;
        goto LABEL_50;
    }
    v23[5] = 4;
LABEL_79:
    v23[6] = sub_1800B89D0(v58, 32);
    goto LABEL_109;
  }
  v23[4] = 1;
  v23[1] = 106;
  if ( (unsigned int)sub_1800284E0(a99) != 0 )
    v23[3] = 25;
  else
    v23[3] = atoi(a99_0);
  v23[9] = sub_1800B89D0(v58, 14);
  if ( *v23 >= 2 )
  {
    v34 = 10;
    if ( *v23 >= 5 )
      v34 = 32;
  }
  else
  {
    v34 = 9;
  }
  v23[5] = sub_1800B89D0(v58, v34);
  v35 = sub_1800B89D0(v58, 32);
  v36 = v23[9] == -1;
  v23[6] = v35;
  if ( v36 || v23[5] == -1 || v35 == -1 )
    goto LABEL_49;
LABEL_117:
  sub_18011F420(v58, v23);
  sub_18011F530(v58, v23);
  *v57 = v23;
  return 0;
}
