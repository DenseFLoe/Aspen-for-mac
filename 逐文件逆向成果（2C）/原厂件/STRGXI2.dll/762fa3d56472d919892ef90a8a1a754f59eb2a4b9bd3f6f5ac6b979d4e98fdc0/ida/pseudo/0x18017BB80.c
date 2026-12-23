__int64 __fastcall sub_18017BB80(unsigned int a1, _BYTE *a2, char *a3, int a4, int **a5)
{
  int v5; // edi
  int v10; // ebx
  int v11; // r13d
  _BYTE *v12; // rcx
  int v13; // ecx
  char *v14; // rdx
  int v15; // ecx
  _BYTE *v16; // rdx
  int v17; // ecx
  _BYTE *v18; // rdx
  char *v19; // rsi
  int *v20; // rax
  int *v21; // rbx
  void *v22; // rcx
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // ecx
  int v28; // r14d
  int *v29; // rsi
  int v30; // eax
  int v31; // ecx
  int v32; // edx
  int v33; // eax
  bool v34; // zf
  int v36; // edx
  int v37; // eax
  int v38; // ecx
  int v39; // eax
  int v40; // eax
  int v41; // eax
  int v42; // eax
  int v43; // ecx
  int v44; // eax
  int v45; // edx
  int v46; // eax
  int v47; // eax
  int v48; // eax
  int v49; // eax
  int v50; // edx
  _DWORD *v51; // rsi
  int v52; // eax
  int v53; // edx
  _DWORD *v54; // rsi
  int v55; // eax
  char v56[9008]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v57[4512]; // [rsp+2360h] [rbp+2260h] BYREF

  v5 = 0;
  v10 = 0;
  v11 = 0;
  if ( a5 == nullptr )
    return 1;
  sub_18014B330(a2);
  if ( *a2 != 0 )
  {
    v12 = a2;
    do
    {
      if ( *v12 == (_BYTE)word_1804BDEA4 )
        break;
      ++v12;
      ++v10;
    }
    while ( *v12 != 0 );
  }
  a2[v10] = 0;
  if ( a3 != nullptr )
  {
    *a3 = 0;
    strncat(a3, a2, a4 - 1);
  }
  v13 = 0;
  v14 = v56;
  do
  {
    ++v13;
    *v14++ = 49;
  }
  while ( (unsigned __int64)v13 < 0x2328 );
  v15 = 0;
  v16 = v57;
  do
  {
    ++v15;
    *v16++ = 49;
  }
  while ( (unsigned __int64)v15 < 0x1194 );
  v17 = 0;
  v18 = v57;
  do
  {
    ++v17;
    *v18++ = 49;
  }
  while ( (unsigned __int64)v17 < 0x1194 );
  v56[0] = byte_18054A871;
  v19 = (char *)sub_18017C270(a2, 0);
  if ( v19 == nullptr )
    return 1;
  v20 = (int *)sub_180145A10(0x398u);
  v21 = v20;
  if ( v20 == nullptr )
  {
    v22 = v19;
LABEL_50:
    free(v22);
    return 1;
  }
  sub_180173540(a1, (__int64)v20);
  sub_18015ECF0(v19, v56, 10);
  free(v19);
  sub_18014AE50(v56, 1);
  v23 = sub_18014AE50(v56, 5);
  v21[2] = v23;
  if ( v23 == -1 )
    goto LABEL_49;
  v24 = sub_18014AE50(v56, 4);
  *v21 = v24;
  if ( v24 == -1 )
    goto LABEL_49;
  if ( v24 > 1 )
    v21[203] = sub_18014AE50(v56, 1);
  v25 = v21[203];
  if ( v25 == -1 )
    goto LABEL_49;
  if ( *v21 > 1 && v25 == 1 )
  {
    v26 = sub_180175450(*v21);
    v21[202] = sub_18014AE50(v56, v26);
  }
  else
  {
    v21[202] = 1;
  }
  v27 = v21[202];
  if ( v27 == -1 )
    goto LABEL_49;
  if ( (unsigned int)(v21[2] - 21) > 1 && v21[203] == 1 )
  {
    v28 = 0;
    if ( v27 > 0 )
    {
      v29 = v21 + 11;
      do
      {
        v30 = sub_18014AE50(v56, 1);
        if ( v30 == -1 )
          goto LABEL_49;
        if ( v30 != 0 )
        {
          v31 = 1;
          if ( (unsigned int)(v21[2] - 18) > 1 )
            v31 = 127;
          *v29 = v31;
        }
        else
        {
          *v29 = 0;
        }
        ++v28;
        ++v29;
      }
      while ( v28 < v21[202] );
    }
  }
  if ( v21[2] != 11 )
  {
    v36 = 16;
    if ( *v21 >= 6 )
      v36 = 32;
    v37 = sub_18014AE50(v56, v36);
    v38 = *v21;
    v21[1] = v37;
    if ( v38 <= 3 )
    {
      v40 = sub_180175470(v38);
    }
    else
    {
      v39 = sub_1801754F0(v38);
      v40 = sub_18014AE50(v56, v39);
    }
    v21[3] = sub_18014AE50(v56, v40);
    v41 = v21[2];
    switch ( v41 )
    {
      case 13:
        v21[4] = 1;
LABEL_85:
        v47 = sub_1801755F0(*v21);
        v21[7] = sub_18014AE50(v56, v47);
        v48 = sub_18014AE50(v56, 7);
        v21[5] = 0;
        v21[8] = v48;
        goto LABEL_111;
      case 12:
        v21[4] = 1;
        v42 = sub_18014AE50(v56, 14);
        v21[5] = 0;
        v21[9] = v42;
        goto LABEL_111;
      case 14:
        v21[4] = 1;
        v21[9] = sub_18014AE50(v56, 14);
        goto LABEL_68;
      case 15:
        v43 = *v21;
        v21[4] = 1;
        v44 = sub_1801755F0(v43);
        v21[7] = sub_18014AE50(v56, v44);
        v21[8] = sub_18014AE50(v56, 7);
        break;
      case 17:
        v21[4] = 1;
LABEL_68:
        if ( *v21 >= 2 )
        {
          v45 = 10;
          if ( *v21 >= 5 )
            v45 = 32;
          v21[5] = sub_18014AE50(v56, v45);
        }
        else
        {
          v21[5] = sub_18014AE50(v56, 9);
        }
        goto LABEL_81;
      case 16:
        v21[4] = 1;
        v46 = sub_18014AE50(v56, 2);
        v11 = v46;
        if ( v46 == 0 )
        {
          v21[5] = 0;
          goto LABEL_81;
        }
        if ( v46 != 1 )
        {
          if ( v46 == 2 )
          {
            v21[5] = 128;
          }
          else if ( v46 == 3 )
          {
            v21[5] = 132;
          }
          goto LABEL_81;
        }
        break;
      default:
        switch ( v41 )
        {
          case 18:
            v21[4] = 0;
            if ( v21[203] == 0 )
              v21[11] = 1;
            goto LABEL_85;
          case 19:
            v21[4] = 0;
            if ( v21[203] == 0 )
              v21[11] = 1;
            v21[5] = 0;
            v21[9] = sub_18014AE50(v56, 14);
            break;
          case 21:
            v49 = *v21;
            v21[4] = 0;
            if ( v49 >= 2 )
            {
              v50 = 10;
              if ( v49 >= 5 )
                v50 = 32;
            }
            else
            {
              v50 = 9;
            }
            v21[5] = sub_18014AE50(v56, v50);
            v21[6] = sub_18014AE50(v56, 32);
            if ( v21[202] > 0 )
            {
              v51 = v21 + 11;
              while ( 1 )
              {
                v52 = sub_18014AE50(v56, 7);
                *v51 = v52;
                if ( v52 == -1 )
                  goto LABEL_49;
                ++v5;
                ++v51;
                if ( v5 >= v21[202] )
                  goto LABEL_111;
              }
            }
            break;
          case 20:
            *((_QWORD *)v21 + 2) = 0;
            break;
          case 22:
            v21[4] = 0;
            v21[9] = sub_18014AE50(v56, 14);
            if ( *v21 >= 2 )
            {
              v53 = 10;
              if ( *v21 >= 5 )
                v53 = 32;
            }
            else
            {
              v53 = 9;
            }
            v21[5] = sub_18014AE50(v56, v53);
            v21[6] = sub_18014AE50(v56, 32);
            if ( v21[202] > 0 )
            {
              v54 = v21 + 11;
              while ( 1 )
              {
                v55 = sub_18014AE50(v56, 7);
                *v54 = v55;
                if ( v55 == -1 )
                  return 1;
                ++v5;
                ++v54;
                if ( v5 >= v21[202] )
                  goto LABEL_111;
              }
            }
            break;
          default:
            break;
        }
LABEL_111:
        if ( v21[1] != -1
          && v21[3] != -1
          && v21[7] != -1
          && v21[8] != -1
          && v21[9] != -1
          && v21[5] != -1
          && v21[6] != -1
          && v11 != -1 )
        {
          goto LABEL_119;
        }
LABEL_49:
        v22 = v21;
        goto LABEL_50;
    }
    v21[5] = 4;
LABEL_81:
    v21[6] = sub_18014AE50(v56, 32);
    goto LABEL_111;
  }
  v21[4] = 1;
  v21[1] = 106;
  if ( (unsigned int)sub_18014B650(a99_1) != 0 )
    v21[3] = 25;
  else
    v21[3] = atoi(a99_2);
  v21[9] = sub_18014AE50(v56, 14);
  if ( *v21 >= 2 )
  {
    v32 = 10;
    if ( *v21 >= 5 )
      v32 = 32;
  }
  else
  {
    v32 = 9;
  }
  v21[5] = sub_18014AE50(v56, v32);
  v33 = sub_18014AE50(v56, 32);
  v34 = v21[9] == -1;
  v21[6] = v33;
  if ( v34 || v21[5] == -1 || v33 == -1 )
    goto LABEL_49;
LABEL_119:
  sub_18017C4A0(v56, v21);
  sub_18017C5B0(v56, v21);
  *a5 = v21;
  return 0;
}
