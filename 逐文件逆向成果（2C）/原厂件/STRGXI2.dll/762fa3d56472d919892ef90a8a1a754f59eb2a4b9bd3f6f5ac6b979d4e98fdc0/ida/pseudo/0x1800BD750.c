__int64 __fastcall sub_1800BD750(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        char *a4,
        char *Str1,
        const char *a6,
        const char *a7)
{
  unsigned int v9; // r14d
  int v10; // r15d
  int v11; // eax
  char *v12; // rbx
  int v13; // r8d
  unsigned int v14; // ebx
  int v15; // eax
  int v16; // ebx
  unsigned int v17; // eax
  int v18; // ebx
  int v19; // ebx
  unsigned int v20; // ebx
  int v21; // ecx
  char *v22; // rax
  char *v23; // r9
  char *v24; // rcx
  _BYTE *v25; // rdx
  int v26; // ecx
  __int64 v27; // rax
  __int64 v28; // r9
  char *v29; // rax
  char *v30; // rdi
  unsigned int v31; // eax
  unsigned int v32; // ebx
  char *v33; // rax
  char *v34; // r9
  char *v35; // rcx
  __int64 v37; // rax
  char *v38; // rdi
  char *v39; // rbx
  char *v40; // [rsp+20h] [rbp-E0h]
  int v41; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v42; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v43; // [rsp+50h] [rbp-B0h] BYREF
  int v44; // [rsp+54h] [rbp-ACh] BYREF
  int v45; // [rsp+58h] [rbp-A8h] BYREF
  int v46; // [rsp+5Ch] [rbp-A4h] BYREF
  int v47; // [rsp+60h] [rbp-A0h] BYREF
  int v48; // [rsp+64h] [rbp-9Ch] BYREF
  int v49; // [rsp+68h] [rbp-98h]
  int v50; // [rsp+6Ch] [rbp-94h] BYREF
  int v51; // [rsp+70h] [rbp-90h] BYREF
  __int64 v52; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v53; // [rsp+80h] [rbp-80h] BYREF
  char *Destination; // [rsp+88h] [rbp-78h]
  char v55[4928]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v56[2]; // [rsp+13D0h] [rbp+12D0h] BYREF
  __int16 v57; // [rsp+13E0h] [rbp+12E0h]
  char v58; // [rsp+13E2h] [rbp+12E2h]
  char v59[8]; // [rsp+13E8h] [rbp+12E8h] BYREF
  int v60; // [rsp+13F0h] [rbp+12F0h]
  __int16 v61; // [rsp+13F4h] [rbp+12F4h]
  char String[8]; // [rsp+13F8h] [rbp+12F8h] BYREF
  int v63; // [rsp+1400h] [rbp+1300h]
  __int16 v64; // [rsp+1404h] [rbp+1304h]
  char Buffer[8]; // [rsp+1408h] [rbp+1308h] BYREF
  int v66; // [rsp+1410h] [rbp+1310h]
  __int16 v67; // [rsp+1414h] [rbp+1314h]
  __int64 v68; // [rsp+1418h] [rbp+1318h] BYREF
  int v69; // [rsp+1420h] [rbp+1320h]
  __int16 v70; // [rsp+1424h] [rbp+1324h]
  char String2[1040]; // [rsp+1430h] [rbp+1330h] BYREF
  _BYTE v72[5216]; // [rsp+1840h] [rbp+1740h] BYREF

  Destination = a4;
  v41 = 0;
  v43 = 0;
  v42 = nullptr;
  v50 = 1024;
  v52 = 5200;
  v51 = 1024;
  v44 = 0;
  v46 = 0;
  v48 = 0;
  v45 = 0;
  v9 = 0;
  v10 = 0;
  v47 = 0;
  memset(v55, 0, 0x1337u);
  memset(String2, 0, 0x402u);
  memset(v72, 0, 0x1452u);
  v56[0] = 0;
  v56[1] = 0;
  v57 = 0;
  v58 = 0;
  *(_QWORD *)String = 0;
  v63 = 0;
  v64 = 0;
  *(_QWORD *)Buffer = 0;
  v66 = 0;
  v67 = 0;
  *(_QWORD *)v59 = 0;
  v60 = 0;
  v61 = 0;
  v68 = 0;
  v69 = 0;
  v70 = 0;
  sub_180025630(2u, off_1804A4E70[0], 2152, aEntered_61);
  LOBYTE(v11) = sub_1800B8CE0(a1);
  v49 = v11;
  if ( (unsigned int)sub_180034910((__int64)asc_1804A5544, 4, a3, v59, v56, String, &v68) != 0 )
  {
    sub_180025630(4u, off_1804A4E70[0], 2221, (const char *)0xA);
    v40 = aSplitFailed_26;
    v12 = sub_180035770(asc_1804A5560, 3, (__int64)Str1, (__int64)aError_96);
    if ( v12 == nullptr )
    {
      v13 = 2239;
LABEL_64:
      sub_180025630(4u, off_1804A4E70[0], v13, (const char *)0x26, v40);
      return 4294960295LL;
    }
    goto LABEL_65;
  }
  if ( strcmp(v59, a1_16) != 0 )
  {
    v10 = 1;
    v9 = strtoul(v59, nullptr, 10);
  }
  v14 = atoi(String);
  v41 = sub_18005DB50(Str1, a6);
  v53 = sub_1800659B0(v41);
  if ( (v53 == 0 || (unsigned int)sub_1800B3B40(&v53, (__int64)v56, (__int64 *)&v42) == 0) && v42 != nullptr )
    sub_18002F740(v56, v42, 18);
  v15 = sub_180064AA0(Str1, a6, (__int64)v56, v14, v10, v9, &v41, &v42);
  v16 = v15;
  if ( v15 == 1 )
  {
    if ( *(_DWORD *)(*((_QWORD *)v42 + 5) + 27456LL) == 2 )
    {
      sub_180025630(4u, off_1804A4E70[0], 2356, (const char *)0x117);
      v40 = aLicDelNotAllow;
      v12 = sub_180035770(asc_1804A5574, 3, (__int64)Str1, (__int64)aError_98);
      if ( v12 == nullptr )
      {
        v13 = 2374;
        goto LABEL_64;
      }
      goto LABEL_65;
    }
    if ( (unsigned int)sub_180062B00(v41) == 0 )
    {
      sub_180025630(4u, off_1804A4E70[0], 2390, (const char *)0x117);
      sub_180025580(1);
      v40 = aLicDelNotAllow_0;
      v12 = sub_180035770(asc_1804A5594, 3, (__int64)Str1, (__int64)aError_99);
      if ( v12 == nullptr )
      {
        v13 = 2407;
        goto LABEL_64;
      }
      goto LABEL_65;
    }
    if ( *(_DWORD *)(*((_QWORD *)v42 + 5) + 27480LL) == 1 )
    {
      sub_180025630(4u, off_1804A4E70[0], 2421, (const char *)0x57);
      sub_180025580(1);
      v40 = aCanNotDeleteUp_0;
      v12 = sub_180035770(asc_1804A55B4, 3, (__int64)Str1, (__int64)aError_100);
      if ( v12 == nullptr )
      {
        v13 = 2438;
        goto LABEL_64;
      }
      goto LABEL_65;
    }
    sub_1800B2800((__int64)v42, &v48);
    v18 = sub_1800733B0(v41);
    v19 = sub_180073410(v41) + v18;
    if ( v48 == 1 && v19 > 0 )
    {
      sub_180025630(4u, off_1804A4E70[0], 2459, (const char *)0x62);
      v40 = aLicenseInUse_0;
      v12 = sub_180035770(asc_1804A55F8, 3, (__int64)Str1, (__int64)aError_101);
      if ( v12 == nullptr )
      {
        v13 = 2476;
        goto LABEL_64;
      }
      goto LABEL_65;
    }
    sub_1800B27D0((__int64)v42, &v44, &v46);
    if ( v44 >= 0 )
    {
      v20 = sub_18004E4E0(v44, String2, &v50, 0, (__int64)&v51, nullptr);
      if ( v20 != 0
        || (v20 = sub_18004EC20(String2, 0, &v47), sub_18002F740(v56, v42 + 18, 18), v20 != 0)
        || v47 == 1 && (v20 = sub_18004EA00(String2, v56, 0, (__int64)v72, (int *)&v52)) != 0 )
      {
        if ( v20 - 908 > 0x19 || (v21 = 33619977, !_bittest(&v21, (unsigned __int8)(v20 + 116))) )
        {
          if ( (unsigned int)sub_18012A130(v20, &v43) == 0 )
            sub_180025630(4u, off_1804A4E70[0], 2579, (const char *)v43);
          switch ( v20 )
          {
            case 0x387u:
              v22 = aMallocFailed_11;
              v23 = aError_103;
              v24 = asc_1804A561C;
              break;
            case 0x38Au:
              v22 = aFailureInOpeni;
              v23 = aError_104;
              v24 = asc_1804A5654;
              break;
            case 0x392u:
            case 0x394u:
            case 0x395u:
            case 0x396u:
            case 0x3A0u:
            case 0x3A1u:
            case 0x3A3u:
            case 0x3A4u:
              v22 = aStoreIsCorrupt_1;
              v23 = aError_102;
              v24 = asc_1804A55FC;
              break;
            case 0x3AAu:
              v22 = aMutexFailure_1;
              v23 = aError_105;
              v24 = asc_1804A5670;
              break;
            default:
              v22 = aFailureInAcces_2;
              v23 = aError_106;
              v24 = asc_1804A5674;
              break;
          }
          v40 = v22;
          v12 = sub_180035770(v24, 3, (__int64)Str1, (__int64)v23);
          if ( v12 == nullptr )
          {
            v13 = 2651;
            goto LABEL_64;
          }
          goto LABEL_65;
        }
      }
    }
    sub_1801250A0(*((_QWORD *)v42 + 5), v55);
    sub_18002F740(&v55[3326], v42, 18);
    v25 = v42;
    v45 = 1024;
    v26 = *((_DWORD *)v42 + 12);
    if ( v26 >= 0 )
    {
      if ( (unsigned int)sub_18004E4E0(v26, &v55[3344], &v45, 0, (__int64)&v52 + 4, nullptr) != 0 )
        goto LABEL_56;
      v25 = v42;
    }
    else
    {
      v55[3344] = 0;
    }
    v27 = *((_QWORD *)v25 + 8);
    if ( v27 != 0 )
      *(_DWORD *)&v55[4373] = *(_DWORD *)(v27 + 84);
    *(_DWORD *)&v55[4369] = *((_DWORD *)v25 + 14);
    sub_18002F740(v56, v25, 18);
    if ( (unsigned int)sub_1800632E0(v41, (__int64)v56, 0) == 0 )
    {
      v28 = -1;
      do
        ++v28;
      while ( v72[v28] != 0 );
      snprintf(Buffer, 0xCu, "%lu", v28);
      v29 = sub_180035770(asc_1804A5698, 2, (__int64)v72, (__int64)Buffer);
      v30 = v29;
      if ( v29 == nullptr )
      {
        v13 = 2855;
        goto LABEL_64;
      }
      v40 = v29;
      v12 = sub_180035770(asc_1804A569C, 3, (__int64)Str1, (__int64)aDeleted_0);
      free(v30);
      if ( v12 == nullptr )
      {
        v13 = 2876;
        goto LABEL_64;
      }
      goto LABEL_65;
    }
LABEL_56:
    v31 = sub_18004E820((__int64)v72, 0, &v46);
    v32 = v31;
    if ( v31 != 0 && (unsigned int)sub_18012A130(v31, &v43) == 0 )
      sub_180025630(4u, off_1804A4E70[0], 2908, (const char *)v43);
    if ( v32 == -6010 )
    {
      v33 = aMutexFailure_2;
      v34 = aError_108;
      v35 = asc_1804A56C0;
    }
    else
    {
      v33 = aDelFailed_0;
      v34 = aError_107;
      v35 = asc_1804A56C4;
    }
    v40 = v33;
    v12 = sub_180035770(v35, 3, (__int64)Str1, (__int64)v34);
    if ( v12 == nullptr )
    {
      v13 = 2939;
      goto LABEL_64;
    }
    goto LABEL_65;
  }
  v17 = sub_1800BBAF0(v15);
  sub_180025630(4u, off_1804A4E70[0], 2279, (const char *)v17);
  v40 = sub_1800BB9B0(v16, a7);
  v12 = sub_180035770(asc_1804A5570, 3, (__int64)Str1, (__int64)aError_97);
  if ( v12 == nullptr )
  {
    v13 = 2292;
    goto LABEL_64;
  }
LABEL_65:
  if ( v49 == 1 )
    v37 = sub_1800CB9E0(v12);
  else
    v37 = sub_180035A00((__int64)v12);
  v38 = (char *)v37;
  free(v12);
  if ( v38 != nullptr )
  {
    v39 = Destination;
    strncpy(Destination, v38, 0x1D4Bu);
    v39[7499] = 0;
    free(v38);
    return 0;
  }
  else
  {
    sub_180025630(4u, off_1804A4E70[0], 2955, (const char *)0x63, v40);
    return 4294960294LL;
  }
}
