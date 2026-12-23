__int64 __fastcall sub_180056720(
        char *a1,
        char *a2,
        __int64 a3,
        int *a4,
        unsigned int *a5,
        __int64 a6,
        char *Source,
        char *a8,
        int a9,
        int a10)
{
  char *v12; // rcx
  char *v13; // rax
  int v14; // r12d
  char *v15; // rax
  char *v16; // rbx
  int v17; // eax
  __int64 result; // rax
  int v19; // r9d
  char *v20; // rax
  char *v21; // rdi
  int v22; // r8d
  char *v23; // rdx
  char *v24; // rbx
  unsigned int v25; // eax
  int v26; // eax
  unsigned int v27; // eax
  char *v28; // rax
  char *v29; // rcx
  char *v30; // rdi
  int v31; // eax
  const char *v32; // rdx
  char *v33; // rcx
  char *v34; // rax
  _BYTE *v35; // rax
  void *v36; // rbx
  __int64 v37; // rax
  void *v38; // rbx
  _BYTE *v39; // rdi
  int v40; // ebx
  int v41; // ebx
  unsigned __int8 *v42; // rax
  int v43; // ecx
  int v44; // edx
  unsigned __int8 *v45; // rax
  int v46; // ecx
  int v47; // edx
  int v48; // ebx
  unsigned __int8 *v49; // rax
  int v50; // ecx
  int v51; // edx
  unsigned __int8 *v52; // rax
  int v53; // ecx
  int v54; // edx
  unsigned __int8 *v55; // rax
  int v56; // ecx
  int v57; // edx
  unsigned __int8 *v58; // rax
  int v59; // ecx
  int v60; // edx
  char *v61; // [rsp+20h] [rbp-E0h]
  char *v62; // [rsp+28h] [rbp-D8h]
  char *v63; // [rsp+30h] [rbp-D0h]
  char *v64; // [rsp+38h] [rbp-C8h]
  char *v65; // [rsp+40h] [rbp-C0h]
  char *v66; // [rsp+48h] [rbp-B8h]
  char *v67; // [rsp+50h] [rbp-B0h]
  char *v68; // [rsp+58h] [rbp-A8h]
  char *v69; // [rsp+60h] [rbp-A0h]
  char *v70; // [rsp+68h] [rbp-98h]
  char *v71; // [rsp+70h] [rbp-90h]
  __time64_t v76[2]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v77[4]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v78[1500]; // [rsp+B4h] [rbp-4Ch] BYREF
  char v79[16]; // [rsp+690h] [rbp+590h] BYREF
  char v80[8]; // [rsp+6A0h] [rbp+5A0h] BYREF
  __int16 v81; // [rsp+6A8h] [rbp+5A8h]
  char Buffer[16]; // [rsp+6B0h] [rbp+5B0h] BYREF
  char v83[16]; // [rsp+6C0h] [rbp+5C0h] BYREF
  char v84[16]; // [rsp+6D0h] [rbp+5D0h] BYREF
  char v85[16]; // [rsp+6E0h] [rbp+5E0h] BYREF
  char v86[32]; // [rsp+6F0h] [rbp+5F0h] BYREF
  char v87[80]; // [rsp+710h] [rbp+610h] BYREF
  char Destination[112]; // [rsp+760h] [rbp+660h] BYREF
  _BYTE v89[64]; // [rsp+7D0h] [rbp+6D0h] BYREF
  _BYTE v90[80]; // [rsp+810h] [rbp+710h] BYREF
  char v91[1616]; // [rsp+860h] [rbp+760h] BYREF
  _BYTE v92[7504]; // [rsp+EB0h] [rbp+DB0h] BYREF
  _BYTE v93[7504]; // [rsp+2C00h] [rbp+2B00h] BYREF
  _BYTE v94[7504]; // [rsp+4950h] [rbp+4850h] BYREF
  _BYTE v95[7504]; // [rsp+66A0h] [rbp+65A0h] BYREF

  memset(Destination, 0, 0x65u);
  v12 = (char *)a3;
  v13 = a2;
  if ( a3 == 0 )
    v12 = aNull_45;
  if ( a2 == nullptr )
    v13 = aNull_46;
  sub_180025630(2u, off_180498AB8, 582, aEnteredFeature_4, v13, v12);
  *(_QWORD *)v80 = 0;
  v81 = 0;
  if ( a5 == nullptr )
  {
    if ( a6 != 0 )
    {
      v14 = 0;
      v15 = (char *)sub_180058130(a6);
      goto LABEL_10;
    }
    return 11;
  }
  if ( a6 != 0 )
    return 11;
  v14 = 1;
  v15 = sub_180050EB0(a5, a10);
LABEL_10:
  v16 = v15;
  if ( v15 == nullptr )
    return 3355447303LL;
  v17 = sub_1800092B0();
  snprintf(Buffer, 0xBu, "%ld", v17);
  Buffer[11] = 0;
  if ( (unsigned int)sub_180025230(v76) == -1 )
  {
    sub_180025630(4u, off_180498AB8, 629, (const char *)3);
    free(v16);
    return 13;
  }
  snprintf(v86, 0x14u, "%I64d", v76[0]);
  v19 = *a4;
  v86[20] = 0;
  snprintf(v79, 0xBu, "%ld", v19);
  v79[11] = 0;
  if ( (unsigned int)sub_180008D00() == 1038 )
    sub_180025630(2u, off_180498AB8, 643, "Units consumed: %s", v79);
  if ( a8 == nullptr && v14 == 1 && (int)sub_18001E0F0() <= 700 )
  {
    v62 = v79;
    v61 = v16;
    v20 = sub_180035770(asc_18049891C, 4, (__int64)Buffer, (__int64)v86);
    v21 = v20;
    if ( v20 == nullptr )
    {
      v22 = 1041;
LABEL_47:
      sub_180025630(4u, off_180498AB8, v22, (const char *)0x26, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71);
      return 3355447303LL;
    }
    sub_18002F740(v93, v20, 7500);
    free(v21);
    free(v16);
    sub_18002F740(v87, a2, 70);
    result = sub_1800340D0(v87, 70);
    if ( (_DWORD)result != 0 )
      return result;
    if ( Source != nullptr )
    {
      if ( (unsigned int)sub_18001FBC0(Source, 1) == 0 )
      {
        strncpy(Destination, Source, 0x64u);
        Destination[99] = 0;
        goto LABEL_27;
      }
      v23 = asc_18049892C;
    }
    else
    {
      v23 = asc_18049893C;
    }
    sub_18002F740(Destination, v23, 101);
LABEL_27:
    v67 = Destination;
    v66 = aChallenge_43;
    v65 = aChallenge_44;
    v64 = aChallenge_45;
    v63 = aChallenge_46;
    v62 = v93;
    v61 = aRetKey;
    v24 = sub_180035770(asc_18049894C, 9, (__int64)v87, a3);
    if ( v24 == nullptr )
    {
      v22 = 1080;
      goto LABEL_47;
    }
    goto LABEL_63;
  }
  snprintf(v83, 0xBu, "%d", 1024);
  v83[11] = 0;
  v78[0] = 0;
  if ( (unsigned int)sub_18001B2F0() != 0 )
  {
    if ( (unsigned int)sub_1800560E0() == 1 )
    {
      v25 = sub_18000A760();
      v26 = sub_18000F130(0x3FFF, v77, nullptr, v25);
    }
    else
    {
      v27 = sub_18000A760();
      v26 = sub_18000F130(16255, v77, nullptr, v27);
    }
  }
  else
  {
    v26 = sub_18000BA70((__int64)v77);
  }
  if ( v26 == 0 && (unsigned int)sub_18000DB10((__int64)v77, (__int64)v91, 1613) != 0 )
  {
    memset(v91, 0, 0x64Du);
    strncpy(v91, aReserved0, 0x64Cu);
  }
  if ( a8 != nullptr )
  {
    if ( a10 != 0 )
    {
      snprintf(v84, 0xBu, "%lu", a9);
      snprintf(v85, 0xBu, "%d", a10);
      v71 = v85;
      v70 = v84;
      v69 = aReserved3_1;
      v68 = aReserved2_2;
      v67 = v78;
      v66 = v91;
      v65 = v83;
      v64 = a8 + 128;
      v63 = a8;
      v62 = v79;
      v61 = v16;
      v28 = sub_180035770(asc_1804988AC, 13, (__int64)Buffer, (__int64)v86);
      goto LABEL_45;
    }
    v69 = aReserved3_2;
    v68 = aReserved2_3;
    v67 = v78;
    v66 = v91;
    v65 = v83;
    v64 = a8 + 128;
    v63 = a8;
    v29 = asc_1804988BC;
  }
  else
  {
    if ( a10 != 0 )
    {
      snprintf(v84, 0xCu, "%lu", a9);
      snprintf(v85, 0xCu, "%d", a10);
      v71 = v85;
      v70 = v84;
      v69 = aReserved3;
      v68 = aReserved2_0;
      v67 = v78;
      v66 = v91;
      v65 = v83;
      v64 = (char *)&unk_1804FC5AD;
      v63 = (char *)&unk_1804FC5AE;
      v62 = v79;
      v61 = v16;
      v28 = sub_180035770(asc_18049884C, 13, (__int64)Buffer, (__int64)v86);
      goto LABEL_45;
    }
    v29 = asc_180498874;
    v69 = aReserved3_0;
    v68 = aReserved2_1;
    v67 = v78;
    v66 = v91;
    v65 = v83;
    v64 = (char *)&unk_1804FC5AF;
    v63 = (char *)&unk_1804FC5B0;
  }
  v62 = v79;
  v61 = v16;
  v28 = sub_180035770(v29, 11, (__int64)Buffer, (__int64)v86);
LABEL_45:
  v30 = v28;
  if ( v28 == nullptr )
  {
    v22 = 876;
    goto LABEL_47;
  }
  sub_18002F740(v93, v28, 7500);
  free(v30);
  free(v16);
  sub_18002F740(v87, a2, 70);
  result = sub_1800340D0(v87, 70);
  if ( (_DWORD)result == 0 )
  {
    result = sub_180034150(a3, v87, 70);
    if ( (_DWORD)result == 0 )
    {
      v31 = sub_18001E0F0();
      snprintf(v80, 9u, "%d", v31);
      if ( Source != nullptr )
      {
        if ( (unsigned int)sub_18001FBC0(Source, 1) == 1 )
          return sub_180026340(0xBu, 0);
        v32 = Source;
      }
      else
      {
        v32 = asc_1804988DC;
      }
      strncpy(Destination, v32, 0x64u);
      Destination[100] = 0;
      v67 = Destination;
      if ( v14 == 1 )
      {
        if ( a10 != 0 )
        {
          v33 = asc_1804988EC;
          v66 = aChallenge_47;
          v65 = aChallenge_48;
          v64 = aChallenge_49;
          v63 = aChallenge_50;
          v62 = v93;
          v34 = aCapRetKey;
        }
        else
        {
          v33 = asc_1804988FC;
          v66 = aChallenge_51;
          v65 = aChallenge_52;
          v64 = aChallenge_53;
          v63 = aChallenge_54;
          v62 = v93;
          v34 = aRetKeyNew;
        }
      }
      else
      {
        v33 = asc_18049890C;
        v66 = aChallenge_55;
        v65 = aChallenge_56;
        v64 = aChallenge_57;
        v63 = aChallenge_58;
        v62 = v93;
        v34 = aRetQkey;
      }
      v61 = v34;
      v24 = sub_180035770(v33, 9, (__int64)v87, (__int64)v80);
      if ( v24 == nullptr )
      {
        v22 = 1023;
        goto LABEL_47;
      }
LABEL_63:
      sub_18002F740(v94, v24, 7500);
      free(v24);
      v35 = (_BYTE *)sub_180035A00((__int64)v94);
      v36 = v35;
      if ( v35 == nullptr )
      {
        sub_180025630(4u, off_180498AB8, 1107, (const char *)0x26, v61, v93, v63, v64, v65, v66, Destination);
        return 13;
      }
      sub_18002F740(v94, v35, 7500);
      free(v36);
      v37 = sub_18001B2B0(v94, a1);
      v38 = (void *)v37;
      if ( v37 == 0 )
      {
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
            result = 14;
            break;
          default:
            result = 3355447304LL;
            break;
        }
        return result;
      }
      v39 = (_BYTE *)sub_180035000(v37);
      free(v38);
      if ( v39 == nullptr )
        return 25;
      if ( v14 == 1 )
      {
        if ( a8 != nullptr )
        {
          v40 = sub_180034910((__int64)asc_18049895C, 4, v39, v90, v89, v92, v95, v64, v65, v66, Destination);
          free(v39);
          if ( v40 == -1 )
            return 25;
          sub_18002F740(a8 + 1152, v95, 1024);
        }
        else
        {
          v41 = sub_180034910((__int64)asc_18049896C, 3, v39, v90, v89, v92, v63, v64, v65, v66, Destination);
          free(v39);
          if ( v41 == -1 )
            return 25;
        }
        v42 = v92;
        do
        {
          v43 = v42[asc_18049897C - v92];
          v44 = *v42 - v43;
          if ( v44 != 0 )
            break;
          ++v42;
        }
        while ( v43 != 0 );
        if ( v44 == 0 || sub_180051C40((__int64)a5, v92, a10 | 0x20u) == 0 && sub_180051C40((__int64)a5, v92, a10) == 0 )
        {
          v45 = v89;
          do
          {
            v46 = v45[aKeyReceived - v89];
            v47 = *v45 - v46;
            if ( v47 != 0 )
              break;
            ++v45;
          }
          while ( v46 != 0 );
          if ( v47 == 0 )
          {
            *a4 = 0;
            return 0;
          }
          goto LABEL_96;
        }
        *a4 = a5[22];
      }
      else
      {
        v48 = sub_180034910((__int64)asc_18049898C, 2, v39, v89, v92, v93, v63, v64, v65, v66, Destination);
        free(v39);
        if ( v48 == -1 )
          return 25;
        v49 = v89;
        do
        {
          v50 = v49[aQkeyReceived - v89];
          v51 = *v49 - v50;
          if ( v51 != 0 )
            break;
          ++v49;
        }
        while ( v50 != 0 );
        if ( v51 != 0 )
        {
LABEL_96:
          v52 = v89;
          do
          {
            v53 = v52[aError_14 - v89];
            v54 = *v52 - v53;
            if ( v54 != 0 )
              break;
            ++v52;
          }
          while ( v53 != 0 );
          if ( v54 == 0 )
          {
            v55 = v92;
            do
            {
              v56 = v55[aSplitFailed_1 - v92];
              v57 = *v55 - v56;
              if ( v57 != 0 )
                break;
              ++v55;
            }
            while ( v56 != 0 );
            if ( v57 == 0 )
              return 25;
            v58 = v92;
            do
            {
              v59 = v58[aKeyRemovedFrom - v92];
              v60 = *v58 - v59;
              if ( v60 != 0 )
                break;
              ++v58;
            }
            while ( v59 != 0 );
            if ( v60 == 0 )
            {
              *a4 = 0;
              sub_180025630(4u, off_180498AB8, 1262, (const char *)0x130);
              return 0;
            }
          }
          sub_180025630(4u, off_180498AB8, 1268, (const char *)0x29);
          return 8;
        }
      }
      return 0;
    }
  }
  return result;
}
