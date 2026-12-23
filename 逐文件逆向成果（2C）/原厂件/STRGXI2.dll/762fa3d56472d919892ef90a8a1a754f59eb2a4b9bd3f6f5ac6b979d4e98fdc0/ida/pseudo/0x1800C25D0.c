__int64 __fastcall sub_1800C25D0(const char *a1, char *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rsi
  __time64_t v6; // rcx
  unsigned int v7; // ebx
  const char *v8; // rdx
  char *v10; // rax
  char *v11; // rbx
  int v12; // [rsp+B0h] [rbp-80h] BYREF
  unsigned int v13; // [rsp+B4h] [rbp-7Ch] BYREF
  int v14; // [rsp+B8h] [rbp-78h] BYREF
  int v15; // [rsp+BCh] [rbp-74h] BYREF
  int v16; // [rsp+C0h] [rbp-70h] BYREF
  BYTE Data[4]; // [rsp+C4h] [rbp-6Ch] BYREF
  DWORD cbData; // [rsp+C8h] [rbp-68h] BYREF
  __time64_t Time; // [rsp+D0h] [rbp-60h] BYREF
  int v20; // [rsp+D8h] [rbp-58h] BYREF
  HKEY hKey; // [rsp+E0h] [rbp-50h] BYREF
  DWORD Type; // [rsp+E8h] [rbp-48h] BYREF
  unsigned int v23; // [rsp+F0h] [rbp-40h] BYREF
  char v24[1504]; // [rsp+100h] [rbp-30h] BYREF
  char v25[8]; // [rsp+6E0h] [rbp+5B0h] BYREF
  int v26; // [rsp+6E8h] [rbp+5B8h]
  char v27[8]; // [rsp+6F0h] [rbp+5C0h] BYREF
  int v28; // [rsp+6F8h] [rbp+5C8h]
  char v29[8]; // [rsp+700h] [rbp+5D0h] BYREF
  int v30; // [rsp+708h] [rbp+5D8h]
  char v31[8]; // [rsp+710h] [rbp+5E0h] BYREF
  int v32; // [rsp+718h] [rbp+5E8h]
  char v33[8]; // [rsp+720h] [rbp+5F0h] BYREF
  int v34; // [rsp+728h] [rbp+5F8h]
  char Buffer[8]; // [rsp+730h] [rbp+600h] BYREF
  int v36; // [rsp+738h] [rbp+608h]
  char v37[8]; // [rsp+740h] [rbp+610h] BYREF
  int v38; // [rsp+748h] [rbp+618h]
  char v39[8]; // [rsp+750h] [rbp+620h] BYREF
  int v40; // [rsp+758h] [rbp+628h]
  char v41[8]; // [rsp+760h] [rbp+630h] BYREF
  int v42; // [rsp+768h] [rbp+638h]
  char v43[8]; // [rsp+770h] [rbp+640h] BYREF
  __int64 v44; // [rsp+778h] [rbp+648h]
  int v45; // [rsp+780h] [rbp+650h]
  char v46; // [rsp+784h] [rbp+654h]
  char v47[8]; // [rsp+788h] [rbp+658h] BYREF
  int v48; // [rsp+790h] [rbp+660h]
  char v49[8]; // [rsp+798h] [rbp+668h] BYREF
  __int64 v50; // [rsp+7A0h] [rbp+670h]
  int v51; // [rsp+7A8h] [rbp+678h]
  char v52; // [rsp+7ACh] [rbp+67Ch]
  char v53[8]; // [rsp+7B0h] [rbp+680h] BYREF
  int v54; // [rsp+7B8h] [rbp+688h]
  char v55[8]; // [rsp+7C0h] [rbp+690h] BYREF
  __int64 v56; // [rsp+7C8h] [rbp+698h]
  int v57; // [rsp+7D0h] [rbp+6A0h]
  char v58; // [rsp+7D4h] [rbp+6A4h]
  char v59[8]; // [rsp+7D8h] [rbp+6A8h] BYREF
  __int64 v60; // [rsp+7E0h] [rbp+6B0h]
  int v61; // [rsp+7E8h] [rbp+6B8h]
  char Destination[8]; // [rsp+7F0h] [rbp+6C0h] BYREF
  __int64 v63; // [rsp+7F8h] [rbp+6C8h]
  int v64; // [rsp+800h] [rbp+6D0h]
  char v65[8]; // [rsp+808h] [rbp+6D8h] BYREF
  __int64 v66; // [rsp+810h] [rbp+6E0h]
  __int64 v67; // [rsp+818h] [rbp+6E8h]
  __int64 v68; // [rsp+820h] [rbp+6F0h]
  __int16 v69; // [rsp+828h] [rbp+6F8h]
  char v70; // [rsp+82Ah] [rbp+6FAh]
  char v71[8]; // [rsp+830h] [rbp+700h] BYREF
  __int64 v72; // [rsp+838h] [rbp+708h]
  __int64 v73; // [rsp+840h] [rbp+710h]
  __int64 v74; // [rsp+848h] [rbp+718h]
  __int64 v75; // [rsp+850h] [rbp+720h]
  __int64 v76; // [rsp+858h] [rbp+728h]
  __int64 v77; // [rsp+860h] [rbp+730h]
  __int64 v78; // [rsp+868h] [rbp+738h]
  char v79[8]; // [rsp+870h] [rbp+740h] BYREF
  __int64 v80; // [rsp+878h] [rbp+748h]
  __int64 v81; // [rsp+880h] [rbp+750h]
  __int64 v82; // [rsp+888h] [rbp+758h]
  __int64 v83; // [rsp+890h] [rbp+760h]
  __int64 v84; // [rsp+898h] [rbp+768h]
  __int16 v85; // [rsp+8A0h] [rbp+770h]
  CHAR MultiByteStr[1040]; // [rsp+8B0h] [rbp+780h] BYREF
  char Source[1040]; // [rsp+CC0h] [rbp+B90h] BYREF
  _BYTE v88[1616]; // [rsp+10D0h] [rbp+FA0h] BYREF

  v2 = 0;
  v16 = 1040;
  v13 = 0;
  v5 = 0;
  v12 = 0;
  v14 = 0;
  v15 = 0;
  memset(MultiByteStr, 0, sizeof(MultiByteStr));
  memset(Source, 0, sizeof(Source));
  *(_QWORD *)v71 = 0;
  v72 = 0;
  v73 = 0;
  v74 = 0;
  v75 = 0;
  v76 = 0;
  v77 = 0;
  v78 = 0;
  *(_QWORD *)v65 = 0;
  v66 = 0;
  v67 = 0;
  v68 = 0;
  v69 = 0;
  v70 = 0;
  *(_QWORD *)v59 = 0;
  v60 = 0;
  v61 = 0;
  *(_QWORD *)v79 = 0;
  v80 = 0;
  v81 = 0;
  v82 = 0;
  v83 = 0;
  v84 = 0;
  v85 = 0;
  memset(v88, 0, 0x5EDu);
  *(_QWORD *)Destination = 0;
  v63 = 0;
  v64 = 0;
  strncpy(Destination, aReserved_7, 0x13u);
  *(_QWORD *)Buffer = 0;
  v36 = 0;
  *(_QWORD *)v31 = 0;
  v32 = 0;
  *(_QWORD *)v27 = 0;
  v28 = 0;
  *(_QWORD *)v47 = 0;
  v48 = 0;
  *(_QWORD *)v37 = 0;
  v38 = 0;
  *(_QWORD *)v55 = 0;
  v56 = 0;
  v57 = 0;
  v58 = 0;
  *(_QWORD *)v49 = 0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  *(_QWORD *)v25 = 0;
  v26 = 0;
  *(_QWORD *)v33 = 0;
  v34 = 0;
  *(_QWORD *)v41 = 0;
  v42 = 0;
  *(_QWORD *)v39 = 0;
  v40 = 0;
  *(_QWORD *)v29 = 0;
  v30 = 0;
  *(_QWORD *)v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  *(_QWORD *)v53 = 0;
  v54 = 0;
  strncpy(v65, aEnglishUnitedS, 0x22u);
  strncpy(v59, aWin9x, 0x13u);
  strncpy(v79, byte_180501920, 0x31u);
  j__time64(&Time);
  sub_1800CDBB0(0, 0, (unsigned int)&v12, (unsigned int)&v14, (__int64)&v15);
  if ( (unsigned int)sub_18001C430() != 1 )
  {
    if ( (unsigned int)sub_18001C430() == 2 )
    {
      memset(MultiByteStr, 0, sizeof(MultiByteStr));
      strncpy(MultiByteStr, aServdatSlm, 0x40Fu);
      if ( (unsigned int)sub_1800A87C0(MultiByteStr, v71, 63) != 0 )
      {
        v6 = 0;
      }
      else
      {
        sscanf(v71, "%lu", &v13);
        v6 = v13;
      }
    }
    else
    {
      if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, aSoftwareNtpadH, 0, 1u, &hKey) == 0 )
      {
        cbData = 4;
        if ( RegQueryValueExA(hKey, aTin, nullptr, &Type, Data, &cbData) == 0 )
          v5 = (unsigned int)sub_18002DB10(*(unsigned int *)Data);
        RegCloseKey(hKey);
      }
      sub_18002FFB0(Source, &v16, 1);
      strncpy(MultiByteStr, Source, 0x40Fu);
      sub_18002F7A0(MultiByteStr, aServdatSlm_0, 1039);
      if ( (unsigned int)sub_18012EAE0(v71, MultiByteStr) == 1 )
      {
        sscanf(v71, "%I64d", &v23);
        v6 = (unsigned int)sub_18002DB10(v23);
      }
      else
      {
        v6 = 0;
      }
      if ( v6 != v5 )
      {
        if ( v6 < v5 )
          v2 = v5 - v6;
        else
          v2 = v6 - v5;
        goto LABEL_7;
      }
    }
    if ( Time + v12 < v6 )
      v2 = v6 - Time;
  }
LABEL_7:
  v7 = sub_18000A760();
  sub_18000BA70((__int64)v24);
  if ( (unsigned int)sub_18000F130(0x3FFF, v24, &v20, v7) != 0 )
  {
    sub_180025630(4u, off_1804A6800[0], 1556, (const char *)0x5F);
    v8 = aInternalError_27;
LABEL_9:
    strncpy(a2, v8, 0x1D4Bu);
    a2[7499] = 0;
    return 12;
  }
  if ( (unsigned int)sub_18000DB10((__int64)v24, (__int64)v88, 1613) != 0 )
  {
    sub_180025630(4u, off_1804A6800[0], 1567, (const char *)0x5F);
    v8 = aInternalError_28;
    goto LABEL_9;
  }
  snprintf(Buffer, 0xBu, "%d", 8);
  snprintf(v31, 0xBu, "%d", 6);
  snprintf(v27, 0xBu, "%d", 1);
  snprintf(v47, 0xBu, "%d", 21);
  snprintf(v37, 0xBu, "%ld", 0);
  snprintf(v25, 0xBu, "%ld", v12);
  snprintf(v33, 0xBu, "%d", v14);
  snprintf(v41, 0xBu, "%d", v15);
  snprintf(v39, 0xBu, "%d", 0);
  snprintf(v29, 0xBu, "%d", 0);
  snprintf(v53, 0xBu, "%lu", v20);
  if ( (int)sub_180024FF0(a1, a860) >= 0 || v5 <= 0x7FFFFFFF )
    snprintf(v55, 0x14u, "%I64d", v5);
  else
    snprintf(v55, 0x14u, "%I64d", 0x7FFFFFFF);
  if ( (int)sub_180024FF0(a1, a860_0) >= 0 || Time <= 0x7FFFFFFF )
    snprintf(v49, 0x14u, "%I64d", Time);
  else
    snprintf(v49, 0x14u, "%I64d", 0x7FFFFFFF);
  if ( (int)sub_180024FF0(a1, a860_1) >= 0 || v2 <= 0x7FFFFFFF )
    snprintf(v43, 0x14u, "%I64d", v2);
  else
    snprintf(v43, 0x14u, "%I64d", 0x7FFFFFFF);
  v10 = sub_180035770(asc_1804A6510, 19, (__int64)Buffer, (__int64)v31);
  v11 = v10;
  if ( v10 != nullptr )
  {
    strncpy(a2, v10, 0x1D4Bu);
    a2[7499] = 0;
    free(v11);
    return 0;
  }
  else
  {
    sub_180025630(
      4u,
      off_1804A6800[0],
      1629,
      (const char *)0x26,
      v27,
      v47,
      v65,
      v79,
      v59,
      Destination,
      v37,
      v55,
      v49,
      v25,
      v33,
      v41,
      v39,
      v29,
      v43,
      v53,
      v88);
    strncpy(a2, aConstructFaile_4, 0x1D4Bu);
    a2[7499] = 0;
    return 38;
  }
}
