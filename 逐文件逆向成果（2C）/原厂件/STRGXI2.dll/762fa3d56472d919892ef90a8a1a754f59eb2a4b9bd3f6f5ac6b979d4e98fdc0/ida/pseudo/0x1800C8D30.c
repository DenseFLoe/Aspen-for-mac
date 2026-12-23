__int64 __fastcall sub_1800C8D30(int a1, _BYTE *a2, void *a3)
{
  __int64 v3; // r12
  int v7; // r14d
  int v8; // ebx
  int v9; // r13d
  int *v10; // rax
  int *v11; // rsi
  int v12; // eax
  int v13; // r15d
  char *v14; // rdx
  void *v15; // rcx
  char *v16; // rdx
  unsigned int v17; // r15d
  __time64_t v18; // rax
  int v19; // ebx
  __time64_t v20; // rax
  int v21; // ebx
  __time64_t v22; // rax
  char *v23; // rax
  char *v24; // rbx
  int v25; // eax
  char *v26; // rdx
  int v27; // [rsp+50h] [rbp-B0h]
  __int64 *v28; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A0h]
  _DWORD v30[100]; // [rsp+70h] [rbp-90h] BYREF
  __int64 Src; // [rsp+200h] [rbp+100h] BYREF
  __int64 v32; // [rsp+208h] [rbp+108h]
  char v33; // [rsp+210h] [rbp+110h]
  char Buffer[8]; // [rsp+218h] [rbp+118h] BYREF
  __int64 v35; // [rsp+220h] [rbp+120h]
  int v36; // [rsp+228h] [rbp+128h]
  char v37; // [rsp+22Ch] [rbp+12Ch]
  char String[8]; // [rsp+230h] [rbp+130h] BYREF
  int v39; // [rsp+238h] [rbp+138h]
  char v40[8]; // [rsp+240h] [rbp+140h] BYREF
  int v41; // [rsp+248h] [rbp+148h]
  char v42[256]; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v43[208]; // [rsp+350h] [rbp+250h] BYREF
  _BYTE v44[7504]; // [rsp+420h] [rbp+320h] BYREF

  v3 = a1;
  v27 = 0;
  v28 = nullptr;
  memset(v30, 0, 0x18Cu);
  Src = 0;
  v32 = 0;
  v33 = 0;
  memset(v44, 0, 0x1D4Cu);
  *(_QWORD *)Buffer = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  *(_QWORD *)String = 0;
  v39 = 0;
  memset(v43, 0, 0xC8u);
  *(_QWORD *)v40 = 0;
  v41 = 0;
  memset(v42, 0, sizeof(v42));
  if ( (_DWORD)v3 == -1 )
  {
    sub_18002F740(a3, aNoSuchLicenseE_3, 7500);
    return 1;
  }
  v7 = sub_180061940(v3);
  if ( v7 < 11 )
  {
    sub_18002F740(a3, aNotSupported_16, 7500);
    return 1;
  }
  if ( (unsigned int)sub_180034910((__int64)asc_1804A7278, 5, a2, String, v40, v42, Buffer, v44) != 0 )
  {
    sub_18002F740(a3, aInternalError_39, 7500);
    return 2;
  }
  v8 = atoi(String);
  v9 = atoi(v40);
  v29 = j__atoi64(Buffer);
  if ( (unsigned int)(v8 - 1) <= 1 )
    v27 = atoi(v42);
  v10 = sub_1800513B0(v44, 0);
  v11 = v10;
  if ( v10 == nullptr )
  {
    sub_180025630(4u, off_1804A7230, 173, (const char *)0x131);
    sub_18002F740(a3, aInternalError_40, 7500);
    return 2;
  }
  v12 = sub_180070D50((__int64)v10, v3, nullptr);
  v13 = v12;
  if ( v12 == 2 )
  {
    sub_180025630(4u, off_1804A7230, 182, (const char *)0x131);
    v14 = aInternalError_41;
    goto LABEL_59;
  }
  if ( v12 == 3 )
  {
    sub_180025630(4u, off_1804A7230, 191, (const char *)0x131);
    v14 = aInternalError_42;
    goto LABEL_59;
  }
  if ( v12 != 0 )
  {
    sub_180025630(4u, off_1804A7230, 201, (const char *)0x131);
    v15 = a3;
    v16 = aKeyNotAvailabl_5;
    if ( v13 != 19 )
      v16 = aRenewalKeyExpi_3;
    goto LABEL_30;
  }
  v17 = sub_180061970(v3);
  if ( (unsigned int)sub_180063560(v3, 0, &v28) != 0 || v28 == nullptr )
  {
    sub_180025630(4u, off_1804A7230, 225, (const char *)0x131);
    v14 = aInternalError_44;
    goto LABEL_59;
  }
  Src = *v28;
  v32 = v28[1];
  if ( (unsigned int)(v9 - 1) <= 1 )
  {
    if ( (unsigned int)sub_18012ED80((unsigned int)v7, 0, v17, &Src, 16, v30, 0) != 0 )
    {
      if ( v9 == 2 )
      {
        v26 = aOperationNotSu;
LABEL_56:
        sub_18002F740(a3, v26, 7500);
        sub_180050D30(v11);
        return 4;
      }
      if ( v8 != 0 )
      {
        if ( (unsigned int)(v8 - 1) > 1 )
          goto LABEL_41;
        v25 = sub_18012F060(v7, 0, v17, &Src, 16, v8, v27, 0);
      }
      else
      {
        v25 = sub_18012F3F0(v7, 0, v17, &Src, 16, (__int64)v42, 0);
      }
    }
    else
    {
      if ( qword_18052ED00[v3] > v29 )
      {
        v20 = j__time64(nullptr);
        snprintf(Buffer, 0x14u, "%I64d", v20);
        if ( v8 != 0 )
        {
          v21 = v8 - 1;
          if ( v21 != 0 )
          {
            if ( v21 == 1 )
              snprintf(v42, 0xFFu, aLd_72, v30[1]);
          }
          else
          {
            snprintf(v42, 0xFFu, aLu_51, v30[0]);
          }
        }
        else
        {
          snprintf(v42, 0xFFu, "%s", (const char *)&v30[2]);
        }
        sub_18002F740(v43, aNewRecordFound, 200);
        goto LABEL_41;
      }
      if ( v8 != 0 )
      {
        if ( (unsigned int)(v8 - 1) > 1 )
          goto LABEL_41;
        v25 = sub_18012EEE0(v7, 0, v17, &Src, 16, v9, v8, v27);
      }
      else
      {
        v25 = sub_18012F280(v7, 0, v17, &Src, 16, (__int64)v42);
      }
    }
    if ( v25 != 0 )
    {
      v26 = aOperationNotSu_0;
      goto LABEL_56;
    }
LABEL_41:
    v22 = j__time64(nullptr);
    qword_18052ED00[v3] = v22;
    snprintf(Buffer, 0x14u, "%I64d", v22);
    goto LABEL_42;
  }
  if ( (unsigned int)sub_18012ED80((unsigned int)v7, 0, v17, &Src, 16, v30, 0) != 0 )
  {
    v16 = aNoRecordsFound;
    v15 = a3;
LABEL_30:
    sub_18002F740(v15, v16, 7500);
    sub_180050D30(v11);
    return 3;
  }
  v18 = j__time64(nullptr);
  snprintf(Buffer, 0x14u, "%I64d", v18);
  if ( v8 != 0 )
  {
    v19 = v8 - 1;
    if ( v19 != 0 )
    {
      if ( v19 == 1 )
        snprintf(v42, 0xFFu, aLd_48, v30[1]);
    }
    else
    {
      snprintf(v42, 0xFFu, aLu_50, v30[0]);
    }
  }
  else
  {
    snprintf(v42, 0xFFu, "%s", &v30[2]);
  }
LABEL_42:
  v23 = sub_180035770(asc_1804A735C, 3, (__int64)v43, (__int64)v42);
  v24 = v23;
  if ( v23 != nullptr )
  {
    sub_18002F740(a3, v23, 7500);
    sub_180050D30(v11);
    free(v24);
    return 0;
  }
  sub_180025630(4u, off_1804A7230, 426, (const char *)0x26, Buffer);
  v14 = aInternalError_43;
LABEL_59:
  sub_18002F740(a3, v14, 7500);
  sub_180050D30(v11);
  return 2;
}
