__int64 __fastcall sub_1800C2E70(const char *a1, char *a2, _BYTE *a3)
{
  __int64 v3; // rbx
  const char *v4; // r15
  char *v7; // rdi
  __int64 v8; // r14
  bool v9; // zf
  size_t v10; // rsi
  __int64 v11; // r9
  char *v12; // r15
  char *v13; // rax
  size_t v14; // r8
  __time64_t v15; // rcx
  char *v16; // rbx
  char *v17; // rax
  size_t v18; // r8
  unsigned int v19; // ebx
  const char *v20; // rdx
  char *v22; // rbx
  char *v23; // rax
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v25; // [rsp+54h] [rbp-ACh] BYREF
  int v26; // [rsp+58h] [rbp-A8h] BYREF
  int v27; // [rsp+5Ch] [rbp-A4h] BYREF
  int v28; // [rsp+60h] [rbp-A0h] BYREF
  __time64_t Time; // [rsp+68h] [rbp-98h] BYREF
  BYTE Data[4]; // [rsp+70h] [rbp-90h] BYREF
  DWORD cbData; // [rsp+74h] [rbp-8Ch] BYREF
  int v32; // [rsp+78h] [rbp-88h] BYREF
  const char *v33; // [rsp+80h] [rbp-80h]
  HKEY hKey; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v35; // [rsp+90h] [rbp-70h] BYREF
  DWORD Type; // [rsp+98h] [rbp-68h] BYREF
  char v37[1504]; // [rsp+A0h] [rbp-60h] BYREF
  char v38[8]; // [rsp+680h] [rbp+580h] BYREF
  int v39; // [rsp+688h] [rbp+588h]
  char v40[8]; // [rsp+690h] [rbp+590h] BYREF
  int v41; // [rsp+698h] [rbp+598h]
  char v42[8]; // [rsp+6A0h] [rbp+5A0h] BYREF
  int v43; // [rsp+6A8h] [rbp+5A8h]
  char v44[8]; // [rsp+6B0h] [rbp+5B0h] BYREF
  int v45; // [rsp+6B8h] [rbp+5B8h]
  char v46[8]; // [rsp+6C0h] [rbp+5C0h] BYREF
  int v47; // [rsp+6C8h] [rbp+5C8h]
  char v48[8]; // [rsp+6D0h] [rbp+5D0h] BYREF
  int v49; // [rsp+6D8h] [rbp+5D8h]
  char v50[8]; // [rsp+6E0h] [rbp+5E0h] BYREF
  __int64 v51; // [rsp+6E8h] [rbp+5E8h]
  int v52; // [rsp+6F0h] [rbp+5F0h]
  char v53; // [rsp+6F4h] [rbp+5F4h]
  char v54[8]; // [rsp+6F8h] [rbp+5F8h] BYREF
  __int64 v55; // [rsp+700h] [rbp+600h]
  int v56; // [rsp+708h] [rbp+608h]
  char v57; // [rsp+70Ch] [rbp+60Ch]
  char v58[8]; // [rsp+710h] [rbp+610h] BYREF
  __int64 v59; // [rsp+718h] [rbp+618h]
  int v60; // [rsp+720h] [rbp+620h]
  char v61; // [rsp+724h] [rbp+624h]
  char v62[8]; // [rsp+728h] [rbp+628h] BYREF
  int v63; // [rsp+730h] [rbp+630h]
  char Buffer[8]; // [rsp+738h] [rbp+638h] BYREF
  int v65; // [rsp+740h] [rbp+640h]
  char v66[8]; // [rsp+748h] [rbp+648h] BYREF
  int v67; // [rsp+750h] [rbp+650h]
  char v68[8]; // [rsp+758h] [rbp+658h] BYREF
  int v69; // [rsp+760h] [rbp+660h]
  char v70[8]; // [rsp+768h] [rbp+668h] BYREF
  __int64 v71; // [rsp+770h] [rbp+670h]
  int v72; // [rsp+778h] [rbp+678h]
  char v73[8]; // [rsp+780h] [rbp+680h] BYREF
  __int64 v74; // [rsp+788h] [rbp+688h]
  __int64 v75; // [rsp+790h] [rbp+690h]
  __int64 v76; // [rsp+798h] [rbp+698h]
  __int16 v77; // [rsp+7A0h] [rbp+6A0h]
  char v78; // [rsp+7A2h] [rbp+6A2h]
  char Destination[8]; // [rsp+7A8h] [rbp+6A8h] BYREF
  __int64 v80; // [rsp+7B0h] [rbp+6B0h]
  int v81; // [rsp+7B8h] [rbp+6B8h]
  char v82[8]; // [rsp+7C0h] [rbp+6C0h] BYREF
  __int64 v83; // [rsp+7C8h] [rbp+6C8h]
  __int64 v84; // [rsp+7D0h] [rbp+6D0h]
  __int64 v85; // [rsp+7D8h] [rbp+6D8h]
  __int64 v86; // [rsp+7E0h] [rbp+6E0h]
  __int64 v87; // [rsp+7E8h] [rbp+6E8h]
  __int16 v88; // [rsp+7F0h] [rbp+6F0h]
  char v89[64]; // [rsp+800h] [rbp+700h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+840h] [rbp+740h] BYREF
  char Source[1040]; // [rsp+C50h] [rbp+B50h] BYREF
  _BYTE v92[1616]; // [rsp+1060h] [rbp+F60h] BYREF

  v3 = 0;
  v4 = a1;
  v33 = a1;
  v7 = nullptr;
  v28 = 1040;
  v25 = 0;
  v8 = 0;
  v24 = 0;
  v26 = 0;
  v27 = 0;
  memset(MultiByteStr, 0, sizeof(MultiByteStr));
  memset(Source, 0, sizeof(Source));
  *(_QWORD *)v73 = 0;
  v74 = 0;
  v75 = 0;
  v76 = 0;
  v77 = 0;
  v78 = 0;
  *(_QWORD *)v70 = 0;
  v71 = 0;
  v72 = 0;
  *(_QWORD *)v82 = 0;
  v83 = 0;
  v84 = 0;
  v85 = 0;
  v86 = 0;
  v87 = 0;
  v88 = 0;
  memset(v92, 0, 0x5EDu);
  *(_QWORD *)Destination = 0;
  v80 = 0;
  v81 = 0;
  strncpy(Destination, aReserved_8, 0x13u);
  *(_QWORD *)Buffer = 0;
  v65 = 0;
  *(_QWORD *)v62 = 0;
  v63 = 0;
  *(_QWORD *)v66 = 0;
  v67 = 0;
  *(_QWORD *)v68 = 0;
  v69 = 0;
  *(_QWORD *)v50 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  *(_QWORD *)v58 = 0;
  v59 = 0;
  v60 = 0;
  v61 = 0;
  *(_QWORD *)v38 = 0;
  v39 = 0;
  *(_QWORD *)v44 = 0;
  v45 = 0;
  *(_QWORD *)v46 = 0;
  v47 = 0;
  *(_QWORD *)v42 = 0;
  v43 = 0;
  *(_QWORD *)v48 = 0;
  v49 = 0;
  *(_QWORD *)v54 = 0;
  v55 = 0;
  v56 = 0;
  v57 = 0;
  *(_QWORD *)v40 = 0;
  v9 = (*a3 & 1) == 0;
  v41 = 0;
  if ( !v9 )
  {
    strncpy(v73, aEnglishUnitedS_0, 0x22u);
    strncpy(v70, aWin9x_0, 0x13u);
    snprintf(Buffer, 0xBu, "%d", 8);
    snprintf(v62, 0xBu, "%d", 6);
    snprintf(v66, 0xBu, "%d", 1);
    snprintf(v68, 0xBu, "%d", 21);
    v7 = sub_180035770(asc_1804A6564, 6, (__int64)Buffer, (__int64)v62);
  }
  v10 = -1;
  if ( (*a3 & 2) != 0 )
  {
    strncpy(v82, byte_180501920, 0x31u);
    if ( v7 != nullptr )
    {
      v12 = sub_180035770(asc_1804A656C, 1, (__int64)v82, v11);
      v13 = (char *)realloc(v7, 0x1D4Cu);
      v14 = -1;
      v7 = v13;
      do
        ++v14;
      while ( v12[v14] != 0 );
      strncat(v13, v12, v14);
      if ( v12 != nullptr )
        free(v12);
      v4 = v33;
    }
    else
    {
      v7 = sub_180035770(asc_1804A6568, 1, (__int64)v82, v11);
    }
  }
  if ( (*a3 & 4) != 0 )
  {
    j__time64(&Time);
    sub_1800CDBB0(0, 0, (unsigned int)&v24, (unsigned int)&v26, (__int64)&v27);
    if ( (unsigned int)sub_18001C430() != 1 )
    {
      if ( (unsigned int)sub_18001C430() == 2 )
      {
        memset(MultiByteStr, 0, sizeof(MultiByteStr));
        strncpy(MultiByteStr, aServdatSlm_1, 0x40Fu);
        if ( (unsigned int)sub_1800A87C0(MultiByteStr, v89, 63) != 0 )
        {
          v15 = 0;
        }
        else
        {
          sscanf(v89, "%lu", &v25);
          v15 = v25;
        }
LABEL_16:
        if ( Time + v24 < v15 )
          v3 = v15 - Time;
        goto LABEL_18;
      }
      if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, aSoftwareNtpadH_0, 0, 1u, &hKey) == 0 )
      {
        cbData = 4;
        if ( RegQueryValueExA(hKey, aTin_0, nullptr, &Type, Data, &cbData) == 0 )
          v8 = (unsigned int)sub_18002DB10(*(unsigned int *)Data);
        RegCloseKey(hKey);
      }
      sub_18002FFB0(Source, &v28, 1);
      strncpy(MultiByteStr, Source, 0x40Fu);
      sub_18002F7A0(MultiByteStr, aServdatSlm_2, 1039);
      if ( (unsigned int)sub_18012EAE0(v89, MultiByteStr) == 1 )
      {
        sscanf(v89, "%I64d", &v35);
        v15 = (unsigned int)sub_18002DB10(v35);
      }
      else
      {
        v15 = 0;
      }
      if ( v15 == v8 )
        goto LABEL_16;
      if ( v15 < v8 )
        v3 = v8 - v15;
      else
        v3 = v15 - v8;
    }
LABEL_18:
    snprintf(v38, 0xBu, "%ld", v24);
    snprintf(v44, 0xBu, "%d", v26);
    snprintf(v46, 0xBu, "%d", v27);
    snprintf(v42, 0xBu, "%d", 0);
    snprintf(v48, 0xBu, "%d", 0);
    if ( (int)sub_180024FF0(v4, a860_8) >= 0 || v8 <= 0x7FFFFFFF )
      snprintf(v50, 0x14u, "%I64d", v8);
    else
      snprintf(v50, 0x14u, "%I64d", 0x7FFFFFFF);
    if ( (int)sub_180024FF0(v4, a860_2) >= 0 || Time <= 0x7FFFFFFF )
      snprintf(v58, 0x14u, "%I64d", Time);
    else
      snprintf(v58, 0x14u, "%I64d", 0x7FFFFFFF);
    if ( (int)sub_180024FF0(v4, a860_3) >= 0 || v3 <= 0x7FFFFFFF )
      snprintf(v54, 0x14u, "%I64d", v3);
    else
      snprintf(v54, 0x14u, "%I64d", 0x7FFFFFFF);
    if ( v7 != nullptr )
    {
      v16 = sub_180035770(asc_1804A6604, 8, (__int64)v50, (__int64)v58);
      v17 = (char *)realloc(v7, 0x1D4Cu);
      v18 = -1;
      v7 = v17;
      do
        ++v18;
      while ( v16[v18] != 0 );
      strncat(v17, v16, v18);
      if ( v16 != nullptr )
        free(v16);
    }
    else
    {
      v7 = sub_180035770(asc_1804A6600, 8, (__int64)v50, (__int64)v58);
    }
  }
  if ( (*a3 & 8) != 0 )
  {
    v19 = sub_18000A760();
    sub_18000BA70((__int64)v37);
    if ( (unsigned int)sub_18000F130(0x3FFF, v37, &v32, v19) != 0 )
    {
      sub_180025630(4u, off_1804A6838, 2140, (const char *)0x5F);
      v20 = aInternalError_29;
LABEL_51:
      strncpy(a2, v20, 0x1D4Bu);
      a2[7499] = 0;
      return 12;
    }
    if ( (unsigned int)sub_18000DB10((__int64)v37, (__int64)v92, 1613) != 0 )
    {
      sub_180025630(4u, off_1804A6838, 2151, (const char *)0x5F);
      v20 = aInternalError_30;
      goto LABEL_51;
    }
    snprintf(v40, 0xBu, "%lu", v32);
    if ( v7 != nullptr )
    {
      v22 = sub_180035770(asc_1804A6630, 2, (__int64)v40, (__int64)v92);
      v23 = (char *)realloc(v7, 0x1D4Cu);
      v7 = v23;
      do
        ++v10;
      while ( v22[v10] != 0 );
      strncat(v23, v22, v10);
      if ( v22 != nullptr )
        free(v22);
    }
    else
    {
      v7 = sub_180035770(asc_1804A662C, 2, (__int64)v40, (__int64)v92);
    }
  }
  if ( v7 != nullptr )
  {
    strncpy(a2, v7, 0x1D4Bu);
    a2[7499] = 0;
    free(v7);
    return 0;
  }
  else
  {
    sub_180025630(4u, off_1804A6838, 2187, (const char *)0x26);
    strncpy(a2, aConstructFaile_5, 0x1D4Bu);
    a2[7499] = 0;
    return 38;
  }
}
