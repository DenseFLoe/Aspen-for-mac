__int64 __fastcall sub_1801821A0(char *a1, const char *a2, int a3, _BYTE *a4, _BYTE *a5)
{
  char *v5; // r13
  int v6; // edi
  int v7; // r15d
  int v9; // r12d
  __int64 result; // rax
  char *v11; // rax
  char *v12; // rdx
  char v13; // cl
  char *v14; // rax
  char *v15; // rdx
  char v16; // cl
  char *v17; // rax
  char *v18; // rdx
  char v19; // cl
  __int64 v20; // rax
  _BYTE *v21; // rbx
  unsigned __int8 *v22; // rax
  unsigned int v23; // r14d
  int v24; // ecx
  int v25; // edx
  char *v26; // rax
  char *v27; // rbx
  char *v28; // rcx
  char v29; // al
  char *v30; // rax
  char *v31; // r9
  __int64 v32; // r8
  _BYTE *v33; // rcx
  bool v34; // zf
  __int64 v35; // rdx
  char v36; // al
  _BYTE *v37; // rcx
  __int64 v38; // rdx
  char v39; // al
  __int64 v40; // rcx
  char *v41; // r8
  __int64 v42; // rcx
  _BYTE *v43; // rcx
  __int64 v44; // rdx
  char v45; // al
  _BYTE *v46; // rax
  __int64 v47; // rdx
  char v48; // cl
  __int64 v49; // rcx
  char *v50; // rax
  int v51; // ecx
  int v52; // edx
  char *v53; // rax
  int v54; // ecx
  int v55; // edx
  int v56; // r8d
  char *v57; // [rsp+20h] [rbp-E0h]
  char *v58; // [rsp+28h] [rbp-D8h]
  char *v59; // [rsp+30h] [rbp-D0h]
  char *v60; // [rsp+38h] [rbp-C8h]
  char *v61; // [rsp+40h] [rbp-C0h]
  char *v62; // [rsp+48h] [rbp-B8h]
  _BYTE *v63; // [rsp+50h] [rbp-B0h]
  char Buffer[16]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v66[8]; // [rsp+80h] [rbp-80h] BYREF
  char Destination[80]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v68[64]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v69[112]; // [rsp+120h] [rbp+20h] BYREF
  char v70[80]; // [rsp+190h] [rbp+90h] BYREF
  char v71[7504]; // [rsp+1E0h] [rbp+E0h] BYREF
  char String[7504]; // [rsp+1F30h] [rbp+1E30h] BYREF

  v5 = a1;
  v6 = a3 - 1;
  v7 = 0;
  v9 = 0;
  *a4 = byte_18055098C;
  strncpy(Destination, a2, 0x45u);
  Destination[69] = 0;
  result = sub_1800340D0(Destination, 70);
  if ( (_DWORD)result != 0 )
    return result;
  v66[0] = word_1804D8404;
  sub_1800347A0(a5, v69);
  sprintf(Buffer, "%d", 0);
  while ( 1 )
  {
    v11 = sub_180035770(asc_1804D844C, 2, (__int64)aGetVersion2_0, (__int64)Buffer);
    if ( v11 == nullptr )
    {
      v56 = 265;
      goto LABEL_85;
    }
    v12 = v11;
    do
    {
      v13 = *v12++;
      v12[v71 - v11 - 1] = v13;
    }
    while ( v13 != 0 );
    free(v11);
    v63 = v69;
    v62 = aChallenge_116;
    v61 = aChallenge_115;
    v60 = aChallenge_117;
    v59 = aChallenge_118;
    v58 = v71;
    v57 = aClQuery_4;
    v14 = sub_180035770(asc_1804D8464, 9, (__int64)Destination, (__int64)v66);
    if ( v14 == nullptr )
    {
      v56 = 286;
      goto LABEL_85;
    }
    v15 = v14;
    do
    {
      v16 = *v15++;
      v15[v71 - v14 - 1] = v16;
    }
    while ( v16 != 0 );
    free(v14);
    v17 = (char *)sub_180035A00((__int64)v71);
    if ( v17 == nullptr )
    {
      v56 = 302;
LABEL_85:
      sub_180025630(4u, off_1804D83A0, v56, (const char *)0x26, v57, v58, v59, v60, v61, v62, v63);
      return 13;
    }
    v18 = v17;
    do
    {
      v19 = *v18++;
      v18[v71 - v17 - 1] = v19;
    }
    while ( v19 != 0 );
    free(v17);
    v20 = sub_18001B2B0(v71, v5);
    if ( v20 == 0 )
    {
      switch ( (unsigned int)sub_180008840() )
      {
        case 0x19u:
          result = 3;
          break;
        case 0x1Bu:
          result = 5;
          break;
        case 0x21u:
        case 0x22u:
        case 0x23u:
        case 0x24u:
          if ( (unsigned int)sub_180008840() != 34 && (unsigned int)sub_180008840() != 36 )
            goto LABEL_81;
          result = 14;
          break;
        default:
LABEL_81:
          result = 3355447304LL;
          break;
      }
      return result;
    }
    v21 = (_BYTE *)sub_180035000(v20);
    if ( v21 == nullptr )
      return 25;
    v58 = String;
    v57 = v68;
    if ( (unsigned int)sub_180034910((__int64)asc_1804D8484, 3, v21, v70) == -1 )
    {
      free(v21);
      return 25;
    }
    free(v21);
    v22 = v68;
    v23 = 0;
    do
    {
      v24 = v22[aResponse_23 - v68];
      v25 = *v22 - v24;
      if ( v25 != 0 )
        break;
      ++v22;
    }
    while ( v24 != 0 );
    if ( v25 != 0 )
      break;
    v9 = 1;
    v26 = j_strtok(String, asc_1804D8494);
    v27 = v26;
    if ( v26 != nullptr )
    {
      if ( atoi(v26) == -1 )
        v7 = 1;
      v28 = (char *)(Buffer - v27);
      do
      {
        v29 = *v27++;
        v27[(_QWORD)v28 - 1] = v29;
      }
      while ( v29 != 0 );
    }
    v30 = j_strtok(nullptr, asc_1804D84A4);
    v31 = v30;
    if ( v30 != nullptr )
    {
      v32 = -1;
      do
        ++v32;
      while ( v30[v32] != 0 );
      if ( *a4 != 0 )
      {
        v33 = a4 - 1;
        do
          v34 = *++v33 == 0;
        while ( !v34 );
        v35 = 0;
        do
        {
          v36 = asc_1804D84B4[v35++];
          v33[v35 - 1] = v36;
        }
        while ( v36 != 0 );
        v5 = a1;
        LODWORD(v32) = v32 + 1;
      }
      if ( (int)v32 > v6 )
        return 3355447310LL;
      v37 = a4 - 1;
      do
        v34 = *++v37 == 0;
      while ( !v34 );
      v38 = 0;
      do
      {
        v39 = v31[v38++];
        v37[v38 - 1] = v39;
      }
      while ( v39 != 0 );
      v40 = -1;
      do
        ++v40;
      while ( v31[v40] != 0 );
      v6 += -1 - v40;
    }
    v41 = j_strtok(nullptr, asc_1804D84C4);
    if ( v41 != nullptr )
    {
      while ( 1 )
      {
        v42 = -1;
        do
          ++v42;
        while ( v41[v42] != 0 );
        if ( (int)v42 > v6 )
          break;
        v43 = a4 - 1;
        do
          v34 = *++v43 == 0;
        while ( !v34 );
        v44 = 0;
        do
        {
          v45 = asc_1804D84D4[v44++];
          v43[v44 - 1] = v45;
        }
        while ( v45 != 0 );
        v5 = a1;
        v46 = a4 - 1;
        do
          v34 = *++v46 == 0;
        while ( !v34 );
        v47 = 0;
        do
        {
          v48 = v41[v47++];
          v46[v47 - 1] = v48;
        }
        while ( v48 != 0 );
        v49 = -1;
        do
          ++v49;
        while ( v41[v49] != 0 );
        v6 += -1 - v49;
        v41 = j_strtok(nullptr, asc_1804D84C4);
        if ( v41 == nullptr )
          goto LABEL_58;
      }
      v23 = 0xC800100E;
    }
LABEL_58:
    if ( v7 != 0 )
      return v23;
  }
  v50 = String;
  do
  {
    v51 = (unsigned __int8)v50[aFeatureNotFoun_0 - String];
    v52 = (unsigned __int8)*v50 - v51;
    if ( v52 != 0 )
      break;
    ++v50;
  }
  while ( v51 != 0 );
  if ( v52 != 0 )
  {
    v53 = String;
    do
    {
      v54 = (unsigned __int8)v53[aDifferentAppli_31 - String];
      v55 = (unsigned __int8)*v53 - v54;
      if ( v55 != 0 )
        break;
      ++v53;
    }
    while ( v54 != 0 );
    result = 12;
    if ( v55 == 0 )
      return 18;
  }
  else
  {
    if ( v9 != 0 )
      return v23;
    return 18;
  }
  return result;
}
