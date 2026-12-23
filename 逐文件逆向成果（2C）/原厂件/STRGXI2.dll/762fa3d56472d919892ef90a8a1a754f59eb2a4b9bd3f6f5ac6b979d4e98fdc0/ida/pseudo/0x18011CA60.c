__int64 __fastcall sub_18011CA60(_BYTE *Block, char *a2, const char *a3)
{
  int v3; // r13d
  const char *v4; // rbx
  unsigned __int8 *v8; // rdi
  CHAR *v9; // rcx
  char v10; // al
  unsigned int v11; // ebx
  _DWORD *v12; // rax
  unsigned __int64 v13; // rax
  char *v14; // rcx
  char v15; // al
  int v16; // eax
  unsigned int v17; // r14d
  char *v18; // rax
  char *v19; // r12
  int v20; // r8d
  _BYTE *v21; // r14
  __int64 v22; // rax
  char *v23; // rdx
  char v24; // cl
  void *v25; // rbx
  int v26; // eax
  unsigned __int8 *v27; // rax
  int v28; // ecx
  int v29; // edx
  unsigned __int8 *v30; // rax
  int v31; // ecx
  int v32; // edx
  unsigned __int8 *v33; // rax
  int v34; // ecx
  int v35; // edx
  unsigned __int8 *v36; // rax
  int v37; // ecx
  int v38; // edx
  unsigned __int8 *v39; // rax
  int v40; // ecx
  int v41; // edx
  unsigned __int8 *v42; // rax
  int v43; // ecx
  int v44; // edx
  unsigned __int8 *v45; // rax
  int v46; // ecx
  int v47; // edx
  unsigned __int8 *v48; // rax
  int v49; // ecx
  int v50; // edx
  int v51; // [rsp+60h] [rbp-A0h]
  char v52[16]; // [rsp+68h] [rbp-98h] BYREF
  char v53[16]; // [rsp+78h] [rbp-88h] BYREF
  char v54[16]; // [rsp+88h] [rbp-78h] BYREF
  char v55[24]; // [rsp+98h] [rbp-68h] BYREF
  char v56[96]; // [rsp+B0h] [rbp-50h] BYREF
  char v57[40]; // [rsp+110h] [rbp+10h] BYREF
  char v58[72]; // [rsp+138h] [rbp+38h] BYREF
  CHAR MultiByteStr[64]; // [rsp+180h] [rbp+80h] BYREF
  char v60[128]; // [rsp+1C0h] [rbp+C0h] BYREF
  char v61[1024]; // [rsp+240h] [rbp+140h] BYREF

  v3 = 0;
  v4 = a3;
  v51 = 0;
  if ( a3 == nullptr )
    return sub_180026340(0xBu, 0);
  v8 = (unsigned __int8 *)sub_180025470(0x400u);
  if ( v8 == nullptr )
    return sub_180026340(0xC8001007, 0);
  sub_180025630(2u, off_1804AE7B0[0], 531, "(%s)", v4);
  v9 = (CHAR *)(MultiByteStr - v4);
  do
  {
    v10 = *v4++;
    v4[(_QWORD)v9 - 1] = v10;
  }
  while ( v10 != 0 );
  sub_180027020(MultiByteStr, 64);
  v11 = 1;
  if ( Block == nullptr )
  {
    v12 = sub_180025470(4u);
    Block = v12;
    if ( v12 == nullptr )
    {
LABEL_11:
      free(v8);
      if ( Block != nullptr )
        free(Block);
      if ( a2 == nullptr )
        free(nullptr);
      return sub_180026340(0xC8001007, 0);
    }
    v3 = 1;
    *v12 = dword_1804AE8FC;
  }
  if ( a2 == nullptr )
  {
    a2 = (char *)sub_180025470(4u);
    if ( a2 == nullptr )
      goto LABEL_11;
    v51 = 1;
    *(_DWORD *)a2 = dword_1804AE984;
  }
  if ( *Block == 0 )
    return sub_180026340(0xBu, 0);
  v60[0] = 0;
  v13 = -1;
  do
    ++v13;
  while ( Block[v13] != 0 );
  if ( v13 <= 0x40 )
  {
    v14 = Block;
    do
    {
      v15 = *v14++;
      v14[v56 - Block - 1] = v15;
    }
    while ( v15 != 0 );
    v16 = sub_180008BD0();
    v17 = sub_180008C60(v16 | 8u);
    if ( (unsigned int)sub_18001B1C0(v56, a2) != 0 )
    {
      sub_180008C60(v17);
      v11 = 0xC8001008;
      strcpy((char *)v8, "LS_NO_CONTACT_SERVER");
    }
    else
    {
      sub_180008C60(v17);
      sub_1800340D0(v56, 88);
      sub_180034150((__int64)a2, v56, 88);
      strcpy(v54, "challenge");
      strcpy(v53, "challenge");
      strcpy(v52, "challenge");
      strcpy(v58, "challenge");
      v18 = sub_180035770(asc_1804AE68C, 9, (__int64)v56, (__int64)aLm83_5);
      v19 = v18;
      if ( v18 != nullptr )
      {
        v21 = (_BYTE *)sub_180035A00((__int64)v18);
        free(v19);
        if ( v21 != nullptr )
        {
          v22 = sub_180008EF0();
          if ( v22 != 0 )
          {
            v23 = &v60[-v22];
            do
            {
              v24 = *(_BYTE *)v22++;
              v23[v22 - 1] = v24;
            }
            while ( v24 != 0 );
            v25 = (void *)sub_18001B2B0(v21, v60);
            free(v21);
            if ( v25 == nullptr )
            {
              switch ( (unsigned int)sub_180008840() )
              {
                case 0x19u:
                  v11 = 3;
                  break;
                case 0x1Bu:
                  v11 = 5;
                  break;
                case 0x21u:
                case 0x22u:
                case 0x23u:
                case 0x24u:
                  v11 = 14;
                  break;
                default:
                  v11 = 0xC8001008;
                  break;
              }
              goto LABEL_52;
            }
            v55[0] = byte_180535020;
            v57[0] = byte_180535024;
            v21 = (_BYTE *)sub_180035000((__int64)v25);
            free(v25);
            if ( v21 == nullptr )
            {
              v11 = 25;
              goto LABEL_52;
            }
            v26 = sub_180034910((__int64)&unk_1804AE698, 4, v21, v61, v8, v55, v57, v53, v52, v58, aDummy_13);
            if ( v26 != 0 )
              v26 = sub_180034910((__int64)&unk_1804AE69C, 3, v21, v56, v61, v8);
            if ( v26 == -1 )
            {
              free(v21);
              v11 = 25;
              goto LABEL_52;
            }
            if ( v26 == 0 && strcmp(v61, aErrorFollows_12) != 0 && strcmp(v61, aError_163) != 0 )
            {
              free(v21);
              v11 = 0;
              goto LABEL_52;
            }
            v11 = sub_180035E40((char *)v8, 0xC800100F);
          }
          free(v21);
          goto LABEL_52;
        }
        v20 = 1601;
      }
      else
      {
        v20 = 1591;
      }
      sub_180025630(
        4u,
        off_1804AE800[0],
        v20,
        (const char *)0x26,
        aDistbcrittofil_0,
        MultiByteStr,
        v54,
        v53,
        v52,
        v58,
        aDummy_13);
      v11 = 0xC8001007;
    }
  }
  else
  {
    v11 = 11;
  }
LABEL_52:
  if ( v3 == 1 )
    free(Block);
  if ( v51 == 1 )
    free(a2);
  if ( v11 == 0 )
  {
    v27 = v8;
    do
    {
      v28 = v27[aDifferentAppli_28 - (char *)v8];
      v29 = *v27 - v28;
      if ( v29 != 0 )
        break;
      ++v27;
    }
    while ( v28 != 0 );
    v11 = 0;
    if ( v29 == 0 )
      v11 = 53;
  }
  v30 = v8;
  do
  {
    v31 = v30[aFileOpenError_0 - (char *)v8];
    v32 = *v30 - v31;
    if ( v32 != 0 )
      break;
    ++v30;
  }
  while ( v31 != 0 );
  if ( v32 == 0 )
    v11 = 50;
  v33 = v8;
  do
  {
    v34 = v33[aInvalidFileNam_0 - (char *)v8];
    v35 = *v33 - v34;
    if ( v35 != 0 )
      break;
    ++v33;
  }
  while ( v34 != 0 );
  v36 = v8;
  if ( v35 == 0 )
    v11 = 50;
  do
  {
    v37 = v36[aNonRedundantSe_7 - (char *)v8];
    v38 = *v36 - v37;
    if ( v38 != 0 )
      break;
    ++v36;
  }
  while ( v37 != 0 );
  v39 = v8;
  if ( v38 == 0 )
    v11 = 53;
  do
  {
    v40 = v39[aServerSyncInPr_3 - (char *)v8];
    v41 = *v39 - v40;
    if ( v41 != 0 )
      break;
    ++v39;
  }
  while ( v40 != 0 );
  if ( v41 == 0 )
    v11 = 82;
  v42 = v8;
  do
  {
    v43 = v42[aNonRedundantFe_1 - (char *)v8];
    v44 = *v42 - v43;
    if ( v44 != 0 )
      break;
    ++v42;
  }
  while ( v43 != 0 );
  if ( v44 == 0 )
    v11 = 65;
  v45 = v8;
  do
  {
    v46 = v45[aDiffLibVer_5 - (char *)v8];
    v47 = *v45 - v46;
    if ( v47 != 0 )
      break;
    ++v45;
  }
  while ( v46 != 0 );
  if ( v47 == 0 )
    v11 = 52;
  v48 = v8;
  do
  {
    v49 = v48[aNoSuchFeature_1 - (char *)v8];
    v50 = *v48 - v49;
    if ( v50 != 0 )
      break;
    ++v48;
  }
  while ( v49 != 0 );
  if ( v50 == 0 )
    v11 = 18;
  if ( strcmp((const char *)v8, aVendoridMismat_6) == 0 )
    v11 = 23;
  free(v8);
  if ( v11 != 0 )
    return sub_180026340(v11, 0);
  sub_180025630(2u, off_1804AE7B0[0], 623, aLeavingNoError_26);
  return 0;
}
