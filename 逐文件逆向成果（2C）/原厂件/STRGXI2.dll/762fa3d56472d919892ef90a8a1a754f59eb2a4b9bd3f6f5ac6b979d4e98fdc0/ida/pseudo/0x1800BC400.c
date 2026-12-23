__int64 __fastcall sub_1800BC400(__int64 a1, __int64 a2, _BYTE *a3, char *a4, __int64 a5)
{
  int v8; // eax
  int v9; // r12d
  char *v10; // rax
  char *v11; // rdi
  int v12; // r8d
  __int64 v13; // rax
  char *v14; // rbx
  int v15; // r8d
  unsigned int v17; // eax
  char *v18; // rax
  char *v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rbx
  int v22; // ebx
  void *v23; // rax
  void *v24; // r15
  int v25; // ebx
  unsigned int v26; // eax
  unsigned int v27; // ebx
  char *v28; // rax
  char *v29; // rdi
  unsigned int v30; // eax
  char *v31; // rax
  char *v32; // r9
  char *v33; // rcx
  char *v34; // rax
  char *v35; // rbx
  __int64 v36; // rax
  const char *v37; // rdi
  char *v38; // rcx
  __int64 v39; // rax
  const char *v40; // rbx
  char *v41; // rax
  char *v42; // rdi
  __int64 v43; // rax
  char *v44; // [rsp+20h] [rbp-E0h]
  unsigned int v45; // [rsp+50h] [rbp-B0h] BYREF
  void *Block; // [rsp+58h] [rbp-A8h] BYREF
  int v47; // [rsp+60h] [rbp-A0h] BYREF
  int v48; // [rsp+64h] [rbp-9Ch] BYREF
  int v49; // [rsp+68h] [rbp-98h] BYREF
  int v50; // [rsp+6Ch] [rbp-94h] BYREF
  int v51; // [rsp+70h] [rbp-90h] BYREF
  int v52[3]; // [rsp+74h] [rbp-8Ch] BYREF
  _WORD v53[2464]; // [rsp+80h] [rbp-80h] BYREF
  char Destination[208]; // [rsp+13C0h] [rbp+12C0h] BYREF
  _BYTE v55[112]; // [rsp+1490h] [rbp+1390h] BYREF
  _BYTE v56[208]; // [rsp+1500h] [rbp+1400h] BYREF
  char String2[1040]; // [rsp+15D0h] [rbp+14D0h] BYREF
  char v58[5216]; // [rsp+19E0h] [rbp+18E0h] BYREF

  v48 = 0;
  Block = nullptr;
  v49 = 0;
  v47 = 0;
  v52[0] = 1024;
  v51 = 0;
  v45 = 0;
  v50 = 0;
  memset(v53, 0, 0x1337u);
  memset(String2, 0, 0x402u);
  memset(v55, 0, 0x66u);
  memset(v56, 0, 0xCAu);
  memset(v58, 0, 0x1452u);
  memset(Destination, 0, 0xCAu);
  sub_180025630(2u, off_1804A4E50[0], 186, aEntered_59);
  LOBYTE(v8) = sub_1800B8CE0(a1);
  v9 = v8;
  if ( (unsigned int)sub_180034910((__int64)asc_1804A4EAC, 4, a3, v56, v58, Destination, v55) == 0 )
  {
    if ( strcmp(Destination, aReserved_4) == 0 )
    {
      strncpy(Destination, aNull_61, 0xC9u);
      Destination[201] = 0;
    }
    v17 = sub_18004E740(String2, v52);
    if ( String2[0] == 0 )
    {
      sub_180025630(4u, off_1804A4E50[0], 261, (const char *)0x7E);
      v44 = aNoInstallStore_0;
      v18 = sub_180035770(asc_1804A4F24, 3, a5, (__int64)aError_68);
      v19 = v18;
      if ( v18 == nullptr )
      {
        v12 = 269;
        goto LABEL_43;
      }
      if ( v9 == 1 )
        v20 = sub_1800CB9E0(v18);
      else
        v20 = sub_180035A00((__int64)v18);
      v14 = (char *)v20;
      free(v19);
      if ( v14 == nullptr )
      {
        v15 = 277;
        goto LABEL_94;
      }
LABEL_9:
      strncpy(a4, v14, 0x1D4Bu);
      a4[7499] = 0;
      free(v14);
      return 0;
    }
    if ( v17 != 0 || (v17 = sub_18004EBC0(String2, &v49)) != 0 )
    {
      if ( (unsigned int)sub_18012A130(v17, &v45) == 0 )
        sub_180025630(4u, off_1804A4E50[0], 303, (const char *)v45);
      v44 = aNoInstallStore_2;
      v41 = sub_180035770(asc_1804A4F34, 3, a5, (__int64)aError_89);
      v42 = v41;
      if ( v41 == nullptr )
      {
        v12 = 314;
        goto LABEL_43;
      }
      if ( v9 == 1 )
        v43 = sub_1800CB9E0(v41);
      else
        v43 = sub_180035A00((__int64)v41);
      v14 = (char *)v43;
      free(v42);
      if ( v14 == nullptr )
      {
        v15 = 322;
        goto LABEL_94;
      }
      goto LABEL_9;
    }
    v21 = -1;
    do
      ++v21;
    while ( v58[v21] != 0 );
    v22 = v21 + 1;
    v23 = sub_180025470((unsigned int)v22);
    v24 = v23;
    if ( v23 == nullptr )
    {
LABEL_25:
      v25 = -6014;
      goto LABEL_58;
    }
    memset(v23, 0, v22);
    v25 = sub_180067EF0(v58, (__int64)v24, v22, 0, (int)Destination, &v48, &Block, &v51);
    if ( v25 != 0 )
    {
      sub_180025630(1u, off_1804A4E50[0], 392, "License %s is not installable", v58);
      if ( Block != nullptr )
      {
        free(Block);
        Block = nullptr;
      }
      free(v24);
    }
    else
    {
      if ( Block != nullptr )
      {
        sub_1801259D0(Block, v53);
        if ( Block != nullptr )
        {
          free(Block);
          Block = nullptr;
        }
        v50 = 17;
        memset(&v53[1663], 0, 18);
        if ( (unsigned int)sub_18009B060((char *)v24, &v53[1663], &v50) != 0 || LOBYTE(v53[1663]) == 0 )
        {
          sub_180025630(4u, off_1804A4E50[0], 472, (const char *)0xBB);
          free(v24);
          goto LABEL_41;
        }
        sub_18002F740(&v53[1672], String2, 1025);
      }
      free(v24);
      v26 = sub_18004E820((__int64)v58, (__int64)v55, &v47);
      v27 = v26;
      if ( v26 != 0 )
      {
        if ( (unsigned int)sub_18012A130(v26, &v45) == 0 )
          sub_180025630(4u, off_1804A4E50[0], 621, (const char *)v45);
        switch ( v27 )
        {
          case 0x387u:
            goto LABEL_25;
          case 0x38Eu:
            v25 = -6012;
            break;
          case 0x391u:
          case 0x398u:
          case 0x399u:
            v25 = -6015;
            break;
          case 0x392u:
            v25 = -6013;
            break;
          case 0x39Eu:
            v25 = -6011;
            break;
          case 0x3A9u:
            v25 = -6017;
            break;
          case 0x3AAu:
            v25 = -6010;
            break;
          default:
            v25 = -6016;
            break;
        }
        goto LABEL_58;
      }
      v25 = sub_180068740(v58, 0, 0, (__int64)Destination, 0, &v48, 90, v49, v47);
      if ( v25 >= 0 )
      {
LABEL_41:
        v44 = aReserved1_3;
        v28 = sub_180035770(asc_1804A5244, 3, (__int64)aAdded_2, (__int64)aReserved_5);
        v29 = v28;
        if ( v28 == nullptr )
        {
          v12 = 1066;
          goto LABEL_43;
        }
        if ( v9 == 1 )
          v39 = sub_1800CB9E0(v28);
        else
          v39 = sub_180035A00((__int64)v28);
        v40 = (const char *)v39;
        free(v29);
        if ( v40 == nullptr )
        {
          v15 = 1075;
          goto LABEL_94;
        }
        strncpy(a4, v40, 0x1D4Bu);
        a4[7499] = 0;
        v38 = (char *)v40;
        goto LABEL_88;
      }
      v30 = sub_18004EA00(String2, nullptr, (__int64)v58, 0, nullptr);
      if ( v30 != 0 && (unsigned int)sub_18012A130(v30, &v45) == 0 )
        sub_180025630(4u, off_1804A4E50[0], 777, (const char *)v45);
    }
    if ( v25 < 0 )
    {
      if ( v25 > -12 )
      {
        switch ( v25 )
        {
          case -11:
            sub_180025630(4u, off_1804A4E50[0], 868, (const char *)0x11C);
            v31 = aLicenseNotYetS_3;
            v32 = aError_87;
            v33 = asc_1804A5114;
            break;
          case -10:
            sub_180025630(4u, off_1804A4E50[0], 860, (const char *)0xCD);
            v31 = aLicenseAlready_3;
            v32 = aError_86;
            v33 = asc_1804A50CC;
            break;
          case -9:
            v31 = aPolicyFailure;
            v32 = aError_85;
            v33 = asc_1804A50C8;
            break;
          case -8:
            sub_180025630(4u, off_1804A4E50[0], 848, (const char *)0xBD);
            v31 = aNonetServer_2;
            v32 = aError_84;
            v33 = asc_1804A5094;
            break;
          case -7:
            sub_180025630(4u, off_1804A4E50[0], 840, (const char *)0xB4);
            v31 = aLicenseHasDiff_2;
            v32 = aError_83;
            v33 = asc_1804A5064;
            break;
          case -6:
            sub_180025630(4u, off_1804A4E50[0], 831, (const char *)0x5A);
            v31 = aNetworkServer_2;
            v32 = aError_82;
            v33 = asc_1804A5060;
            break;
          case -5:
            sub_180025630(4u, off_1804A4E50[0], 823, (const char *)0x50);
            v31 = aNonRedundantSe_2;
            v32 = aError_81;
            v33 = asc_1804A4FD4;
            break;
          case -4:
            sub_180025630(4u, off_1804A4E50[0], 814, (const char *)0x56);
            v31 = aAddFailedLicAl_2;
            v32 = aError_80;
            v33 = asc_1804A4FA4;
            break;
          case -3:
            sub_180025630(4u, off_1804A4E50[0], 807, (const char *)0x55);
            v31 = aAddFailedInval_2;
            v32 = aError_79;
            v33 = asc_1804A4F84;
            break;
          case -2:
            sub_180025630(4u, off_1804A4E50[0], 801, (const char *)0x49);
            v31 = aClkTamper_6;
            v32 = aError_78;
            v33 = asc_1804A4F64;
            break;
          default:
LABEL_79:
            sub_180025630(4u, off_1804A4E50[0], 948, (const char *)0x40);
            v31 = aAddFailed_2;
            v32 = aError_88;
            v33 = asc_1804A522C;
            break;
        }
        goto LABEL_80;
      }
      if ( v25 == -12 )
      {
        sub_180025630(4u, off_1804A4E50[0], 876, (const char *)0xEF);
        v31 = aLicenseExpired_2;
        v32 = aError_77;
        v33 = asc_1804A5130;
LABEL_80:
        v44 = v31;
        v34 = sub_180035770(v33, 3, a5, (__int64)v32);
        v35 = v34;
        if ( v34 == nullptr )
        {
          v12 = 958;
          goto LABEL_43;
        }
        if ( v9 == 1 )
          v36 = sub_1800CB9E0(v34);
        else
          v36 = sub_180035A00((__int64)v34);
        v37 = (const char *)v36;
        free(v35);
        if ( v37 == nullptr )
        {
          v15 = 966;
          goto LABEL_94;
        }
        strncpy(a4, v37, 0x1D4Bu);
        a4[7499] = 0;
        v38 = (char *)v37;
LABEL_88:
        free(v38);
        return 0;
      }
LABEL_58:
      switch ( v25 )
      {
        case -6017:
          sub_180025630(4u, off_1804A4E50[0], 941, (const char *)0xAA);
          v31 = aNoResources_2;
          v32 = aError_76;
          v33 = asc_1804A5228;
          break;
        case -6016:
          sub_180025630(4u, off_1804A4E50[0], 932, (const char *)0x11F);
          v31 = aFailureInAcces_1;
          v32 = aError_75;
          v33 = asc_1804A520C;
          break;
        case -6015:
          sub_180025630(4u, off_1804A4E50[0], 924, (const char *)0x6E);
          v31 = aExceedsMaxLimi_0;
          v32 = aError_74;
          v33 = asc_1804A51EC;
          break;
        case -6014:
          sub_180025630(4u, off_1804A4E50[0], 916, (const char *)0x12);
          v31 = aMallocFailed_10;
          v32 = aError_73;
          v33 = asc_1804A51B4;
          break;
        case -6013:
          sub_180025630(4u, off_1804A4E50[0], 908, (const char *)0x72);
          v31 = aStoreIsCorrupt_0;
          v32 = aError_72;
          v33 = asc_1804A5194;
          break;
        case -6012:
          sub_180025630(4u, off_1804A4E50[0], 900, (const char *)0x6E);
          v31 = aLicenseStoreIs_0;
          v32 = aError_71;
          v33 = asc_1804A5190;
          break;
        case -6011:
          sub_180025630(4u, off_1804A4E50[0], 892, (const char *)0x64);
          v31 = aNoInstallStore_1;
          v32 = aError_70;
          v33 = asc_1804A516C;
          break;
        case -6010:
          sub_180025630(4u, off_1804A4E50[0], 884, (const char *)0x5C);
          v31 = aMutexFailure_0;
          v32 = aError_69;
          v33 = asc_1804A5134;
          break;
        default:
          goto LABEL_79;
      }
      goto LABEL_80;
    }
    goto LABEL_41;
  }
  sub_180025630(4u, off_1804A4E50[0], 199, (const char *)0xA);
  v44 = aSplitFailed_24;
  v10 = sub_180035770(asc_1804A4EC4, 3, a5, (__int64)aError_67);
  v11 = v10;
  if ( v10 == nullptr )
  {
    v12 = 206;
LABEL_43:
    sub_180025630(4u, off_1804A4E50[0], v12, (const char *)0x26, v44);
    return 4294960295LL;
  }
  if ( v9 == 1 )
    v13 = sub_1800CB9E0(v10);
  else
    v13 = sub_180035A00((__int64)v10);
  v14 = (char *)v13;
  free(v11);
  if ( v14 != nullptr )
    goto LABEL_9;
  v15 = 214;
LABEL_94:
  sub_180025630(4u, off_1804A4E50[0], v15, (const char *)0x63, v44);
  return 4294960294LL;
}
