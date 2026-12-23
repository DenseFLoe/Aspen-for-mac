__int64 __fastcall sub_1800C5D80(__int64 a1, _BYTE *a2, char *a3, const char *a4)
{
  int v4; // r14d
  int v8; // eax
  int v9; // r12d
  int v10; // r15d
  const char *v11; // rdx
  int v12; // edi
  int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // ebx
  int v16; // ebx
  char *v17; // rbx
  int v18; // r8d
  int v19; // ebx
  int v20; // ebx
  __int64 v22; // rax
  char *v23; // rdi
  char *v24; // [rsp+20h] [rbp-E0h]
  unsigned int v25; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+44h] [rbp-BCh] BYREF
  void *Block; // [rsp+48h] [rbp-B8h] BYREF
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v29; // [rsp+54h] [rbp-ACh] BYREF
  int v30; // [rsp+58h] [rbp-A8h] BYREF
  int v31; // [rsp+5Ch] [rbp-A4h] BYREF
  int v32; // [rsp+60h] [rbp-A0h] BYREF
  int v33; // [rsp+64h] [rbp-9Ch] BYREF
  char String[8]; // [rsp+68h] [rbp-98h] BYREF
  int v35; // [rsp+70h] [rbp-90h]
  char v36; // [rsp+74h] [rbp-8Ch]
  char v37[8]; // [rsp+78h] [rbp-88h] BYREF
  int v38; // [rsp+80h] [rbp-80h]
  char v39; // [rsp+84h] [rbp-7Ch]
  _QWORD v40[2]; // [rsp+88h] [rbp-78h] BYREF
  __int16 v41; // [rsp+98h] [rbp-68h]
  char Destination[208]; // [rsp+A0h] [rbp-60h] BYREF
  char Str1[80]; // [rsp+170h] [rbp+70h] BYREF
  char v44[1040]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v45[10416]; // [rsp+5D0h] [rbp+4D0h] BYREF
  _BYTE v46[7504]; // [rsp+2E80h] [rbp+2D80h] BYREF
  char v47[10416]; // [rsp+4BD0h] [rbp+4AD0h] BYREF

  v4 = 0;
  Block = nullptr;
  v26 = 0;
  v28 = 0;
  v33 = 0;
  v29 = 0;
  v30 = 17;
  v32 = 1024;
  v31 = 7500;
  v25 = 0xFFFFFFFF;
  LOBYTE(v8) = sub_1800B8CE0(a1);
  v9 = v8;
  *(_QWORD *)v37 = 0;
  v38 = 0;
  v39 = 0;
  memset(v44, 0, 0x401u);
  *(_QWORD *)String = 0;
  v35 = 0;
  v36 = 0;
  memset(Destination, 0, 0xC9u);
  v10 = (int)sub_180024FF0(a4, a840_0) >= 0;
  if ( (int)sub_180024FF0(a4, a860_10) >= 0 )
    v10 = 5;
  sub_180025630(2u, off_1804A6820[0], 3371, aEntered_63);
  if ( (unsigned int)sub_180034910((__int64)asc_1804A6E74, 3, a2, v37, v44, String) != 0 )
  {
    sub_180025630(4u, off_1804A6820[0], 3384, (const char *)0xA);
    v11 = aSplitFailed_36;
    goto LABEL_67;
  }
  v12 = atoi(String);
  v13 = atoi(v37);
  *(_QWORD *)String = 0;
  v35 = 0;
  v36 = 0;
  if ( v13 != 0 )
  {
    if ( v13 != 1 )
    {
      sub_180025630(4u, off_1804A6820[0], 3420, (const char *)1);
      v11 = aNotSupported_13;
LABEL_67:
      strncpy(Destination, v11, 0xC8u);
      v24 = a1_17;
      v17 = sub_180035770(asc_1804A624C, 3, (__int64)aError_136, (__int64)Destination);
      if ( v17 == nullptr )
      {
        v18 = 3805;
        goto LABEL_69;
      }
      goto LABEL_70;
    }
    v4 = 1;
    if ( v12 >= 0 )
      ++v12;
    else
      v12 = 0;
  }
  else if ( v12 < 0 )
  {
    v12 = 0;
    v4 = 1;
  }
  if ( strcmp(v44, byte_18052ECF0) == 0 && ((unsigned int)sub_18004E740(v44, &v32) != 0 || v44[0] == 0) )
  {
    sub_180025630(4u, off_1804A6820[0], 3435, (const char *)0x7E);
    v11 = aNoInstallStore_3;
    goto LABEL_67;
  }
  if ( (unsigned int)sub_1800AA190(&v25) != 0 )
  {
    sub_180025630(4u, off_1804A6820[0], 3448, (const char *)0xF3);
    v11 = aCodegenInitFai;
    goto LABEL_67;
  }
  v26 = 10400;
  memset(v45, 0, 0x28A1u);
  memset(v47, 0, 0x28A1u);
  while ( 1 )
  {
    while ( 1 )
    {
      v14 = sub_18004E920(v44, v12, (__int64)v45, &v26);
      v15 = v14;
      if ( v14 == 0 )
        break;
      if ( v14 != 911 && v14 != 908 || v4 != 1 )
      {
        memset(v45, 0, 0x28A1u);
        sub_1800AA230(&v25);
        if ( (unsigned int)sub_18012A130(v15, &v29) == 0 )
          sub_180025630(4u, off_1804A6820[0], 3633, (const char *)v29, 0, &v33);
        switch ( v15 )
        {
          case 0x385u:
            v11 = aInvalidParamet_0;
            break;
          case 0x387u:
            v11 = aMallocFailed_21;
            break;
          case 0x389u:
          case 0x38Au:
            v11 = aFailureInOpeni_0;
            break;
          case 0x38Cu:
            v11 = aRecordCorrupt;
            break;
          case 0x38Fu:
            v11 = aRecordEmpty;
            break;
          case 0x392u:
          case 0x394u:
          case 0x395u:
          case 0x396u:
          case 0x3A0u:
          case 0x3A1u:
          case 0x3A3u:
          case 0x3A4u:
            v11 = aStoreIsCorrupt_2;
            break;
          case 0x39Bu:
            v11 = aUnknownLicense;
            break;
          case 0x3A2u:
            if ( v4 == 1 )
              v11 = aNoLicenseForIn_1;
            else
              v11 = aRecordNotFound;
            break;
          default:
            v11 = aFailureInAcces_3;
            break;
        }
        goto LABEL_67;
      }
      v26 = 10400;
      memset(v45, 0, 0x28A1u);
      ++v12;
    }
    if ( (unsigned int)sub_18009AEB0(v25, v45, v47, 10401, &Block, 0, 0) == 0 && Block != nullptr )
      break;
    sub_180025630(4u, off_1804A6820[0], 3489, (const char *)0x55);
    if ( v4 != 1 )
    {
      sub_1800AA230(&v25);
      v11 = aAddFailedInval_3;
      goto LABEL_67;
    }
LABEL_31:
    v26 = 10400;
    memset(v45, 0, 0x28A1u);
    memset(v47, 0, 0x28A1u);
    ++v12;
  }
  while ( (unsigned int)sub_1800254D0(1) != 0 )
  {
    if ( (int)++v15 >= 3 )
    {
      sub_180025630(4u, off_1804A6820[0], 3525, (const char *)0x5C);
      sub_1800AA230(&v25);
      v11 = aMutexFailure_3;
      goto LABEL_67;
    }
  }
  if ( (unsigned int)sub_18001CE70(*((_DWORD *)Block + 1190), (__int64)Block + 148, Str1, 71) != 0 )
  {
    sub_180025630(4u, off_1804A6820[0], 3542, (const char *)0x5D);
    sub_180025580(1);
    sub_1800AA230(&v25);
    v11 = aFail_8;
    goto LABEL_67;
  }
  sub_180064440(Str1, (const char *)Block + 661, 0, &v28);
  v40[0] = 0;
  v40[1] = 0;
  v41 = 0;
  v30 = 17;
  if ( (unsigned int)sub_18009B060(v47, v40, &v30) != 0 )
  {
    sub_180025630(4u, off_1804A6820[0], 3565, (const char *)0xBB);
    sub_180025580(1);
    sub_1800AA230(&v25);
    v11 = aFail_7;
    goto LABEL_67;
  }
  memset(v46, 0, 0x1D4Du);
  v31 = 7500;
  v16 = sub_180122420(v28, (unsigned int)v40, 0, (unsigned int)v46, (__int64)&v31, v10);
  sub_180025580(1);
  if ( ((v16 - 2502) & 0xFFFFFFFD) == 0 && v4 == 1 )
  {
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    goto LABEL_31;
  }
  sub_1800AA230(&v25);
  if ( v16 != 0 )
  {
    v19 = v16 - 2502;
    if ( v19 != 0 )
    {
      v20 = v19 - 2;
      if ( v20 != 0 )
      {
        if ( v20 == 2498 )
        {
          sub_180025630(4u, off_1804A6820[0], 3777, (const char *)0xAA);
          v11 = aNoResources_8;
        }
        else
        {
          v11 = aFail_6;
        }
      }
      else if ( LOBYTE(v40[0]) != 0 )
      {
        sub_180025630(4u, off_1804A6820[0], 3748, (const char *)0xB5);
        v11 = aNoSuchLicenseE_2;
      }
      else
      {
        sub_180025630(4u, off_1804A6820[0], 3757, (const char *)0xB7);
        v11 = aNoLicenseForIn_0;
      }
    }
    else
    {
      sub_180025630(4u, off_1804A6820[0], 3768, (const char *)0xB6);
      v11 = aDifferentAppli_20;
    }
    goto LABEL_67;
  }
  snprintf(String, 0xCu, "%d", v12);
  v24 = String;
  v17 = sub_180035770(asc_1804A619C, 3, (__int64)aResponse_17, (__int64)v46);
  if ( v17 == nullptr )
  {
    v18 = 3735;
LABEL_69:
    sub_180025630(4u, off_1804A6820[0], v18, (const char *)0x26, v24);
  }
LABEL_70:
  if ( Block != nullptr )
  {
    free(Block);
    Block = nullptr;
  }
  if ( v17 == nullptr )
    return 4294960295LL;
  if ( v9 == 1 )
    v22 = sub_1800CB9E0(v17);
  else
    v22 = sub_180035A00((__int64)v17);
  v23 = (char *)v22;
  free(v17);
  if ( v23 != nullptr )
  {
    strncpy(a3, v23, 0x1D4Bu);
    a3[7499] = 0;
    free(v23);
    return 0;
  }
  else
  {
    sub_180025630(4u, off_1804A6820[0], 3823, (const char *)0x63);
    return 4294960294LL;
  }
}
