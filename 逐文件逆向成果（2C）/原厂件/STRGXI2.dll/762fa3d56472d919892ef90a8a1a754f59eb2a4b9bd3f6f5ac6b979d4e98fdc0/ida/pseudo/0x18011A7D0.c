__int64 __fastcall sub_18011A7D0(const char *a1, _BYTE *a2, int a3)
{
  const char *v5; // rbx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rax
  CHAR *v9; // rcx
  char v10; // al
  char *v11; // rax
  char *v12; // rdi
  char *v13; // rcx
  bool v14; // zf
  __int64 v15; // rdx
  char v16; // al
  char *v17; // rcx
  __int64 v18; // rdx
  char v19; // al
  char *v20; // rcx
  __int64 v21; // rdx
  char v22; // al
  char *v23; // rcx
  __int64 v24; // rdx
  CHAR v25; // al
  char *v26; // rcx
  __int64 v27; // rdx
  char v28; // al
  char *v29; // rcx
  __int64 v30; // rdx
  char v31; // al
  char *v32; // rcx
  __int64 v33; // rdx
  char v34; // al
  unsigned int v35; // ebx
  __int64 v36; // rcx
  char v37; // al
  int v38; // eax
  unsigned int v39; // ebx
  char *v40; // rax
  char *v41; // rsi
  int v42; // r8d
  void *v43; // rbx
  __int64 v44; // rax
  char *v45; // rdx
  char v46; // cl
  void *v47; // r14
  _BYTE *v48; // rsi
  int v49; // eax
  char *v50; // rax
  int v51; // ecx
  int v52; // edx
  char *v53; // rax
  int v54; // ecx
  int v55; // edx
  char *v56; // rax
  int v57; // ecx
  int v58; // edx
  char *v59; // rax
  int v60; // ecx
  int v61; // edx
  char *v62; // rax
  int v63; // ecx
  int v64; // edx
  char *v65; // rax
  int v66; // ecx
  int v67; // edx
  char *v68; // rax
  int v69; // ecx
  int v70; // edx
  char *v71; // rax
  int v72; // ecx
  int v73; // edx
  char *v74; // rax
  int v75; // ecx
  int v76; // edx
  char *v77; // rax
  int v78; // ecx
  int v79; // edx
  char *v80; // rax
  int v81; // ecx
  int v82; // edx
  char *v83; // rax
  int v84; // ecx
  int v85; // edx
  char *v86; // rax
  int v87; // ecx
  int v88; // edx
  char *v89; // rax
  int v90; // ecx
  int v91; // edx
  char *v92; // rax
  int v93; // ecx
  int v94; // edx
  char v95[16]; // [rsp+68h] [rbp-98h] BYREF
  char v96[16]; // [rsp+78h] [rbp-88h] BYREF
  char v97[16]; // [rsp+88h] [rbp-78h] BYREF
  char v98[16]; // [rsp+98h] [rbp-68h] BYREF
  char Buffer[24]; // [rsp+A8h] [rbp-58h] BYREF
  char v100[96]; // [rsp+C0h] [rbp-40h] BYREF
  char v101[40]; // [rsp+120h] [rbp+20h] BYREF
  char v102[72]; // [rsp+148h] [rbp+48h] BYREF
  CHAR MultiByteStr[80]; // [rsp+190h] [rbp+90h] BYREF
  char v104[128]; // [rsp+1E0h] [rbp+E0h] BYREF
  char v105[1024]; // [rsp+260h] [rbp+160h] BYREF

  v5 = a1;
  if ( a1 == nullptr || *a1 == 0 || a2 == nullptr || *a2 == 0 )
    return 11;
  sub_180025630(2u, off_1804AE7D0[0], 1093, "(%s)", a1);
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( v5[v7] != 0 );
  if ( v7 > 0x40 )
    return 11;
  v9 = (CHAR *)(MultiByteStr - v5);
  do
  {
    v10 = *v5++;
    v5[(_QWORD)v9 - 1] = v10;
  }
  while ( v10 != 0 );
  sub_180027020(MultiByteStr, 64);
  v11 = (char *)sub_180025470(0x400u);
  v12 = v11;
  if ( v11 == nullptr )
    return 3355447303LL;
  if ( (unsigned int)sub_18011B740(v11) != 0 )
  {
    free(v12);
    return 3355447311LL;
  }
  sprintf(Buffer, "%d", a3);
  v13 = v12 - 1;
  do
    v14 = *++v13 == 0;
  while ( !v14 );
  v15 = 0;
  do
  {
    v16 = asc_1804AEBA4[v15++];
    v13[v15 - 1] = v16;
  }
  while ( v16 != 0 );
  v17 = v12 - 1;
  do
    v14 = *++v17 == 0;
  while ( !v14 );
  v18 = 0;
  do
  {
    v19 = Buffer[v18++];
    v17[v18 - 1] = v19;
  }
  while ( v19 != 0 );
  v20 = v12 - 1;
  do
    v14 = *++v20 == 0;
  while ( !v14 );
  v21 = 0;
  do
  {
    v22 = asc_1804AEC24[v21++];
    v20[v21 - 1] = v22;
  }
  while ( v22 != 0 );
  v23 = v12 - 1;
  do
    v14 = *++v23 == 0;
  while ( !v14 );
  v24 = 0;
  do
  {
    v25 = MultiByteStr[v24++];
    v23[v24 - 1] = v25;
  }
  while ( v25 != 0 );
  v26 = v12 - 1;
  do
    v14 = *++v26 == 0;
  while ( !v14 );
  v27 = 0;
  do
  {
    v28 = asc_1804AECA4[v27++];
    v26[v27 - 1] = v28;
  }
  while ( v28 != 0 );
  v29 = v12 - 1;
  do
    v14 = *++v29 == 0;
  while ( !v14 );
  v30 = 0;
  do
  {
    v31 = a2[v30++];
    v29[v30 - 1] = v31;
  }
  while ( v31 != 0 );
  v32 = v12 - 1;
  do
    v14 = *++v32 == 0;
  while ( !v14 );
  v33 = 0;
  do
  {
    v34 = asc_1804AECE4[v33++];
    v32[v33 - 1] = v34;
  }
  while ( v34 != 0 );
  v104[0] = 0;
  do
    ++v6;
  while ( a011_15[v6] != 0 );
  if ( v6 <= 0x40 )
  {
    v36 = 0;
    do
    {
      v37 = a011_15[v36++];
      Buffer[v36 + 23] = v37;
    }
    while ( v37 != 0 );
    v38 = sub_180008BD0();
    v39 = sub_180008C60(v38 | 8u);
    if ( (unsigned int)sub_18001B1C0(v100, aOil_6) != 0 )
    {
      sub_180008C60(v39);
      strcpy(v12, "LS_NO_CONTACT_SERVER");
LABEL_51:
      v35 = 0xC8001008;
    }
    else
    {
      sub_180008C60(v39);
      sub_1800340D0(v100, 88);
      sub_180034150((__int64)aOil_6, v100, 88);
      strcpy(v97, "challenge");
      strcpy(v96, "challenge");
      strcpy(v95, "challenge");
      strcpy(v102, "challenge");
      v40 = sub_180035770(asc_1804AE68C, 9, (__int64)v100, (__int64)aLm83_2);
      v41 = v40;
      if ( v40 != nullptr )
      {
        v43 = (void *)sub_180035A00((__int64)v40);
        free(v41);
        if ( v43 != nullptr )
        {
          v44 = sub_180008EF0();
          if ( v44 != 0 )
          {
            v45 = &v104[-v44];
            do
            {
              v46 = *(_BYTE *)v44++;
              v45[v44 - 1] = v46;
            }
            while ( v46 != 0 );
            v47 = (void *)sub_18001B2B0(v43, v104);
            free(v43);
            if ( v47 != nullptr )
            {
              v98[0] = byte_180535020;
              v101[0] = byte_180535024;
              v48 = (_BYTE *)sub_180035000((__int64)v47);
              free(v47);
              if ( v48 != nullptr )
              {
                v49 = sub_180034910((__int64)&unk_1804AE698, 4, v48, v105, v12, v98, v101, v96, v95, v102, aDummy_13);
                if ( v49 != 0 )
                  v49 = sub_180034910((__int64)&unk_1804AE69C, 3, v48, v100, v105, v12);
                if ( v49 == -1 )
                {
                  free(v48);
                  v35 = 25;
                }
                else if ( v49 != 0 || strcmp(v105, aErrorFollows_12) == 0 || strcmp(v105, aError_163) == 0 )
                {
                  v35 = sub_180035E40(v12, 0xC800100F);
                  free(v48);
                }
                else
                {
                  free(v48);
                  v35 = 0;
                }
              }
              else
              {
                v35 = 25;
              }
            }
            else
            {
              switch ( (unsigned int)sub_180008840() )
              {
                case 0x19u:
                  v35 = 3;
                  break;
                case 0x1Bu:
                  v35 = 5;
                  break;
                case 0x21u:
                case 0x22u:
                case 0x23u:
                case 0x24u:
                  v35 = 14;
                  break;
                default:
                  goto LABEL_51;
              }
            }
          }
          else
          {
            free(v43);
            v35 = 1;
          }
          goto LABEL_77;
        }
        v42 = 1601;
      }
      else
      {
        v42 = 1591;
      }
      sub_180025630(
        4u,
        off_1804AE800[0],
        v42,
        (const char *)0x26,
        aModfpoolserver_0,
        v12,
        v97,
        v96,
        v95,
        v102,
        aDummy_13);
      v35 = 0xC8001007;
    }
  }
  else
  {
    v35 = 11;
  }
LABEL_77:
  if ( v35 == 0 )
  {
    v50 = v12;
    do
    {
      v51 = (unsigned __int8)v50[aDifferentAppli_25 - v12];
      v52 = (unsigned __int8)*v50 - v51;
      if ( v52 != 0 )
        break;
      ++v50;
    }
    while ( v51 != 0 );
    if ( v52 != 0 )
    {
      v53 = v12;
      do
      {
        v54 = (unsigned __int8)v53[aMessageSentToL - v12];
        v55 = (unsigned __int8)*v53 - v54;
        if ( v55 != 0 )
          break;
        ++v53;
      }
      while ( v54 != 0 );
      v35 = 0;
      if ( v55 == 0 )
        v35 = 54;
    }
    else
    {
      v35 = 53;
    }
  }
  v56 = v12;
  do
  {
    v57 = (unsigned __int8)v56[aServerAlreadyI - v12];
    v58 = (unsigned __int8)*v56 - v57;
    if ( v58 != 0 )
      break;
    ++v56;
  }
  while ( v57 != 0 );
  if ( v58 == 0 )
    v35 = 48;
  v59 = v12;
  do
  {
    v60 = (unsigned __int8)v59[aServerNotInPoo - v12];
    v61 = (unsigned __int8)*v59 - v60;
    if ( v61 != 0 )
      break;
    ++v59;
  }
  while ( v60 != 0 );
  if ( v61 == 0 )
    v35 = 49;
  v62 = v12;
  do
  {
    v63 = (unsigned __int8)v62[aUnresolvedServ - v12];
    v64 = (unsigned __int8)*v62 - v63;
    if ( v64 != 0 )
      break;
    ++v62;
  }
  while ( v63 != 0 );
  if ( v64 == 0 )
    v35 = 51;
  v65 = v12;
  do
  {
    v66 = (unsigned __int8)v65[aSplitFailed_46 - v12];
    v67 = (unsigned __int8)*v65 - v66;
    if ( v67 != 0 )
      break;
    ++v65;
  }
  while ( v66 != 0 );
  if ( v67 == 0 )
    v35 = 12;
  v68 = v12;
  do
  {
    v69 = (unsigned __int8)v68[aInvalidUser - v12];
    v70 = (unsigned __int8)*v68 - v69;
    if ( v70 != 0 )
      break;
    ++v68;
  }
  while ( v69 != 0 );
  if ( v70 == 0 )
    v35 = 27;
  v71 = v12;
  do
  {
    v72 = (unsigned __int8)v71[aNotAuthorized_0 - v12];
    v73 = (unsigned __int8)*v71 - v72;
    if ( v73 != 0 )
      break;
    ++v71;
  }
  while ( v72 != 0 );
  v74 = v12;
  if ( v73 == 0 )
    v35 = 27;
  do
  {
    v75 = (unsigned __int8)v74[aUnknownLeader_0 - v12];
    v76 = (unsigned __int8)*v74 - v75;
    if ( v76 != 0 )
      break;
    ++v74;
  }
  while ( v75 != 0 );
  if ( v76 == 0 )
    v35 = 47;
  v77 = v12;
  do
  {
    v78 = (unsigned __int8)v77[aNonRedundantSe_4 - v12];
    v79 = (unsigned __int8)*v77 - v78;
    if ( v79 != 0 )
      break;
    ++v77;
  }
  while ( v78 != 0 );
  v80 = v12;
  if ( v79 == 0 )
    v35 = 53;
  do
  {
    v81 = (unsigned __int8)v80[aServerSyncInPr_0 - v12];
    v82 = (unsigned __int8)*v80 - v81;
    if ( v82 != 0 )
      break;
    ++v80;
  }
  while ( v81 != 0 );
  if ( v82 == 0 )
    v35 = 82;
  v83 = v12;
  do
  {
    v84 = (unsigned __int8)v83[aServerFileSync - v12];
    v85 = (unsigned __int8)*v83 - v84;
    if ( v85 != 0 )
      break;
    ++v83;
  }
  while ( v84 != 0 );
  if ( v85 == 0 )
    v35 = 59;
  v86 = v12;
  do
  {
    v87 = (unsigned __int8)v86[aConfFileError - v12];
    v88 = (unsigned __int8)*v86 - v87;
    if ( v88 != 0 )
      break;
    ++v86;
  }
  while ( v87 != 0 );
  v89 = v12;
  if ( v88 == 0 )
    v35 = 64;
  do
  {
    v90 = (unsigned __int8)v89[aDistTableError - v12];
    v91 = (unsigned __int8)*v89 - v90;
    if ( v91 != 0 )
      break;
    ++v89;
  }
  while ( v90 != 0 );
  v92 = v12;
  if ( v91 == 0 )
    v35 = 12;
  do
  {
    v93 = (unsigned __int8)v92[aPoolFull - v12];
    v94 = (unsigned __int8)*v92 - v93;
    if ( v94 != 0 )
      break;
    ++v92;
  }
  while ( v93 != 0 );
  if ( v94 == 0 )
    v35 = 60;
  if ( strcmp(v12, aOnlyServer) == 0 )
    v35 = 61;
  free(v12);
  return v35;
}
