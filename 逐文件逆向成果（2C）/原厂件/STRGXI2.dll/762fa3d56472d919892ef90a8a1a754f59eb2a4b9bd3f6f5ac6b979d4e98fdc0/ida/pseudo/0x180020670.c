__int64 __fastcall sub_180020670(const char *a1, char *a2, char *a3, __int64 a4, int a5, char *a6)
{
  __int64 v10; // r9
  __int64 v11; // rax
  void *v12; // rdi
  __int64 v13; // rcx
  char v14; // al
  __int64 result; // rax
  __int64 v16; // rax
  char *v17; // rbx
  __int64 v18; // r8
  const char *v19; // rax
  char *v20; // rbx
  const char *v21; // rax
  char *v22; // rbx
  __int64 v23; // rax
  void *v24; // rdi
  void *v25; // rbx
  unsigned __int8 *v26; // rax
  int v27; // ecx
  int v28; // edx
  unsigned __int8 *v29; // rax
  int v30; // ecx
  int v31; // edx
  char *v32; // rax
  int v33; // ecx
  int v34; // edx
  char *v35; // rax
  int v36; // ecx
  int v37; // edx
  char *v38; // rax
  int v39; // ecx
  int v40; // edx
  char *v41; // rax
  int v42; // ecx
  int v43; // edx
  char *v44; // rax
  int v45; // ecx
  int v46; // edx
  char *v47; // rax
  int v48; // ecx
  int v49; // edx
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
  char *v95; // [rsp+20h] [rbp-E0h]
  char *v96; // [rsp+28h] [rbp-D8h]
  char *v97; // [rsp+30h] [rbp-D0h]
  char v98[112]; // [rsp+60h] [rbp-A0h] BYREF
  char Buffer[256]; // [rsp+D0h] [rbp-30h] BYREF
  char v100[7504]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v101[7499]; // [rsp+1F20h] [rbp+1E20h] BYREF
  char v102; // [rsp+3C6Bh] [rbp+3B6Bh]
  _BYTE v103[7504]; // [rsp+3C70h] [rbp+3B70h] BYREF
  char v104[7504]; // [rsp+59C0h] [rbp+58C0h] BYREF
  char Destination[7504]; // [rsp+7710h] [rbp+7610h] BYREF
  _BYTE v106[7504]; // [rsp+9460h] [rbp+9360h] BYREF

  if ( (unsigned int)sub_180008D00() == 1038 )
    sub_180025630(2, off_180478368[0], 500, "Entered , License String: %s", a1);
  v10 = -1;
  do
    ++v10;
  while ( a1[v10] != 0 );
  snprintf(Buffer, 0xFFu, "%d", v10);
  Buffer[255] = 0;
  if ( a3 != nullptr && *a3 != 0 )
  {
    v11 = sub_180025470(0x200u);
    v12 = (void *)v11;
    if ( v11 == 0 )
      return 3355447303LL;
    v13 = v11 - (_QWORD)a3;
    do
    {
      v14 = *a3++;
      a3[v13 - 1] = v14;
    }
    while ( v14 != 0 );
    if ( (unsigned int)sub_18001DF40((__int64)v12) != 0 )
    {
      sub_180025630(4, off_180478368[0], 533, (const char *)0x51);
      free(v12);
      return 46;
    }
  }
  else
  {
    v16 = sub_180025470(0x200u);
    v12 = (void *)v16;
    if ( v16 == 0 )
      return 3355447303LL;
    sub_18002F740(v16, aNull_5, 512);
  }
  v96 = a2;
  v95 = (char *)v12;
  v17 = (char *)sub_180035770(asc_180477E3C, 4, Buffer, a1);
  free(v12);
  if ( v17 == nullptr )
  {
    v18 = 550;
LABEL_17:
    sub_180025630(4, off_180478368[0], v18, (const char *)0x26, v95, v96, v97);
    return 13;
  }
  strncpy(Destination, v17, 0x1D4Bu);
  Destination[7499] = 0;
  free(v17);
  sub_1800347A0(a4, v98);
  v97 = aChallenge_22;
  v96 = Destination;
  v95 = aAddLicFile;
  v19 = (const char *)sub_180035770(asc_180477E8C, 9, aDummy, a0_42);
  v20 = (char *)v19;
  if ( v19 == nullptr )
  {
    v18 = 577;
    goto LABEL_17;
  }
  strncpy(v101, v19, 0x1D4Bu);
  v102 = 0;
  free(v20);
  v21 = (const char *)sub_180035A00(v101);
  v22 = (char *)v21;
  if ( v21 == nullptr )
  {
    v18 = 594;
    goto LABEL_17;
  }
  strncpy(v101, v21, 0x1D4Bu);
  v102 = 0;
  free(v22);
  v23 = sub_18001B2B0(v101, a6);
  v24 = (void *)v23;
  if ( v23 != 0 )
  {
    v25 = (void *)sub_180035000(v23);
    free(v24);
    if ( v25 == nullptr )
      return 25;
    if ( (unsigned int)sub_180034910(
                         asc_180477E9C,
                         4,
                         v25,
                         v103,
                         v104,
                         v100,
                         v106,
                         aChallenge_21,
                         aChallenge_20,
                         aChallenge_19,
                         v98) == -1 )
    {
      free(v25);
      return 25;
    }
    free(v25);
    v26 = v103;
    do
    {
      v27 = v26[aAdded - v103];
      v28 = *v26 - v27;
      if ( v28 != 0 )
        break;
      ++v26;
    }
    while ( v27 != 0 );
    if ( v28 == 0 )
      return 0;
    v29 = v103;
    do
    {
      v30 = v29[aFollowedToLead - v103];
      v31 = *v29 - v30;
      if ( v31 != 0 )
        break;
      ++v29;
    }
    while ( v30 != 0 );
    if ( v31 == 0 )
      return 54;
    v32 = v104;
    do
    {
      v33 = (unsigned __int8)v32[aError_1 - v104];
      v34 = (unsigned __int8)*v32 - v33;
      if ( v34 != 0 )
        break;
      ++v32;
    }
    while ( v33 != 0 );
    if ( v34 != 0 )
      goto LABEL_145;
    v35 = v100;
    do
    {
      v36 = (unsigned __int8)v35[aAddFailed - v100];
      v37 = (unsigned __int8)*v35 - v36;
      if ( v37 != 0 )
        break;
      ++v35;
    }
    while ( v36 != 0 );
    if ( v37 == 0 )
      return 19;
    v38 = v100;
    do
    {
      v39 = (unsigned __int8)v38[aClkTamper - v100];
      v40 = (unsigned __int8)*v38 - v39;
      if ( v40 != 0 )
        break;
      ++v38;
    }
    while ( v39 != 0 );
    if ( v40 == 0 )
      return 26;
    v41 = v100;
    do
    {
      v42 = (unsigned __int8)v41[aAddFailedInval - v100];
      v43 = (unsigned __int8)*v41 - v42;
      if ( v43 != 0 )
        break;
      ++v41;
    }
    while ( v42 != 0 );
    if ( v43 == 0 )
      return 92;
    v44 = v100;
    do
    {
      v45 = (unsigned __int8)v44[aAddFailedLicAl - v100];
      v46 = (unsigned __int8)*v44 - v45;
      if ( v46 != 0 )
        break;
      ++v44;
    }
    while ( v45 != 0 );
    if ( v46 == 0 )
      return 93;
    v47 = v100;
    do
    {
      v48 = (unsigned __int8)v47[aNonRedundantSe - v100];
      v49 = (unsigned __int8)*v47 - v48;
      if ( v49 != 0 )
        break;
      ++v47;
    }
    while ( v48 != 0 );
    if ( v49 == 0 )
      return 53;
    v50 = v100;
    do
    {
      v51 = (unsigned __int8)v50[aNetworkServer - v100];
      v52 = (unsigned __int8)*v50 - v51;
      if ( v52 != 0 )
        break;
      ++v50;
    }
    while ( v51 != 0 );
    if ( v52 == 0 )
      return 102;
    v53 = v100;
    do
    {
      v54 = (unsigned __int8)v53[aNonetServer - v100];
      v55 = (unsigned __int8)*v53 - v54;
      if ( v55 != 0 )
        break;
      ++v53;
    }
    while ( v54 != 0 );
    if ( v55 == 0 )
      return 165;
    v56 = v100;
    do
    {
      v57 = (unsigned __int8)v56[aMutexFailure - v100];
      v58 = (unsigned __int8)*v56 - v57;
      if ( v58 != 0 )
        break;
      ++v56;
    }
    while ( v57 != 0 );
    if ( v58 == 0 )
      return 133;
    v59 = v100;
    do
    {
      v60 = (unsigned __int8)v59[aMallocFailed - v100];
      v61 = (unsigned __int8)*v59 - v60;
      if ( v61 != 0 )
        break;
      ++v59;
    }
    while ( v60 != 0 );
    if ( v61 != 0 )
    {
      v62 = v100;
      do
      {
        v63 = (unsigned __int8)v62[aStoreIsCorrupt - v100];
        v64 = (unsigned __int8)*v62 - v63;
        if ( v64 != 0 )
          break;
        ++v62;
      }
      while ( v63 != 0 );
      if ( v64 == 0 )
        return 144;
      v65 = v100;
      do
      {
        v66 = (unsigned __int8)v65[aLicenseStoreIs - v100];
        v67 = (unsigned __int8)*v65 - v66;
        if ( v67 != 0 )
          break;
        ++v65;
      }
      while ( v66 != 0 );
      if ( v67 == 0 )
        return 137;
      v68 = v100;
      do
      {
        v69 = (unsigned __int8)v68[aNoInstallStore - v100];
        v70 = (unsigned __int8)*v68 - v69;
        if ( v70 != 0 )
          break;
        ++v68;
      }
      while ( v69 != 0 );
      if ( v70 == 0 )
        return 134;
      v71 = v100;
      do
      {
        v72 = (unsigned __int8)v71[aExceedsMaxLimi - v100];
        v73 = (unsigned __int8)*v71 - v72;
        if ( v73 != 0 )
          break;
        ++v71;
      }
      while ( v72 != 0 );
      if ( v73 == 0 )
        return 162;
      v74 = v100;
      do
      {
        v75 = (unsigned __int8)v74[aLicenseHasDiff - v100];
        v76 = (unsigned __int8)*v74 - v75;
        if ( v76 != 0 )
          break;
        ++v74;
      }
      while ( v75 != 0 );
      if ( v76 == 0 )
        return 150;
      v77 = v100;
      do
      {
        v78 = (unsigned __int8)v77[aNoResources - v100];
        v79 = (unsigned __int8)*v77 - v78;
        if ( v79 != 0 )
          break;
        ++v77;
      }
      while ( v78 != 0 );
      if ( v79 != 0 )
      {
        v80 = v100;
        do
        {
          v81 = (unsigned __int8)v80[aLicenseExpired - v100];
          v82 = (unsigned __int8)*v80 - v81;
          if ( v82 != 0 )
            break;
          ++v80;
        }
        while ( v81 != 0 );
        if ( v82 == 0 )
          return 3355447309LL;
        v83 = v100;
        do
        {
          v84 = (unsigned __int8)v83[aLicenseNotYetS - v100];
          v85 = (unsigned __int8)*v83 - v84;
          if ( v85 != 0 )
            break;
          ++v83;
        }
        while ( v84 != 0 );
        if ( v85 == 0 )
          return 188;
        v86 = v100;
        do
        {
          v87 = (unsigned __int8)v86[aLicenseAlready - v100];
          v88 = (unsigned __int8)*v86 - v87;
          if ( v88 != 0 )
            break;
          ++v86;
        }
        while ( v87 != 0 );
        if ( v88 == 0 )
          return 187;
        v89 = v100;
        do
        {
          v90 = (unsigned __int8)v89[aFailureInAcces - v100];
          v91 = (unsigned __int8)*v89 - v90;
          if ( v91 != 0 )
            break;
          ++v89;
        }
        while ( v90 != 0 );
        if ( v91 == 0 )
          return 143;
        v92 = v100;
        do
        {
          v93 = (unsigned __int8)v92[aVendoridMismat - v100];
          v94 = (unsigned __int8)*v92 - v93;
          if ( v94 != 0 )
            break;
          ++v92;
        }
        while ( v93 != 0 );
        if ( v94 == 0 )
          return 23;
LABEL_145:
        sub_180025630(4, off_180478368[0], 815, (const char *)0x13);
        return 19;
      }
    }
    return 3355447303LL;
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
        goto LABEL_29;
      result = 14;
      break;
    default:
LABEL_29:
      result = 3355447304LL;
      break;
  }
  return result;
}
