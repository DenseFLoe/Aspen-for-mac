__int64 __fastcall sub_1800C37F0(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        _BYTE *a4,
        char *a5,
        const char *a6,
        int a7,
        const char *a8)
{
  int v10; // eax
  int v11; // r15d
  int v13; // eax
  char *v14; // rax
  char *v15; // rsi
  int v16; // r8d
  int v17; // r14d
  int v18; // eax
  CHAR v19; // cl
  char *v20; // rax
  int v21; // ecx
  int v22; // edx
  int v23; // eax
  char *v24; // rax
  __int64 v25; // rcx
  const char *v26; // rax
  const char *v27; // rbx
  char *v28; // rax
  int v29; // ecx
  int v30; // edx
  char *v31; // rax
  int v32; // ecx
  int v33; // edx
  char *v34; // rax
  int v35; // ecx
  int v36; // edx
  int v37; // ebx
  unsigned int v38; // ecx
  int v39; // eax
  int v40; // esi
  unsigned int v41; // eax
  char *v42; // rax
  char *v43; // rcx
  int v44; // edx
  int v45; // r8d
  char *v46; // r9
  char *v47; // r8
  char *v48; // rcx
  char *v49; // rax
  char *v50; // rsi
  __int64 v51; // rax
  const char *v52; // r14
  char *v53; // rcx
  char *v54; // rax
  int v55; // eax
  __int64 v56; // rcx
  char *v57; // rax
  __int64 v58; // rax
  int v59; // ebx
  char *v60; // rax
  int v61; // r9d
  char *v62; // r8
  char *v63; // rbx
  __int64 v64; // rcx
  int v65; // ebx
  int v66; // eax
  int v67; // r9d
  unsigned int v68; // edi
  char *v69; // rax
  int v70; // ecx
  int v71; // edx
  int v72; // esi
  bool v73; // sf
  int v74; // eax
  char *v75; // rax
  char *v76; // r13
  char *v77; // rax
  char *v78; // rsi
  _BYTE *v79; // rax
  void *v80; // rbx
  char *v81; // rax
  char *v82; // rsi
  _BYTE *v83; // rax
  void *v84; // rbx
  unsigned int v85; // ebx
  int v86; // esi
  char *v87; // rax
  char *v88; // rbx
  int v89; // r8d
  char *v90; // [rsp+20h] [rbp-E0h]
  int v91; // [rsp+30h] [rbp-D0h] BYREF
  int v92; // [rsp+34h] [rbp-CCh]
  unsigned int v93; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v94; // [rsp+40h] [rbp-C0h]
  int v95; // [rsp+48h] [rbp-B8h]
  char Buffer[8]; // [rsp+50h] [rbp-B0h] BYREF
  int v97; // [rsp+58h] [rbp-A8h]
  char String[16]; // [rsp+60h] [rbp-A0h] BYREF
  char Block[32]; // [rsp+70h] [rbp-90h] BYREF
  char Str1[208]; // [rsp+90h] [rbp-70h] BYREF
  char v101[208]; // [rsp+160h] [rbp+60h] BYREF
  CHAR MultiByteStr[1056]; // [rsp+230h] [rbp+130h] BYREF

  v91 = a7;
  v93 = 0xFFFFFFFF;
  v94 = a1;
  LOBYTE(v10) = sub_1800B8CE0(a1);
  v11 = v10;
  if ( a8 == nullptr )
    return 0;
  *(_QWORD *)Buffer = 0;
  v97 = 0;
  v13 = sub_18001E0F0();
  snprintf(Buffer, 0xBu, "%d", v13);
  if ( (unsigned int)sub_180034910((__int64)asc_1804A69A0, 2, a3, Str1, String) != 0 )
  {
    sub_180025630(4u, off_1804A67F0[0], 219, (const char *)0xA);
    v90 = aSplitFailed_33;
    v14 = sub_180035770(asc_1804A69A4, 3, (__int64)a5, (__int64)aError_109);
    v15 = v14;
    if ( v14 == nullptr )
    {
      v16 = 226;
LABEL_188:
      sub_180025630(4u, off_1804A67F0[0], v16, (const char *)0x26, v90);
      return 4294960295LL;
    }
    goto LABEL_189;
  }
  v17 = atoi(String);
  v95 = v17;
  if ( strcmp(Str1, aGetLogf) == 0 )
  {
    v18 = sub_18001F180(ExistingFileName, MultiByteStr, 1041);
    v19 = MultiByteStr[0];
    if ( v18 != 0 )
      v19 = 0;
    MultiByteStr[0] = v19;
    sub_180027020(MultiByteStr, 1041);
    v14 = sub_180035770(asc_1804A6A18, 2, (__int64)aLogFileNameFol, (__int64)MultiByteStr);
    v15 = v14;
    if ( v14 == nullptr )
    {
      v16 = 256;
      goto LABEL_188;
    }
LABEL_189:
    v56 = (__int64)v14;
    if ( v11 == 1 )
    {
      v57 = (char *)sub_1800CB9E0(v14);
      goto LABEL_192;
    }
LABEL_191:
    v57 = (char *)sub_180035A00(v56);
LABEL_192:
    v27 = v57;
    if ( v57 != nullptr )
      sub_18002F740(a4, v57, 7500);
    else
      memset(a4, 0, 0x1D4Cu);
LABEL_195:
    free(v15);
    v53 = (char *)v27;
LABEL_196:
    free(v53);
    return 0;
  }
  v20 = Str1;
  do
  {
    v21 = (unsigned __int8)v20[aGetVersion2 - Str1];
    v22 = (unsigned __int8)*v20 - v21;
    if ( v22 != 0 )
      break;
    ++v20;
  }
  while ( v21 != 0 );
  if ( v22 != 0 )
  {
    v28 = Str1;
    do
    {
      v29 = (unsigned __int8)v28[aGetVersion - Str1];
      v30 = (unsigned __int8)*v28 - v29;
      if ( v30 != 0 )
        break;
      ++v28;
    }
    while ( v29 != 0 );
    if ( v30 != 0 )
      goto LABEL_32;
    sub_18005E020((__int64)a5, asc_1804A6ABC, v101, 200);
    return sub_1800B8DF0((__int64)a5, (__int64)v101, a4, v11);
  }
  v23 = sub_18005DE10((__int64)a5, asc_1804A6A34, v101, 200, v17);
  if ( v23 == 0 )
    return sub_1800B8DF0((__int64)a5, (__int64)v101, a4, v11);
  if ( v23 == 2 )
  {
    v90 = aFeatureNotFoun;
    v24 = sub_180035770(asc_1804A6A4C, 3, (__int64)a5, (__int64)aError_110);
    v15 = v24;
    if ( v24 == nullptr )
    {
      v16 = 297;
      goto LABEL_188;
    }
    v25 = (__int64)v24;
    if ( v11 == 1 )
    {
      v26 = (const char *)sub_1800CB9E0(v24);
LABEL_22:
      v27 = v26;
      if ( v26 != nullptr )
        strncpy(a4, v26, 0x1D4Bu);
      else
        memset(a4, 0, 0x1D4Cu);
      a4[7499] = 0;
      goto LABEL_195;
    }
LABEL_21:
    v26 = (const char *)sub_180035A00(v25);
    goto LABEL_22;
  }
LABEL_32:
  v31 = Str1;
  do
  {
    v32 = (unsigned __int8)v31[aGetStatf - Str1];
    v33 = (unsigned __int8)*v31 - v32;
    if ( v33 != 0 )
      break;
    ++v31;
  }
  while ( v32 != 0 );
  if ( v33 == 0 )
    return sub_1800B8DF0((__int64)a5, (__int64)ExistingFileName, a4, v11);
  v34 = Str1;
  do
  {
    v35 = (unsigned __int8)v34[aGetGrpf - Str1];
    v36 = (unsigned __int8)*v34 - v35;
    if ( v36 != 0 )
      break;
    ++v34;
  }
  while ( v35 != 0 );
  if ( v36 == 0 )
    return sub_1800B8DF0((__int64)a5, (__int64)aGroupfile, a4, v11);
  v37 = 1;
  if ( strcmp(Str1, aNumLicenses) != 0
    && strcmp(Str1, aExpTime) != 0
    && strcmp(Str1, aGetQueuedClien) != 0
    && strcmp(Str1, aGetClient_0) != 0
    && strcmp(Str1, aGetClient1_0) != 0
    && (strcmp(Str1, aGetFeature_1) == 0
     || strcmp(Str1, aGetFeature2_1) == 0
     || strcmp(Str1, aGetFeature3_2) == 0
     || strcmp(Str1, aGetFeature4_0) == 0)
    && v17 != -1
    && strcmp(a5, byte_18052ECF8) == 0 )
  {
    goto LABEL_74;
  }
  v38 = v91;
  if ( v91 < 0 )
  {
    v39 = sub_180064440(a5, a6, 1, &v91);
    v40 = v39;
    if ( v39 != 1 && v39 != -2 )
    {
      v41 = sub_1800BBAF0(v39);
      sub_180025630(4u, off_1804A67F0[0], 381, (const char *)v41);
      if ( strncmp(Str1, aGetFeature_2, 0xBu) == 0 && v40 == -3 && (int)sub_180024FF0(a8, a810_4) < 0 )
        v40 = -1;
      v42 = sub_1800BB9B0(v40, a8);
      v43 = Str1;
      do
      {
        v44 = (unsigned __int8)v43[aGetQueuedClien_0 - Str1];
        v45 = (unsigned __int8)*v43 - v44;
        if ( v45 != 0 )
          break;
        ++v43;
      }
      while ( v44 != 0 );
      if ( v45 != 0 )
      {
        v90 = v42;
        v46 = aError_112;
        v47 = a5;
        v48 = asc_1804A6BD4;
      }
      else
      {
        v46 = v42;
        v47 = aError_111;
        v90 = Buffer;
        v48 = asc_1804A6B9C;
      }
      v49 = sub_180035770(v48, 3, (__int64)v47, (__int64)v46);
      v50 = v49;
      if ( v49 == nullptr )
      {
        v16 = 408;
        goto LABEL_188;
      }
      if ( v11 == 1 )
        v51 = sub_1800CB9E0(v49);
      else
        v51 = sub_180035A00((__int64)v49);
      v52 = (const char *)v51;
      free(v50);
      if ( v52 == nullptr )
      {
        sub_180025630(4u, off_1804A67F0[0], 415, (const char *)0x63, v90);
        return 4294960294LL;
      }
      strncpy(a4, v52, 0x1D4Bu);
      a4[7499] = 0;
      v53 = (char *)v52;
      goto LABEL_196;
    }
LABEL_74:
    v38 = v91;
    if ( v91 < 0 )
      goto LABEL_81;
  }
  if ( (unsigned int)sub_1800711D0(v38) == 2 )
  {
    v90 = aNoResources_5;
    v54 = sub_180035770(asc_1804A6CAC, 3, (__int64)a5, (__int64)aError_113);
    v15 = v54;
    if ( v54 == nullptr )
    {
      v16 = 442;
      goto LABEL_188;
    }
    v25 = (__int64)v54;
    if ( v11 == 1 )
    {
      v26 = (const char *)sub_1800CB9E0(v54);
      goto LABEL_22;
    }
    goto LABEL_21;
  }
  v38 = v91;
LABEL_81:
  if ( v17 == -1 )
  {
    v93 = v38;
  }
  else
  {
    sub_1800638A0(v17, &v93);
    v38 = v93;
  }
  if ( (unsigned int)sub_180062300(v38) == 2 )
    sub_1800C4860(v93);
  if ( strcmp(Str1, aNumLicenses_0) == 0 )
  {
    v55 = sub_18005DAB0(v91);
    v90 = sub_18009EFD0(v55);
    v15 = sub_180035770(asc_1804A6D3C, 3, (__int64)a5, (__int64)aResponse_11);
    free(v90);
    if ( v15 == nullptr )
    {
      v16 = 492;
      goto LABEL_188;
    }
LABEL_89:
    v56 = (__int64)v15;
    if ( v11 != 1 )
      goto LABEL_191;
LABEL_90:
    v57 = (char *)sub_1800CB9E0(v15);
    goto LABEL_192;
  }
  if ( strcmp(Str1, aExpTime_0) == 0 )
  {
    v58 = sub_18005D860(v91);
    sprintf(Block, "%I64d", v58);
    v90 = Block;
    v15 = sub_180035770(asc_1804A6D64, 3, (__int64)a5, (__int64)aResponse_12);
    free(Block);
    if ( v15 == nullptr )
    {
      v16 = 520;
      goto LABEL_188;
    }
    v56 = (__int64)v15;
    if ( v11 != 1 )
      goto LABEL_191;
    goto LABEL_90;
  }
  if ( strcmp(Str1, aGetClient_1) == 0 )
  {
    v59 = 0;
    if ( (int)sub_180024FF0(a8, a640) > 0 )
      v59 = 7;
    if ( (int)sub_180024FF0(a8, a860_4) >= 0 )
      v59 = 13;
    v60 = sub_1800734B0(v94, v91, v17, v59);
    v61 = v11;
    v62 = a4;
    v63 = v60;
    v64 = (__int64)a5;
    if ( v60 == nullptr )
      return sub_1800B8D00((__int64)a5, (__int64)aNoClientForInd_0, a4, v11);
LABEL_118:
    v68 = sub_1800B8DF0(v64, (__int64)v60, v62, v61);
    free(v63);
    return v68;
  }
  if ( strcmp(Str1, aGetClient1_1) == 0 )
  {
    v65 = 8;
    if ( (int)sub_180024FF0(a8, a860_9) >= 0 )
      v65 = 13;
    v60 = sub_1800734B0(v94, v91, v17, v65);
    v61 = v11;
    v62 = a4;
    v63 = v60;
    v64 = (__int64)a5;
    if ( v60 == nullptr )
      return sub_1800B8D00((__int64)a5, (__int64)aNoClientForInd_1, a4, v11);
    goto LABEL_118;
  }
  if ( strcmp(Str1, aGetFeature_3) == 0 )
  {
    v66 = sub_180024FF0(a8, a860_5);
    v67 = 2;
    if ( v66 >= 0 )
      v67 = 13;
    v60 = sub_18005EDF0(v94, v91, v17, v67);
    v61 = v11;
    v62 = a4;
    v63 = v60;
    v64 = (__int64)a5;
    if ( v60 == nullptr )
      return sub_1800B8D00((__int64)a5, (__int64)aNoFeatureForIn_2, a4, v11);
    goto LABEL_118;
  }
  if ( strcmp(Str1, aGetFeature2_2) == 0 )
  {
    if ( (int)sub_180024FF0(a8, a860_6) >= 0 )
      v37 = 13;
    v60 = sub_18005EDF0(v94, v91, v17, v37);
    v61 = v11;
    v62 = a4;
    v63 = v60;
    v64 = (__int64)a5;
    if ( v60 == nullptr )
      return sub_1800B8D00((__int64)a5, (__int64)aNoFeatureForIn_3, a4, v11);
    goto LABEL_118;
  }
  v69 = Str1;
  do
  {
    v70 = (unsigned __int8)v69[aGetFeature3_3 - Str1];
    v71 = (unsigned __int8)*v69 - v70;
    if ( v71 != 0 )
      break;
    ++v69;
  }
  while ( v70 != 0 );
  if ( v71 != 0 )
  {
    if ( strcmp(Str1, aGetFeature4_1) != 0 )
    {
      sub_180025630(4u, off_1804A67F0[0], 913, (const char *)0xB);
      v90 = aNotSupported_11;
      v14 = sub_180035770(asc_1804A6134, 3, (__int64)a5, (__int64)aError_116);
      v15 = v14;
      if ( v14 == nullptr )
      {
        v16 = 919;
        goto LABEL_188;
      }
      goto LABEL_189;
    }
    v86 = 13;
    if ( (int)sub_180024FF0(a8, a850) >= 0 && (int)sub_180024FF0(a8, a854_2) <= 0 )
      v86 = 12;
    if ( (int)sub_180024FF0(a8, a840_1) >= 0 && (int)sub_180024FF0(a8, a850_1) < 0 )
      v86 = 11;
    if ( (int)sub_180024FF0(a8, a810_11) >= 0 && (int)sub_180024FF0(a8, a840_2) < 0 )
      v86 = 10;
    if ( (int)sub_180024FF0(a8, a800_0) < 0 || (int)sub_180024FF0(a8, a810_12) >= 0 )
    {
      if ( (int)sub_180024FF0(a8, a730_0) >= 0 && (int)sub_180024FF0(a8, a800_1) < 0 )
        v86 = 7;
    }
    else
    {
      v86 = 8;
    }
    v87 = sub_18005EDF0(v94, v91, v17, v86);
    v88 = v87;
    if ( v87 != nullptr )
    {
      v15 = sub_180035770(asc_1804A611C, 3, (__int64)aResponse_14, (__int64)v87);
      free(v88);
      if ( v15 != nullptr )
        goto LABEL_89;
      v89 = 895;
    }
    else
    {
      v14 = sub_180035770(asc_1804A6118, 3, (__int64)aError_115, (__int64)aNoFeatureForIn_6);
      v15 = v14;
      if ( v14 != nullptr )
        goto LABEL_189;
      v89 = 871;
    }
    sub_180025630(4u, off_1804A67F0[0], v89, (const char *)0x26, Buffer);
    return 4294960295LL;
  }
  v72 = 0;
  if ( strcmp(a8, a630) == 0 )
    v72 = 3;
  if ( (int)sub_180024FF0(a8, a640_0) >= 0 )
    v72 = 4;
  if ( (unsigned int)sub_180024FF0(a8, a720) == 0 )
    v72 = 5;
  if ( (unsigned int)sub_180024FF0(a8, a730) == 0 )
    v72 = 6;
  if ( (int)sub_180024FF0(a8, a800) >= 0 )
    v72 = 9;
  if ( (int)sub_180024FF0(a8, a810_5) >= 0 )
    v72 = 10;
  if ( (int)sub_180024FF0(a8, a840) >= 0 )
    v72 = 11;
  if ( (int)sub_180024FF0(a8, a850_0) >= 0 )
    v72 = 12;
  v92 = v72;
  v73 = (int)sub_180024FF0(a8, a860_11) < 0;
  v74 = v92;
  if ( !v73 )
    v74 = 13;
  v92 = v74;
  v75 = sub_18005EDF0(v94, v91, v95, v74);
  v76 = v75;
  if ( v75 != nullptr )
  {
    if ( v92 < 3 )
    {
      v85 = sub_1800B8DF0((__int64)a5, (__int64)v75, a4, v11);
      free(v76);
      return v85;
    }
    else
    {
      v81 = sub_180035770(asc_1804A605C, 3, (__int64)aResponse_13, (__int64)v75);
      v82 = v81;
      if ( v81 != nullptr )
      {
        if ( v11 == 1 )
          v83 = (_BYTE *)sub_1800CB9E0(v81);
        else
          v83 = (_BYTE *)sub_180035A00((__int64)v81);
        v84 = v83;
        if ( v83 != nullptr )
          sub_18002F740(a4, v83, 7500);
        else
          memset(a4, 0, 0x1D4Cu);
        free(v82);
        free(v84);
        free(v76);
        return 0;
      }
      else
      {
        sub_180025630(4u, off_1804A67F0[0], 814, (const char *)0x26, Buffer);
        free(v76);
        return 4294960295LL;
      }
    }
  }
  else
  {
    if ( v92 < 3 )
      return sub_1800B8D00((__int64)a5, (__int64)aNoFeatureForIn_5, a4, v11);
    v90 = Buffer;
    v77 = sub_180035770(asc_1804A6E84, 3, (__int64)aError_114, (__int64)aNoFeatureForIn_4);
    v78 = v77;
    if ( v77 == nullptr )
    {
      v16 = 776;
      goto LABEL_188;
    }
    if ( v11 == 1 )
      v79 = (_BYTE *)sub_1800CB9E0(v77);
    else
      v79 = (_BYTE *)sub_180035A00((__int64)v77);
    v80 = v79;
    if ( v79 != nullptr )
      sub_18002F740(a4, v79, 7500);
    else
      memset(a4, 0, 0x1D4Cu);
    free(v78);
    free(v80);
    return 0;
  }
}
