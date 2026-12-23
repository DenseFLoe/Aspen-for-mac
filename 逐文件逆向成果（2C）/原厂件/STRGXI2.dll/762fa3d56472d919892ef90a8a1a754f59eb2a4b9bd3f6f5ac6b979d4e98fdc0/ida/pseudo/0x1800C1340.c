__int64 __fastcall sub_1800C1340(unsigned int a1, __int64 a2, _BYTE *a3, void *a4, __int64 a5)
{
  int v8; // r14d
  int v9; // r13d
  int v10; // esi
  int v11; // r12d
  int v12; // eax
  int v13; // ebx
  int v14; // r15d
  __int16 v16; // bx
  int v17; // r15d
  int v18; // eax
  __int16 v19; // r13
  int v20; // esi
  int v21; // r15d
  __int64 v22; // rax
  char v23; // bl
  void *v24; // r14
  unsigned int v25; // esi
  char *v26; // rax
  char *v27; // rbx
  void *v28; // rcx
  char *v29; // rdx
  int v31; // [rsp+C8h] [rbp-78h]
  int v32; // [rsp+CCh] [rbp-74h] BYREF
  unsigned int v33; // [rsp+D0h] [rbp-70h]
  int v34; // [rsp+D4h] [rbp-6Ch]
  int v35; // [rsp+D8h] [rbp-68h]
  int v36; // [rsp+DCh] [rbp-64h]
  void *Block; // [rsp+E0h] [rbp-60h]
  __int64 v38; // [rsp+E8h] [rbp-58h]
  int v39; // [rsp+F0h] [rbp-50h] BYREF
  _QWORD v40[3]; // [rsp+F8h] [rbp-48h] BYREF
  _DWORD v41[8]; // [rsp+110h] [rbp-30h] BYREF
  int v42; // [rsp+130h] [rbp-10h] BYREF
  char v43; // [rsp+134h] [rbp-Ch]
  int v44; // [rsp+174h] [rbp+34h]
  char v45; // [rsp+178h] [rbp+38h]
  char v46; // [rsp+1B8h] [rbp+78h]
  int v47; // [rsp+1F8h] [rbp+B8h]
  int v48; // [rsp+1FCh] [rbp+BCh]
  char v49; // [rsp+200h] [rbp+C0h]
  int v50; // [rsp+240h] [rbp+100h]
  char v51; // [rsp+248h] [rbp+108h]
  int v52; // [rsp+2A1h] [rbp+161h]
  char v53; // [rsp+2A5h] [rbp+165h]
  char v54; // [rsp+2E5h] [rbp+1A5h]
  char v55; // [rsp+6E6h] [rbp+5A6h]
  _DWORD v56[928]; // [rsp+710h] [rbp+5D0h] BYREF
  char v57[30001]; // [rsp+1590h] [rbp+1450h] BYREF
  _BYTE v58[128]; // [rsp+8AC1h] [rbp+8981h] BYREF
  _BYTE v59[1024]; // [rsp+8B41h] [rbp+8A01h] BYREF
  char v60; // [rsp+8F41h] [rbp+8E01h] BYREF
  _BYTE v61[1504]; // [rsp+9350h] [rbp+9210h] BYREF
  _BYTE v62[8]; // [rsp+9930h] [rbp+97F0h] BYREF
  __int64 v63; // [rsp+9938h] [rbp+97F8h] BYREF
  int v64; // [rsp+9940h] [rbp+9800h]
  __int64 v65; // [rsp+9948h] [rbp+9808h] BYREF
  int v66; // [rsp+9950h] [rbp+9810h]
  char v67[16]; // [rsp+9958h] [rbp+9818h] BYREF
  _QWORD v68[2]; // [rsp+9968h] [rbp+9828h] BYREF
  int v69; // [rsp+9978h] [rbp+9838h]
  char v70; // [rsp+997Ch] [rbp+983Ch]
  char String[8]; // [rsp+9980h] [rbp+9840h] BYREF
  int v72; // [rsp+9988h] [rbp+9848h]
  char v73[16]; // [rsp+9990h] [rbp+9850h] BYREF
  _BYTE v74[16]; // [rsp+99A0h] [rbp+9860h] BYREF
  char v75[16]; // [rsp+99B0h] [rbp+9870h] BYREF
  char v76[16]; // [rsp+99C0h] [rbp+9880h] BYREF
  char Buffer[16]; // [rsp+99D0h] [rbp+9890h] BYREF
  _QWORD v78[4]; // [rsp+99E0h] [rbp+98A0h] BYREF
  _QWORD v79[8]; // [rsp+9A00h] [rbp+98C0h] BYREF
  char v80; // [rsp+9A40h] [rbp+9900h]
  _QWORD v81[8]; // [rsp+9A50h] [rbp+9910h] BYREF
  _BYTE v82[64]; // [rsp+9A90h] [rbp+9950h] BYREF
  _BYTE v83[64]; // [rsp+9AD0h] [rbp+9990h] BYREF
  char Destination[128]; // [rsp+9B10h] [rbp+99D0h] BYREF
  char Source[112]; // [rsp+9B90h] [rbp+9A50h] BYREF
  _BYTE v86[112]; // [rsp+9C00h] [rbp+9AC0h] BYREF
  char v87[128]; // [rsp+9C70h] [rbp+9B30h] BYREF
  _BYTE v88[1600]; // [rsp+9CF0h] [rbp+9BB0h] BYREF
  _BYTE v89[7504]; // [rsp+A330h] [rbp+A1F0h] BYREF

  v38 = a5;
  v65 = 0;
  v66 = 0;
  memset(v79, 0, sizeof(v79));
  v80 = 0;
  memset(v81, 0, sizeof(v81));
  v63 = 0;
  v64 = 0;
  memset(v78, 0, sizeof(v78));
  v68[0] = 0;
  v68[1] = 0;
  v69 = 0;
  v70 = 0;
  v8 = 0;
  LOWORD(v9) = 0;
  v10 = 0;
  memset(Destination, 0, sizeof(Destination));
  strncpy(Destination, aReserved1_5, 0x7Fu);
  v11 = 0;
  memset(v89, 0, 0x1D4Cu);
  *(_QWORD *)String = 0;
  v72 = 0;
  strncpy(v57, asc_1804A5EC4, 0x1D4Bu);
  v57[7499] = 0;
  v60 = 0;
  sub_180058A10((__int64)v41);
  sub_18000BA70((__int64)v61);
  memset(Source, 0, 0x65u);
  v35 = sub_180070C50();
  if ( v35 < 800 )
  {
    if ( (unsigned int)sub_180034910(
                         (__int64)asc_1804A5ECC,
                         19,
                         a3,
                         &v65,
                         v79,
                         v81,
                         &v63,
                         v78,
                         v68,
                         v83,
                         v82,
                         v86,
                         v75,
                         v74,
                         v73,
                         v88,
                         v58,
                         v59,
                         v62,
                         Destination,
                         v87,
                         v76) != 0 )
    {
      sub_180025630(4u, off_1804A5E98, 435, (const char *)0x17);
      sub_18002F740(a4, aSplitFailed_32, 7500);
      return 2;
    }
  }
  else if ( (unsigned int)sub_180034910(
                            (__int64)asc_1804A5EC8,
                            20,
                            a3,
                            &v65,
                            v79,
                            v81,
                            &v63,
                            v78,
                            v68,
                            v83,
                            v82,
                            v86,
                            v75,
                            v74,
                            v73,
                            v88,
                            v58,
                            v59,
                            v62,
                            Destination,
                            v87,
                            v76,
                            String) != 0 )
  {
    sub_180025630(4u, off_1804A5E98, 405, (const char *)0x17);
    sub_18002F740(a4, aSplitFailed_31, 7500);
    return 2;
  }
  sub_180058B10(v41, v87);
  v31 = atoi_0(String);
  v33 = atoi_0(v73);
  v12 = atoi_0(v76);
  v34 = v12;
  if ( v12 == 8 )
  {
    v13 = 8;
    v34 = 1;
  }
  else
  {
    v13 = 0;
    if ( v12 == 0 )
    {
      sub_18002F740(a4, aInvalidRequest, 7500);
      return 2;
    }
  }
  if ( v33 == 0 )
  {
    sub_18002F740(a4, aInternalError_21, 7500);
    return 2;
  }
  if ( v33 > (unsigned int)sub_18005DAB0(a1) )
  {
    sub_18002F740(a4, aInsufficientUn_3, 7500);
    return 2;
  }
  snprintf(Buffer, 0xBu, "%d", 2);
  Buffer[11] = 0;
  Block = sub_180035770(asc_1804A5F2C, 19, (__int64)&v65, (__int64)v79);
  if ( Block == nullptr )
  {
    sub_180025630(
      4u,
      off_1804A5E98,
      524,
      (const char *)0x26,
      v81,
      &v63,
      v78,
      v68,
      v83,
      v82,
      v86,
      v75,
      v74,
      v73,
      v88,
      v58,
      v59,
      v62,
      Destination,
      Buffer,
      aReserved3_3);
    sub_18002F740(a4, aConstructFaile_1, 7500);
    return 2;
  }
  v14 = sub_180062210(a1);
  if ( v13 != 8 && (unsigned int)sub_180062B00(a1) == 0 )
  {
    sub_18002F740(a4, byte_18052ECEC, 7500);
    free(Block);
    return 4294967294LL;
  }
  v36 = v34 & 1;
  if ( (v34 & 1) != 0 )
  {
    if ( v35 < 800 )
    {
      v21 = v35;
      goto LABEL_166;
    }
    if ( v14 == 0 )
    {
      sub_18000DD80((__int64)&v42, (__int64)v88);
      v16 = v42 != 0;
      if ( v43 != 0 )
        v16 |= 2u;
      if ( v44 != 0 )
        v16 |= 4u;
      if ( v45 != 0 )
        v16 |= 8u;
      if ( v46 != 0 )
        v16 |= 0x10u;
      if ( v47 != 0 )
        v16 |= 0x20u;
      if ( v48 != 0 )
        v16 |= 0x40u;
      if ( v49 != 0 )
        v16 |= 0x80u;
      if ( v50 != 0 )
        v16 |= 0x100u;
      if ( v51 != 0 )
        v16 |= 0x200u;
      if ( v53 != 0 )
        v16 |= 0x800u;
      if ( v54 != 0 )
        v16 |= 0x1000u;
      if ( v55 != 0 )
        v16 |= 0x2000u;
      if ( v52 != 0 )
        v16 |= 0x400u;
      if ( (unsigned int)sub_180062CB0(a1) == -1 )
      {
        v11 = 1;
        sub_18002F740(a4, aInternalError_22, 7500);
        goto LABEL_144;
      }
      v17 = sub_180062CE0(a1);
      if ( v17 == -1 )
      {
        v11 = 1;
        sub_18002F740(a4, aInternalError_23, 7500);
        v18 = 0;
      }
      else
      {
        v9 = sub_180062D10(a1);
        if ( v9 == -1 )
        {
          v11 = 1;
          sub_18002F740(a4, aInternalError_24, 7500);
          v18 = 0;
        }
        else
        {
          v18 = sub_180062D40(a1);
          if ( v18 == -1 )
          {
            v11 = 1;
            sub_18002F740(a4, aInternalError_25, 7500);
            v18 = -1;
          }
        }
      }
      if ( (v17 & 1) != 0 && (v16 & 1) == 0 )
      {
        v11 = 1;
        sub_18002F740(a4, aRequiredLockFi_0, 7500);
        goto LABEL_144;
      }
      if ( (v17 & 2) != 0 && (v16 & 2) == 0 )
      {
        v11 = 1;
        sub_18002F740(a4, aRequiredLockFi_1, 7500);
        goto LABEL_144;
      }
      if ( (v17 & 4) != 0 && (v16 & 4) == 0 )
      {
        v11 = 1;
        sub_18002F740(a4, aRequiredLockFi_2, 7500);
        goto LABEL_144;
      }
      if ( (v17 & 8) != 0 && (v16 & 8) == 0 )
      {
        v11 = 1;
        sub_18002F740(a4, aRequiredLockFi_3, 7500);
        goto LABEL_144;
      }
      if ( (v17 & 0x10) != 0 && (v16 & 0x10) == 0 )
      {
        v11 = 1;
        sub_18002F740(a4, aRequiredLockFi_4, 7500);
        goto LABEL_144;
      }
      if ( (v17 & 0x20) != 0 && (v16 & 0x20) == 0 )
      {
        v11 = 1;
        sub_18002F740(a4, aRequiredLockFi_5, 7500);
        goto LABEL_144;
      }
      if ( (v17 & 0x40) != 0 && (v16 & 0x40) == 0 )
      {
        v11 = 1;
        sub_18002F740(a4, aRequiredLockFi_6, 7500);
        goto LABEL_144;
      }
      if ( (v17 & 0x80u) != 0 && (v16 & 0x80u) == 0 )
      {
        v11 = 1;
        sub_18002F740(a4, aRequiredLockFi_7, 7500);
        goto LABEL_144;
      }
      if ( (v17 & 0x100) != 0 && (v16 & 0x100) == 0 )
      {
        v11 = 1;
        sub_18002F740(a4, aRequiredLockFi_8, 7500);
        goto LABEL_144;
      }
      if ( (v17 & 0x200) != 0 && (v16 & 0x200) == 0 )
      {
        v11 = 1;
        sub_18002F740(a4, aRequiredLockFi_9, 7500);
        goto LABEL_144;
      }
      if ( (v17 & 0x800) != 0 && (v16 & 0x800) == 0 )
      {
        v11 = 1;
        sub_18002F740(a4, aRequiredLockFi_10, 7500);
        goto LABEL_144;
      }
      if ( (v17 & 0x1000) != 0 && (v16 & 0x1000) == 0 )
      {
        v11 = 1;
        sub_18002F740(a4, aRequiredLockFi_11, 7500);
        goto LABEL_144;
      }
      if ( (v17 & 0x2000) != 0 && (v16 & 0x2000) == 0 )
      {
        v11 = 1;
        sub_18002F740(a4, aRequiredLockFi_12, 7500);
        goto LABEL_144;
      }
      if ( (v17 & 0x400) != 0 && (v16 & 0x400) == 0 )
      {
        v11 = 1;
        sub_18002F740(a4, aRequiredLockFi_13, 7500);
        goto LABEL_144;
      }
      if ( v11 == 1 )
        goto LABEL_144;
      v19 = v17 | v9;
      if ( (v16 & 1) != 0 && (v19 & 1) != 0 )
      {
        v8 = 1;
        v10 = 1;
      }
      if ( (v16 & 2) != 0 && (v19 & 2) != 0 )
      {
        v8 |= 2u;
        ++v10;
      }
      if ( (v16 & 4) != 0 && (v19 & 4) != 0 )
      {
        v8 |= 4u;
        ++v10;
      }
      if ( (v16 & 8) != 0 && (v19 & 8) != 0 )
      {
        v8 |= 8u;
        ++v10;
      }
      if ( (v16 & 0x10) != 0 && (v19 & 0x10) != 0 )
      {
        v8 |= 0x10u;
        ++v10;
      }
      if ( (v16 & 0x20) != 0 && (v19 & 0x20) != 0 )
      {
        v8 |= 0x20u;
        ++v10;
      }
      if ( (v16 & 0x40) != 0 && (v19 & 0x40) != 0 )
      {
        v8 |= 0x40u;
        ++v10;
      }
      if ( (v16 & 0x80u) != 0 && (v19 & 0x80u) != 0 )
      {
        v8 |= 0x80u;
        ++v10;
      }
      if ( (v16 & 0x100) != 0 && (v19 & 0x100) != 0 )
      {
        v8 |= 0x100u;
        ++v10;
      }
      if ( (v16 & 0x200) != 0 && (v19 & 0x200) != 0 )
      {
        v8 |= 0x200u;
        ++v10;
      }
      if ( (v16 & 0x800) != 0 && (v19 & 0x800) != 0 )
      {
        v8 |= 0x800u;
        ++v10;
      }
      if ( (v16 & 0x1000) != 0 && (v19 & 0x1000) != 0 )
      {
        v8 |= 0x1000u;
        ++v10;
      }
      if ( (v16 & 0x2000) != 0 && (v19 & 0x2000) != 0 )
      {
        v8 |= 0x2000u;
        ++v10;
      }
      if ( (v16 & 0x400) != 0 && (v19 & 0x400) != 0 )
      {
        v8 |= 0x400u;
        ++v10;
      }
      if ( v10 < v18 )
      {
        v11 = 1;
        sub_18002F740(a4, aNotEnoughLockF_0, 7500);
      }
      v32 = v8;
      if ( v11 == 1 )
      {
LABEL_144:
        v20 = v31;
        if ( v31 == 1 )
          return 4;
LABEL_147:
        v21 = v35;
        if ( v35 >= 800 )
        {
          memset(v56, 0, 0xE74u);
          if ( (unsigned int)sub_180062A40(a1) == 0 )
          {
            sub_18002F740(v89, &unk_18052ECEA, 7500);
            goto LABEL_166;
          }
          sub_1800C22B0(v56, a1);
          if ( v35 >= 840 )
            BYTE2(v56[151]) = 0;
          else
            LOBYTE(v56[134]) = 0;
          if ( v11 == 1 )
          {
            sub_18002F740(v89, &unk_18052ECE9, 7500);
            goto LABEL_166;
          }
          v32 = v8;
          sub_18000BB00((__int64)&v42, v8, 0, Source);
          strncpy((char *)&v56[31], Source, 0xFu);
          v56[30] = v8;
          HIBYTE(v56[34]) = 0;
          v56[29] = v33;
          v56[1] = sub_18012EA50((unsigned int)v35);
          sub_18012DD50(
            v56,
            v89,
            1,
            (unsigned int)v35,
            v81,
            &v63,
            v78,
            v68,
            v83,
            v82,
            v86,
            v75,
            v74,
            v73,
            v88,
            v58,
            v59,
            v62,
            Destination,
            Buffer,
            aReserved3_3);
          v22 = -1;
          do
            ++v22;
          while ( v89[v22] != 0 );
          if ( v35 < 840 )
          {
            if ( (int)v22 > 350 )
            {
              if ( v20 != 1 )
              {
LABEL_162:
                sub_18002F740(v89, &unk_18052ECE8, 7500);
                goto LABEL_166;
              }
              return 5;
            }
          }
          else if ( (int)v22 > 1872 )
          {
            if ( v20 != 1 )
              goto LABEL_162;
            return 5;
          }
        }
LABEL_166:
        v23 = v34;
        v24 = Block;
        v25 = sub_1800BE330(a1, Block, v57, v38, 1, &v39, &v32, v40, v34, 0, 1);
        snprintf(v67, 0xBu, "%d", v32);
        v67[11] = 0;
        if ( v36 == 0 || (v23 & 2) != 0 )
        {
          sub_18002F740(a4, aInternalError_26, 7500);
          free(v24);
          return 2;
        }
        if ( v25 != 0 )
        {
          v29 = &v60;
          if ( v25 != 3 )
            v29 = v57;
          sub_18002F740(a4, v29, 7500);
          free(v24);
          return v25;
        }
        else
        {
          *(_DWORD *)(v40[2] + 124LL) = -1;
          if ( v21 < 800 )
          {
            v26 = sub_180035770(asc_1804A5E5C, 4, (__int64)v57, (__int64)v67);
            v27 = v26;
            v28 = a4;
            if ( v26 == nullptr )
            {
              sub_18002F740(a4, aConstructFaile_3, 7500);
              free(v24);
              return 0;
            }
          }
          else
          {
            v26 = sub_180035770(asc_1804A5E40, 5, (__int64)v57, (__int64)v67);
            v27 = v26;
            v28 = a4;
            if ( v26 == nullptr )
            {
              sub_18002F740(a4, aConstructFaile_2, 7500);
              free(v24);
              return 0;
            }
          }
          sub_18002F740(v28, v26, 7500);
          free(v27);
          free(v24);
          return 0;
        }
      }
    }
  }
  v20 = v31;
  goto LABEL_147;
}
