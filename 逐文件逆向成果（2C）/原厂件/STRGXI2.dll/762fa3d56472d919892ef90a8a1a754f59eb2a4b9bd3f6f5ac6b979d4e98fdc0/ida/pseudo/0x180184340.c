__int64 __fastcall sub_180184340(const char *a1, int a2, __int64 a3, int *a4, unsigned int a5, int a6)
{
  __int64 result; // rax
  unsigned __int64 v11; // rax
  char *v12; // rcx
  char v13; // al
  const char *v14; // rax
  int v15; // ecx
  char *v16; // rbx
  int v17; // r8d
  char *v18; // rax
  char *v19; // rax
  char *v20; // rdi
  void *v21; // rsi
  void *v22; // rdi
  _BYTE *v23; // rbx
  int v24; // edi
  char *v25; // rax
  int v26; // ecx
  int v27; // edx
  unsigned __int8 *v28; // rax
  int v29; // ecx
  int v30; // edx
  unsigned __int8 *v31; // rax
  int v32; // ecx
  int v33; // edx
  unsigned __int8 *v34; // rax
  int v35; // ecx
  int v36; // edx
  unsigned __int8 *v37; // rax
  int v38; // ecx
  int v39; // edx
  int v40; // ecx
  int v41; // edx
  unsigned __int8 *v42; // rax
  int v43; // ecx
  int v44; // edx
  unsigned int v45; // ebx
  unsigned __int8 *v46; // rax
  int v47; // ecx
  int v48; // edx
  unsigned __int8 *v49; // rax
  int v50; // ecx
  int v51; // edx
  unsigned __int8 *v52; // rax
  int v53; // ecx
  int v54; // edx
  unsigned __int8 *v55; // rax
  int v56; // ecx
  int v57; // edx
  unsigned __int8 *v58; // rax
  int v59; // ecx
  int v60; // edx
  unsigned __int8 *v61; // rax
  int v62; // ecx
  int v63; // edx
  char *v64; // [rsp+20h] [rbp-E0h]
  char *v65; // [rsp+28h] [rbp-D8h]
  _QWORD *v66; // [rsp+30h] [rbp-D0h]
  _QWORD *v67; // [rsp+38h] [rbp-C8h]
  _QWORD *v68; // [rsp+40h] [rbp-C0h]
  _QWORD *v69; // [rsp+48h] [rbp-B8h]
  char *v70; // [rsp+50h] [rbp-B0h]
  char v71[8]; // [rsp+60h] [rbp-A0h] BYREF
  char Buffer[8]; // [rsp+68h] [rbp-98h] BYREF
  char v73[8]; // [rsp+70h] [rbp-90h] BYREF
  char v74[8]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v75[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v76[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v77[2]; // [rsp+A0h] [rbp-60h] BYREF
  char String[8]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v79[7]; // [rsp+B8h] [rbp-48h] BYREF
  int v80; // [rsp+F0h] [rbp-10h]
  char v81; // [rsp+F4h] [rbp-Ch]
  char v82[96]; // [rsp+100h] [rbp+0h] BYREF
  char Destination[256]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v84[1024]; // [rsp+260h] [rbp+160h] BYREF
  _BYTE v85[1520]; // [rsp+660h] [rbp+560h] BYREF
  _BYTE v86[7504]; // [rsp+C50h] [rbp+B50h] BYREF

  strcpy(v74, "dummy");
  memset(Destination, 0, sizeof(Destination));
  memset(v82, 0, 0x54u);
  memset(v86, 0, 0x1D4Cu);
  memset(v84, 0, sizeof(v84));
  v76[0] = 0;
  LODWORD(v76[1]) = 0;
  v75[0] = 0;
  LODWORD(v75[1]) = 0;
  v77[0] = 0;
  LODWORD(v77[1]) = 0;
  memset(v79, 0, sizeof(v79));
  v80 = 0;
  v81 = 0;
  memset(v85, 0, 0x5EDu);
  if ( a1 == nullptr )
    goto LABEL_13;
  if ( strcmp(a1, aNoNet_93) == 0 && (unsigned int)sub_1800099E0() == 0 )
    return 131;
  if ( *a1 != 0 )
  {
    v11 = -1;
    do
      ++v11;
    while ( a1[v11] != 0 );
    if ( v11 >= 0x40 )
      return 11;
    v12 = (char *)(Destination - a1);
    do
    {
      v13 = *a1++;
      a1[(_QWORD)v12 - 1] = v13;
    }
    while ( v13 != 0 );
  }
  else
  {
LABEL_13:
    v14 = (const char *)sub_180008EF0();
    if ( v14 == nullptr )
      return 4;
    strncpy(Destination, v14, 0xFFu);
  }
  memset(v84, 0, sizeof(v84));
  *(_DWORD *)v82 = dword_1804D85C4;
  sub_1800340D0(v82, 84);
  sub_180034150((__int64)&unk_1804D85C8, v82, 84);
  strcpy((char *)v76, "challenge");
  strcpy((char *)v75, "challenge");
  strcpy((char *)v77, "challenge");
  strcpy((char *)v79, "challenge");
  if ( a5 > 8 || (v15 = 278, !_bittest(&v15, (unsigned __int8)a5)) )
  {
    if ( a5 == 0 )
      goto LABEL_24;
    return 11;
  }
  if ( a5 == 0 )
  {
LABEL_24:
    v18 = (char *)malloc(6u);
    v16 = v18;
    if ( v18 == nullptr )
      return 3355447303LL;
    strcpy(v18, "dummy");
    goto LABEL_26;
  }
  snprintf(Buffer, 6u, "%d", a5);
  Buffer[5] = 0;
  snprintf(v71, 6u, "%d", a6);
  v71[5] = 0;
  snprintf(v73, 6u, "%ld", a2);
  v64 = v73;
  v73[5] = 0;
  v16 = sub_180035770(asc_1804D85FC, 3, (__int64)Buffer, (__int64)v71);
  if ( v16 == nullptr )
  {
    v17 = 1111;
LABEL_21:
    sub_180025630(4u, off_1804D8780, v17, (const char *)0x26, v64, v65, v66, v67, v68, v69, v70);
    return 3355447303LL;
  }
LABEL_26:
  v70 = v74;
  v69 = v79;
  v68 = v77;
  v67 = v75;
  v66 = v76;
  v65 = v16;
  v64 = aEnumerateMachi_0;
  v19 = sub_180035770(byte_1804D8614, 9, (__int64)v82, (__int64)aLm72);
  v20 = v19;
  if ( v19 == nullptr )
  {
    v17 = 1130;
    goto LABEL_21;
  }
  v21 = (void *)sub_180035A00((__int64)v19);
  if ( v21 == nullptr )
  {
    free(v20);
    sub_180025630(4u, off_1804D8780, 1138, (const char *)0x26, aEnumerateMachi_0, v16, v76, v75, v77, v79, v74);
    return 3355447303LL;
  }
  free(v16);
  free(v20);
  v22 = (void *)sub_18001B2B0(v21, Destination);
  free(v21);
  if ( v22 == nullptr )
  {
    switch ( (unsigned int)sub_180008840() )
    {
      case 0x19u:
        result = 3;
        break;
      case 0x1Bu:
        result = 5;
        break;
      case 0x22u:
      case 0x24u:
        result = 14;
        break;
      default:
        result = 3355447304LL;
        break;
    }
    return result;
  }
  v23 = (_BYTE *)sub_180035000((__int64)v22);
  free(v22);
  if ( v23 == nullptr )
    return 25;
  v24 = sub_180034910((__int64)asc_1804D8638, 3, v23, v82, v86, v84, v76, v75, v77, v79, v74);
  if ( v24 == -1 )
  {
    free(v23);
    return 25;
  }
  free(v23);
  v25 = v82;
  if ( v24 == 0 )
  {
    do
    {
      v40 = (unsigned __int8)v25[aErrorFollows_14 - v82];
      v41 = (unsigned __int8)*v25 - v40;
      if ( v41 != 0 )
        break;
      ++v25;
    }
    while ( v40 != 0 );
    if ( v41 == 0 )
      goto LABEL_74;
    v42 = v84;
    do
    {
      v43 = v42[aNotSupported_19 - v84];
      v44 = *v42 - v43;
      if ( v44 != 0 )
        break;
      ++v42;
    }
    while ( v43 != 0 );
    if ( v44 == 0 )
      return 91;
    if ( (unsigned int)sub_180034910((__int64)asc_1804D8644, 2, v84, String, v85) != -1 )
    {
      v45 = sub_18000DD80(a3, (__int64)v85);
      *a4 = atoi_0(String);
      return v45;
    }
    return 25;
  }
  do
  {
    v26 = (unsigned __int8)v25[aError_171 - v82];
    v27 = (unsigned __int8)*v25 - v26;
    if ( v27 != 0 )
      break;
    ++v25;
  }
  while ( v26 != 0 );
  if ( v27 == 0 )
  {
    v28 = v86;
    do
    {
      v29 = v28[aTerminalServer_4 - v86];
      v30 = *v28 - v29;
      if ( v30 != 0 )
        break;
      ++v28;
    }
    while ( v29 != 0 );
    if ( v30 == 0 )
      return 88;
    v31 = v86;
    do
    {
      v32 = v31[aRemoteDesktopS_4 - v86];
      v33 = *v31 - v32;
      if ( v33 != 0 )
        break;
      ++v31;
    }
    while ( v32 != 0 );
    if ( v33 == 0 )
      return 234;
    v34 = v86;
    do
    {
      v35 = v34[aMallocFailed_26 - v86];
      v36 = *v34 - v35;
      if ( v36 != 0 )
        break;
      ++v34;
    }
    while ( v35 != 0 );
    if ( v36 == 0 )
      return 3355447303LL;
    v37 = v86;
    do
    {
      v38 = v37[aInternalError_50 - v86];
      v39 = *v37 - v38;
      if ( v39 != 0 )
        break;
      ++v37;
    }
    while ( v38 != 0 );
    if ( v39 == 0 )
      return 12;
  }
LABEL_74:
  v46 = v86;
  do
  {
    v47 = v46[aInternalError_51 - v86];
    v48 = *v46 - v47;
    if ( v48 != 0 )
      break;
    ++v46;
  }
  while ( v47 != 0 );
  if ( v48 == 0 )
    return 12;
  v49 = v86;
  do
  {
    v50 = v49[aNoFingerprintA_0 - v86];
    v51 = *v49 - v50;
    if ( v51 != 0 )
      break;
    ++v49;
  }
  while ( v50 != 0 );
  if ( v51 == 0 )
    return 212;
  v52 = v86;
  do
  {
    v53 = v52[aNoFingerprintI_1 - v86];
    v54 = *v52 - v53;
    if ( v54 != 0 )
      break;
    ++v52;
  }
  while ( v53 != 0 );
  if ( v54 == 0 )
    return 211;
  v55 = v86;
  do
  {
    v56 = v55[aNoMachineIdAva_0 - v86];
    v57 = *v55 - v56;
    if ( v57 != 0 )
      break;
    ++v55;
  }
  while ( v56 != 0 );
  if ( v57 == 0 )
    return 151;
  v58 = v86;
  do
  {
    v59 = v58[aInternalError_52 - v86];
    v60 = *v58 - v59;
    if ( v60 != 0 )
      break;
    ++v58;
  }
  while ( v59 != 0 );
  if ( v60 == 0 )
    return 12;
  v61 = v86;
  do
  {
    v62 = v61[aConstructFaile_10 - v86];
    v63 = *v61 - v62;
    if ( v63 != 0 )
      break;
    ++v61;
  }
  while ( v62 != 0 );
  result = 3355447311LL;
  if ( v63 == 0 )
    return 3355447303LL;
  return result;
}
