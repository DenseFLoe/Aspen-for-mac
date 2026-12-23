__int64 __fastcall sub_180020F10(const char *a1, const char *a2, __int64 a3, __int64 a4, char *a5)
{
  __int64 result; // rax
  __int64 v9; // r9
  char *v10; // rax
  char *v11; // rbx
  char *v12; // rdi
  __int64 v13; // r8
  const char *v14; // rax
  char *v15; // rbx
  const char *v16; // rax
  char *v17; // rbx
  __int64 v18; // rax
  void *v19; // rdi
  void *v20; // rbx
  char *v21; // rax
  int v22; // ecx
  int v23; // edx
  char *v24; // rax
  int v25; // ecx
  int v26; // edx
  unsigned __int8 *v27; // rax
  int v28; // ecx
  int v29; // edx
  char *v30; // rax
  int v31; // ecx
  int v32; // edx
  char *v33; // rax
  int v34; // ecx
  int v35; // edx
  char *v36; // rax
  int v37; // ecx
  int v38; // edx
  char *v39; // rax
  int v40; // ecx
  int v41; // edx
  char *v42; // rax
  int v43; // ecx
  int v44; // edx
  char *v45; // rax
  int v46; // ecx
  int v47; // edx
  char *v48; // rax
  int v49; // ecx
  int v50; // edx
  char *v51; // rax
  int v52; // ecx
  int v53; // edx
  char *v54; // rax
  int v55; // ecx
  int v56; // edx
  char *v57; // rax
  int v58; // ecx
  int v59; // edx
  char *v60; // rax
  int v61; // ecx
  int v62; // edx
  char *v63; // rax
  int v64; // ecx
  int v65; // edx
  char *v66; // [rsp+20h] [rbp-E0h]
  char *v67; // [rsp+28h] [rbp-D8h]
  char v68[112]; // [rsp+60h] [rbp-A0h] BYREF
  char Buffer[256]; // [rsp+D0h] [rbp-30h] BYREF
  char v70[7504]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v71[7499]; // [rsp+1F20h] [rbp+1E20h] BYREF
  char v72; // [rsp+3C6Bh] [rbp+3B6Bh]
  char v73[7504]; // [rsp+3C70h] [rbp+3B70h] BYREF
  char Destination[7504]; // [rsp+59C0h] [rbp+58C0h] BYREF
  _BYTE v75[7504]; // [rsp+7710h] [rbp+7610h] BYREF

  if ( (unsigned int)sub_180008D00() == 1038 )
    sub_180025630(2, off_180478378[0], 1101, "Entered , License String: %s", a1);
  if ( a1 == nullptr )
    return 11;
  v9 = -1;
  do
    ++v9;
  while ( a1[v9] != 0 );
  snprintf(Buffer, 0xFFu, "%d", v9);
  Buffer[255] = 0;
  v10 = (char *)sub_180025470(0x200u);
  v11 = v10;
  if ( a2 == nullptr )
  {
    if ( v10 != nullptr )
    {
      strncpy(v10, aNull_6, 0x1FFu);
      v11[511] = 0;
      goto LABEL_10;
    }
    return 3355447303LL;
  }
  if ( v10 == nullptr )
    return 3355447303LL;
  strncpy(v10, a2, 0x1FFu);
  v11[511] = 0;
  if ( (unsigned int)sub_18001DF40((__int64)v11) != 0 )
  {
    sub_180025630(4, off_180478378[0], 1140, (const char *)0x51);
    free(v11);
    return 46;
  }
LABEL_10:
  v67 = aReserved1;
  v66 = v11;
  v12 = (char *)sub_180035770(asc_180477EC4, 4, Buffer, a1);
  free(v11);
  if ( v12 == nullptr )
  {
    v13 = 1159;
LABEL_20:
    sub_180025630(4, off_180478378[0], v13, (const char *)0x26, v66, v67);
    return 13;
  }
  strncpy(Destination, v12, 0x1D4Bu);
  Destination[7499] = 0;
  free(v12);
  sub_1800347A0(a3, v68);
  v67 = Destination;
  v66 = aAddLic;
  v14 = (const char *)sub_180035770(asc_180477F14, 9, aDummy_0, a0);
  v15 = (char *)v14;
  if ( v14 == nullptr )
  {
    v13 = 1187;
    goto LABEL_20;
  }
  strncpy(v71, v14, 0x1D4Bu);
  v72 = 0;
  free(v15);
  v16 = (const char *)sub_180035A00(v71);
  v17 = (char *)v16;
  if ( v16 == nullptr )
  {
    v13 = 1204;
    goto LABEL_20;
  }
  strncpy(v71, v16, 0x1D4Bu);
  v72 = 0;
  free(v17);
  v18 = sub_18001B2B0(v71, a5);
  v19 = (void *)v18;
  if ( v18 != 0 )
  {
    v20 = (void *)sub_180035000(v18);
    free(v19);
    if ( v20 == nullptr )
      return 25;
    if ( (unsigned int)sub_180034910(
                         asc_180477F24,
                         3,
                         v20,
                         v73,
                         v75,
                         v70,
                         aChallenge_26,
                         aChallenge_25,
                         aChallenge_24,
                         aChallenge_23,
                         v68) == -1 )
    {
      free(v20);
      return 25;
    }
    free(v20);
    v21 = v73;
    do
    {
      v22 = (unsigned __int8)v21[aAdded_0 - v73];
      v23 = (unsigned __int8)*v21 - v22;
      if ( v23 != 0 )
        break;
      ++v21;
    }
    while ( v22 != 0 );
    if ( v23 == 0 )
      return 0;
    v24 = v73;
    do
    {
      v25 = (unsigned __int8)v24[aFollowedToLead_0 - v73];
      v26 = (unsigned __int8)*v24 - v25;
      if ( v26 != 0 )
        break;
      ++v24;
    }
    while ( v25 != 0 );
    if ( v26 == 0 )
      return 54;
    v27 = v75;
    do
    {
      v28 = v27[aError_2 - v75];
      v29 = *v27 - v28;
      if ( v29 != 0 )
        break;
      ++v27;
    }
    while ( v28 != 0 );
    if ( v29 == 0 )
    {
      v30 = v70;
      do
      {
        v31 = (unsigned __int8)v30[aAddFailed_0 - v70];
        v32 = (unsigned __int8)*v30 - v31;
        if ( v32 != 0 )
          break;
        ++v30;
      }
      while ( v31 != 0 );
      if ( v32 == 0 )
        return 19;
      v33 = v70;
      do
      {
        v34 = (unsigned __int8)v33[aClkTamper_0 - v70];
        v35 = (unsigned __int8)*v33 - v34;
        if ( v35 != 0 )
          break;
        ++v33;
      }
      while ( v34 != 0 );
      if ( v35 == 0 )
        return 26;
      v36 = v70;
      do
      {
        v37 = (unsigned __int8)v36[aAddFailedInval_0 - v70];
        v38 = (unsigned __int8)*v36 - v37;
        if ( v38 != 0 )
          break;
        ++v36;
      }
      while ( v37 != 0 );
      if ( v38 == 0 )
        return 92;
      v39 = v70;
      do
      {
        v40 = (unsigned __int8)v39[aAddFailedLicAl_0 - v70];
        v41 = (unsigned __int8)*v39 - v40;
        if ( v41 != 0 )
          break;
        ++v39;
      }
      while ( v40 != 0 );
      if ( v41 == 0 )
        return 93;
      v42 = v70;
      do
      {
        v43 = (unsigned __int8)v42[aNonRedundantSe_0 - v70];
        v44 = (unsigned __int8)*v42 - v43;
        if ( v44 != 0 )
          break;
        ++v42;
      }
      while ( v43 != 0 );
      if ( v44 == 0 )
        return 53;
      v45 = v70;
      do
      {
        v46 = (unsigned __int8)v45[aNetworkServer_0 - v70];
        v47 = (unsigned __int8)*v45 - v46;
        if ( v47 != 0 )
          break;
        ++v45;
      }
      while ( v46 != 0 );
      if ( v47 == 0 )
        return 102;
      v48 = v70;
      do
      {
        v49 = (unsigned __int8)v48[aNonetServer_0 - v70];
        v50 = (unsigned __int8)*v48 - v49;
        if ( v50 != 0 )
          break;
        ++v48;
      }
      while ( v49 != 0 );
      if ( v50 == 0 )
        return 165;
      v51 = v70;
      do
      {
        v52 = (unsigned __int8)v51[aLicenseHasDiff_0 - v70];
        v53 = (unsigned __int8)*v51 - v52;
        if ( v53 != 0 )
          break;
        ++v51;
      }
      while ( v52 != 0 );
      if ( v53 == 0 )
        return 150;
      v54 = v70;
      do
      {
        v55 = (unsigned __int8)v54[aLicenseExpired_0 - v70];
        v56 = (unsigned __int8)*v54 - v55;
        if ( v56 != 0 )
          break;
        ++v54;
      }
      while ( v55 != 0 );
      if ( v56 == 0 )
        return 3355447309LL;
      v57 = v70;
      do
      {
        v58 = (unsigned __int8)v57[aLicenseNotYetS_0 - v70];
        v59 = (unsigned __int8)*v57 - v58;
        if ( v59 != 0 )
          break;
        ++v57;
      }
      while ( v58 != 0 );
      if ( v59 == 0 )
        return 188;
      v60 = v70;
      do
      {
        v61 = (unsigned __int8)v60[aLicenseAlready_0 - v70];
        v62 = (unsigned __int8)*v60 - v61;
        if ( v62 != 0 )
          break;
        ++v60;
      }
      while ( v61 != 0 );
      if ( v62 == 0 )
        return 187;
      v63 = v70;
      do
      {
        v64 = (unsigned __int8)v63[aVendoridMismat_0 - v70];
        v65 = (unsigned __int8)*v63 - v64;
        if ( v65 != 0 )
          break;
        ++v63;
      }
      while ( v64 != 0 );
      if ( v65 == 0 )
        return 23;
    }
    sub_180025630(4, off_180478378[0], 1375, (const char *)0x13);
    return 19;
  }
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
        goto LABEL_28;
      result = 14;
      break;
    default:
LABEL_28:
      result = 3355447304LL;
      break;
  }
  return result;
}
