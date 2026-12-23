__int64 __fastcall sub_180078BF0(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        void *a4,
        char *Str1,
        const char *a6,
        const char *a7)
{
  __int64 v7; // rbx
  int v9; // r12d
  int v11; // r15d
  unsigned __int8 *v12; // rcx
  int v13; // eax
  int v14; // edx
  char *v15; // rdx
  char *v16; // rcx
  __int64 v17; // rax
  char *v18; // rdx
  int v19; // eax
  int v20; // esi
  int v21; // eax
  char *v22; // rdx
  int v23; // eax
  int v25; // ebx
  void *v26; // rbx
  _OWORD *v27; // rdx
  _OWORD *v28; // rax
  __int64 i; // rcx
  __int128 v30; // xmm0
  char *v31; // rdx
  char *v32; // rax
  char *v33; // rbx
  char *v34; // [rsp+20h] [rbp-110h]
  char *v35; // [rsp+28h] [rbp-108h]
  char *v36; // [rsp+70h] [rbp-C0h]
  char *v37; // [rsp+78h] [rbp-B8h]
  char *v38; // [rsp+80h] [rbp-B0h]
  void *Src; // [rsp+B0h] [rbp-80h] BYREF
  int v40; // [rsp+B8h] [rbp-78h] BYREF
  int v41; // [rsp+BCh] [rbp-74h] BYREF
  int v42[4]; // [rsp+C0h] [rbp-70h] BYREF
  _BYTE v43[4]; // [rsp+D0h] [rbp-60h] BYREF
  int v44; // [rsp+D4h] [rbp-5Ch]
  char v45[8]; // [rsp+11C0h] [rbp+1090h] BYREF
  int v46; // [rsp+11C8h] [rbp+1098h]
  char Buffer[8]; // [rsp+11D0h] [rbp+10A0h] BYREF
  int v48; // [rsp+11D8h] [rbp+10A8h]
  char v49[8]; // [rsp+11E0h] [rbp+10B0h] BYREF
  int v50; // [rsp+11E8h] [rbp+10B8h]
  char v51[8]; // [rsp+11F0h] [rbp+10C0h] BYREF
  int v52; // [rsp+11F8h] [rbp+10C8h]
  char v53[8]; // [rsp+1200h] [rbp+10D0h] BYREF
  int v54; // [rsp+1208h] [rbp+10D8h]
  char v55[8]; // [rsp+1210h] [rbp+10E0h] BYREF
  int v56; // [rsp+1218h] [rbp+10E8h]
  char v57[8]; // [rsp+1220h] [rbp+10F0h] BYREF
  int v58; // [rsp+1228h] [rbp+10F8h]
  char v59[8]; // [rsp+1230h] [rbp+1100h] BYREF
  int v60; // [rsp+1238h] [rbp+1108h]
  char v61[8]; // [rsp+1240h] [rbp+1110h] BYREF
  int v62; // [rsp+1248h] [rbp+1118h]
  char v63[8]; // [rsp+1250h] [rbp+1120h] BYREF
  int v64; // [rsp+1258h] [rbp+1128h]
  char v65[8]; // [rsp+1260h] [rbp+1130h] BYREF
  int v66; // [rsp+1268h] [rbp+1138h]
  char v67[8]; // [rsp+1270h] [rbp+1140h] BYREF
  int v68; // [rsp+1278h] [rbp+1148h]
  char v69[8]; // [rsp+1280h] [rbp+1150h] BYREF
  int v70; // [rsp+1288h] [rbp+1158h]
  _QWORD v71[3]; // [rsp+1290h] [rbp+1160h] BYREF
  char v72; // [rsp+12A8h] [rbp+1178h]
  char String[16]; // [rsp+12B0h] [rbp+1180h] BYREF
  _BYTE v74[32]; // [rsp+12C0h] [rbp+1190h] BYREF
  _BYTE v75[80]; // [rsp+12E0h] [rbp+11B0h] BYREF
  _BYTE v76[208]; // [rsp+1330h] [rbp+1200h] BYREF
  _BYTE v77[7504]; // [rsp+1400h] [rbp+12D0h] BYREF
  _BYTE v78[7504]; // [rsp+3150h] [rbp+3020h] BYREF

  v7 = -1;
  *(_QWORD *)Buffer = 0;
  v48 = 0;
  *(_QWORD *)v51 = 0;
  v52 = 0;
  *(_QWORD *)v55 = 0;
  v56 = 0;
  *(_QWORD *)v69 = 0;
  v70 = 0;
  *(_QWORD *)v45 = 0;
  v46 = 0;
  *(_QWORD *)v65 = 0;
  v66 = 0;
  *(_QWORD *)v67 = 0;
  v68 = 0;
  *(_QWORD *)v63 = 0;
  v64 = 0;
  *(_QWORD *)v53 = 0;
  v54 = 0;
  *(_QWORD *)v59 = 0;
  v60 = 0;
  *(_QWORD *)v49 = 0;
  v50 = 0;
  *(_QWORD *)v57 = 0;
  v58 = 0;
  *(_QWORD *)v61 = 0;
  v62 = 0;
  memset(v71, 0, sizeof(v71));
  v72 = 0;
  v9 = 0;
  v42[0] = -1;
  if ( (unsigned int)sub_180034910((__int64)asc_18049DCF4, 2, a3, v76, String) != 0 )
  {
    sub_180025630(4u, off_18049DF10[0], 1559, (const char *)0xA);
    sub_18002F740(a4, aSplitFailed_19, 7500);
    return 1;
  }
  v11 = atoi(String);
  sub_18002F740(v78, Str1, 7501);
  sub_18001CE00(v78);
  v12 = v78;
  do
  {
    v13 = v12[&unk_180518154 - (_UNKNOWN *)v78];
    v14 = *v12 - v13;
    if ( v14 != 0 )
      break;
    ++v12;
  }
  while ( v13 != 0 );
  if ( v14 != 0 )
  {
    if ( (unsigned int)sub_180064440(Str1, a6, 1, v42) != 1 && (unsigned int)sub_180079780(Str1, a6) != -1 )
    {
      sub_18002F740(a4, aCodeMarkedForD_0, 7500);
      return 1;
    }
    sub_18002F740(v75, Str1, 72);
    v17 = -1;
    do
      ++v17;
    while ( a6[v17] != 0 );
    v18 = a000_3;
    if ( v17 != 0 )
      v18 = (char *)a6;
    sub_18002F740(v74, v18, 21);
    v15 = v74;
    v16 = v75;
  }
  else
  {
    v15 = nullptr;
    v16 = nullptr;
  }
  v19 = sub_18004D770(v16, v15, v11, (int)v77, (__int64)&v41);
  v20 = v19;
  if ( v19 == 0 || v19 == 83 )
  {
    v23 = sub_180069CB0();
    v40 = v23;
    if ( v23 == -1 )
    {
      if ( (unsigned int)sub_1800AA190(&v40) != 0 )
      {
        strcpy((char *)a4, "fail");
        return 1;
      }
      v23 = v40;
      v9 = 1;
    }
    while ( v77[++v7] != 0 )
      ;
    v25 = sub_1800CFC80(v23, (unsigned int)v77, 0, (int)v7 + 1, (__int64)&Src);
    if ( v9 == 1 )
      sub_1800AA230(&v40);
    if ( v25 != 0 )
    {
      sub_18002F740(a4, aFail_1, 7500);
      return 1;
    }
    else
    {
      v26 = Src;
      v27 = v43;
      v28 = Src;
      if ( (((unsigned __int8)v43 | (unsigned __int8)Src) & 0xF) != 0 )
      {
        memmove(v43, Src, 0x10E8u);
      }
      else
      {
        for ( i = 33; i != 0; --i )
        {
          v30 = *v28;
          v27 += 8;
          v28 += 8;
          *(v27 - 8) = v30;
          *(v27 - 7) = *(v28 - 7);
          *(v27 - 6) = *(v28 - 6);
          *(v27 - 5) = *(v28 - 5);
          *(v27 - 4) = *(v28 - 4);
          *(v27 - 3) = *(v28 - 3);
          *(v27 - 2) = *(v28 - 2);
          *(v27 - 1) = *(v28 - 1);
        }
        *v27 = *v28;
        v27[1] = v28[1];
        v27[2] = v28[2];
        v27[3] = v28[3];
        v27[4] = v28[4];
        v27[5] = v28[5];
        *((_QWORD *)v27 + 12) = *((_QWORD *)v28 + 12);
      }
      if ( v26 != nullptr )
        free(v26);
      Src = v43;
      snprintf(Buffer, 0xBu, "%d", v44);
      snprintf(v51, 0xBu, "%d", *(_DWORD *)Src);
      snprintf(v55, 0xBu, "%d", *((_DWORD *)Src + 181));
      snprintf(v69, 0xBu, "%d", *((_DWORD *)Src + 182));
      snprintf(v45, 0xBu, "%d", *((_DWORD *)Src + 183));
      snprintf(v65, 0xBu, "%d", *((_DWORD *)Src + 184));
      snprintf(v67, 0xBu, "%d", *((_DWORD *)Src + 185));
      snprintf(v63, 0xBu, "%d", *((_DWORD *)Src + 186));
      snprintf(v53, 0xBu, "%d", *((_DWORD *)Src + 187));
      snprintf(v59, 0xBu, "%d", *((_DWORD *)Src + 188));
      snprintf(v49, 0xBu, "%ld", *((_DWORD *)Src + 1080));
      snprintf(v57, 0xBu, "%d", *((_DWORD *)Src + 1081));
      snprintf(v61, 0xBu, "%d", v41);
      v31 = aRemoteCheckOut;
      if ( v20 != 83 )
        v31 = aNormalCheckOut;
      sub_18002F740(v71, v31, 25);
      v38 = (char *)Src + 4064;
      v37 = (char *)Src + 773;
      v36 = (char *)Src + 756;
      v35 = (char *)Src + 212;
      v34 = (char *)Src + 12;
      v32 = sub_180035770(asc_18049DEB4, 19, (__int64)v51, (__int64)Buffer);
      v33 = v32;
      if ( v32 != nullptr )
      {
        sub_18002F740(a4, v32, 7500);
        free(v33);
        return 0;
      }
      else
      {
        sub_180025630(
          4u,
          off_18049DF10[0],
          1714,
          (const char *)0x26,
          v34,
          v35,
          v55,
          v69,
          v45,
          v65,
          v67,
          v63,
          v53,
          v59,
          v36,
          v37,
          v38,
          v49,
          v57,
          v61,
          v71);
        sub_18002F740(a4, aConstructFaile_0, 7500);
        return 38;
      }
    }
  }
  else
  {
    if ( v19 == 9004 )
    {
      v21 = sub_180024FF0(a7, a810_2);
      v22 = aNoFeatureForIn_1;
      if ( v21 >= 0 )
        v22 = aNoCommuterCode;
    }
    else
    {
      v22 = aDifferentAppli_8;
    }
    sub_18002F740(a4, v22, 7500);
    return 1;
  }
}
