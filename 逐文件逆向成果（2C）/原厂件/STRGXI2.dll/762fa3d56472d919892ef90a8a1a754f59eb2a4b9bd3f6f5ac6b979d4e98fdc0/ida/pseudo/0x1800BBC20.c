__int64 __fastcall sub_1800BBC20(__int64 a1, __int64 a2, _BYTE *a3, char *a4, __int64 a5)
{
  int v8; // eax
  int v9; // r15d
  char *v10; // rax
  char *v11; // rdi
  int v12; // r8d
  __int64 v14; // rax
  const char *v15; // rbx
  int v16; // r8d
  char *v17; // rcx
  __int64 v18; // rbx
  int v19; // ebx
  void *v20; // rax
  void *v21; // rsi
  int v22; // ebx
  __int64 v23; // r9
  char *v24; // rax
  char *v25; // rdi
  char *v26; // rax
  char *v27; // r9
  char *v28; // rcx
  char *v29; // rax
  char *v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rax
  const char *v33; // rdi
  char *v34; // [rsp+20h] [rbp-E0h]
  void *Block; // [rsp+50h] [rbp-B0h] BYREF
  int v36; // [rsp+58h] [rbp-A8h] BYREF
  int v37; // [rsp+5Ch] [rbp-A4h] BYREF
  int v38[4]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v39[2464]; // [rsp+70h] [rbp-90h] BYREF
  char Destination[208]; // [rsp+13B0h] [rbp+12B0h] BYREF
  _BYTE v41[208]; // [rsp+1480h] [rbp+1380h] BYREF
  char v42[5200]; // [rsp+1550h] [rbp+1450h] BYREF
  _BYTE v43[5200]; // [rsp+29A0h] [rbp+28A0h] BYREF

  v36 = 0;
  v37 = 0;
  Block = nullptr;
  v38[0] = 0;
  memset(v39, 0, 0x1337u);
  sub_180025630(2u, off_1804A4E58[0], 1152, aEntered_58);
  Destination[0] = 0;
  v43[0] = 0;
  v42[0] = 0;
  v41[0] = 0;
  LOBYTE(v8) = sub_1800B8CE0(a1);
  v9 = v8;
  if ( (unsigned int)sub_180034910((__int64)asc_1804A5254, 4, a3, v41, v42, Destination, v43) != 0 )
  {
    if ( (unsigned int)sub_180034910((__int64)asc_1804A526C, 2, a3, v41, v42) != 0 )
    {
      sub_180025630(4u, off_1804A4E58[0], 1172, (const char *)0xA);
      v34 = aSplitFailed_23;
      v10 = sub_180035770(asc_1804A527C, 3, a5, (__int64)aError_54);
      v11 = v10;
      if ( v10 == nullptr )
      {
        v12 = 1179;
LABEL_5:
        sub_180025630(4u, off_1804A4E58[0], v12, (const char *)0x26, v34);
        return 4294960295LL;
      }
      if ( v9 == 1 )
        v14 = sub_1800CB9E0(v10);
      else
        v14 = sub_180035A00((__int64)v10);
      v15 = (const char *)v14;
      free(v11);
      if ( v15 == nullptr )
      {
        v16 = 1187;
LABEL_11:
        sub_180025630(4u, off_1804A4E58[0], v16, (const char *)0x63, v34);
        return 4294960294LL;
      }
LABEL_12:
      strncpy(a4, v15, 0x1D4Bu);
      v17 = (char *)v15;
      goto LABEL_62;
    }
    strncpy(Destination, aNull_60, 0xC7u);
    Destination[199] = 0;
  }
  v18 = -1;
  do
    ++v18;
  while ( v42[v18] != 0 );
  v19 = v18 + 1;
  v20 = sub_180025470((unsigned int)v19);
  v21 = v20;
  if ( v20 == nullptr )
    goto LABEL_37;
  memset(v20, 0, v19);
  v22 = sub_180067EF0(v42, (__int64)v21, v19, 0, (int)Destination, &v36, &Block, &v37);
  if ( v22 != 0 )
  {
    sub_180025630(1u, off_1804A4E58[0], 1243, "License %s is not installable", v42);
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    free(v21);
  }
  else
  {
    if ( Block != nullptr )
    {
      sub_1801259D0(Block, v39);
      if ( Block != nullptr )
      {
        free(Block);
        Block = nullptr;
      }
      v38[0] = 17;
      memset(&v39[1663], 0, 18);
      if ( (unsigned int)sub_18009B060((char *)v21, &v39[1663], v38) != 0 || LOBYTE(v39[1663]) == 0 )
      {
        sub_180025630(4u, off_1804A4E50[0], 1300, (const char *)0xBB);
        free(v21);
        goto LABEL_27;
      }
    }
    free(v21);
    if ( v37 == 0 )
    {
      sub_180025630(4u, off_1804A4E58[0], 1386, (const char *)0xB3);
      v22 = -1;
      goto LABEL_31;
    }
    v22 = sub_180068740(v42, 0, 0, (__int64)Destination, 0, &v36, 90, -1, -1);
  }
  if ( v22 >= 0 )
  {
LABEL_27:
    v24 = sub_180035770(asc_1804A5460, 1, (__int64)aAdded_1, v23);
    v25 = v24;
    if ( v24 == nullptr )
    {
      v12 = 1624;
      goto LABEL_5;
    }
    if ( v9 == 1 )
      v31 = sub_1800CB9E0(v24);
    else
      v31 = sub_180035A00((__int64)v24);
    v15 = (const char *)v31;
    free(v25);
    if ( v15 == nullptr )
    {
      v16 = 1632;
      goto LABEL_11;
    }
    goto LABEL_12;
  }
  if ( v22 > -12 )
  {
LABEL_31:
    switch ( v22 )
    {
      case -11:
        sub_180025630(4u, off_1804A4E58[0], 1537, (const char *)0x11C);
        v26 = aLicenseNotYetS_2;
        v27 = aError_65;
        v28 = asc_1804A53FC;
        break;
      case -10:
        sub_180025630(4u, off_1804A4E58[0], 1529, (const char *)0xCD);
        v26 = aLicenseAlready_2;
        v27 = aError_64;
        v28 = asc_1804A53F8;
        break;
      case -8:
        sub_180025630(4u, off_1804A4E58[0], 1514, (const char *)0xBD);
        v26 = aNonetServer_1;
        v27 = aError_63;
        v28 = asc_1804A53B8;
        break;
      case -7:
        sub_180025630(4u, off_1804A4E58[0], 1505, (const char *)0xB4);
        v26 = aLicenseHasDiff_1;
        v27 = aError_62;
        v28 = asc_1804A539C;
        break;
      case -6:
        sub_180025630(4u, off_1804A4E58[0], 1497, (const char *)0x5A);
        v26 = aNetworkServer_1;
        v27 = aError_61;
        v28 = asc_1804A5354;
        break;
      case -5:
        sub_180025630(4u, off_1804A4E58[0], 1490, (const char *)0x50);
        v26 = aNonRedundantSe_1;
        v27 = aError_60;
        v28 = asc_1804A5350;
        break;
      case -4:
        sub_180025630(4u, off_1804A4E58[0], 1483, (const char *)0x56);
        v26 = aAddFailedLicAl_1;
        v27 = aError_59;
        v28 = asc_1804A5304;
        break;
      case -3:
        sub_180025630(4u, off_1804A4E58[0], 1475, (const char *)0x55);
        v26 = aAddFailedInval_1;
        v27 = aError_58;
        v28 = asc_1804A5300;
        break;
      case -2:
        sub_180025630(4u, off_1804A4E58[0], 1469, (const char *)0x49);
        v26 = aClkTamper_5;
        v27 = aError_57;
        v28 = asc_1804A52D4;
        break;
      default:
        goto LABEL_50;
    }
    goto LABEL_38;
  }
  if ( v22 == -12 )
  {
    sub_180025630(4u, off_1804A4E58[0], 1545, (const char *)0xEF);
    v26 = aLicenseExpired_1;
    v27 = aError_56;
    v28 = asc_1804A5424;
    goto LABEL_38;
  }
  if ( v22 != -6014 )
  {
LABEL_50:
    sub_180025630(4u, off_1804A4E58[0], 1552, (const char *)0x40);
    v26 = aAddFailed_1;
    v27 = aError_66;
    v28 = asc_1804A5454;
    goto LABEL_38;
  }
LABEL_37:
  sub_180025630(4u, off_1804A4E58[0], 1522, (const char *)0x12);
  v26 = aMallocFailed_9;
  v27 = aError_55;
  v28 = asc_1804A53BC;
LABEL_38:
  v34 = v26;
  v29 = sub_180035770(v28, 3, a5, (__int64)v27);
  v30 = v29;
  if ( v29 == nullptr )
  {
    v12 = 1561;
    goto LABEL_5;
  }
  if ( v9 == 1 )
    v32 = sub_1800CB9E0(v29);
  else
    v32 = sub_180035A00((__int64)v29);
  v33 = (const char *)v32;
  free(v30);
  if ( v33 == nullptr )
  {
    v16 = 1570;
    goto LABEL_11;
  }
  strncpy(a4, v33, 0x1D4Bu);
  v17 = (char *)v33;
LABEL_62:
  a4[7499] = 0;
  free(v17);
  return 0;
}
