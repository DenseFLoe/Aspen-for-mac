__int16 __cdecl sub_10098370(
        int a1,
        unsigned __int16 a2,
        char *String1,
        unsigned __int16 a4,
        unsigned __int16 a5,
        int a6,
        unsigned int a7)
{
  char v7; // al
  char v8; // dl
  int v9; // eax
  const char *v10; // eax
  char *v11; // esi
  __int16 result; // ax
  const char *v13; // eax
  char *v14; // esi
  const char *v15; // eax
  char *v16; // esi
  __int16 v17; // ax
  void *v18; // esi
  __int16 v19; // di
  __int16 v20; // ax
  int v21; // ecx
  int v22; // edx
  __int16 v23; // ax
  int v24; // esi
  int v25; // esi
  int v26; // [esp-10h] [ebp-35A8h]
  char v27; // [esp+Dh] [ebp-358Bh]
  char v28; // [esp+Eh] [ebp-358Ah]
  char v29; // [esp+Fh] [ebp-3589h]
  __int16 v30; // [esp+10h] [ebp-3588h]
  int v31; // [esp+14h] [ebp-3584h] BYREF
  DWORD pcbBuffer; // [esp+18h] [ebp-3580h] BYREF
  char *Source; // [esp+1Ch] [ebp-357Ch]
  char v34; // [esp+20h] [ebp-3578h] BYREF
  int v35; // [esp+21h] [ebp-3577h]
  int v36; // [esp+25h] [ebp-3573h]
  __int16 v37; // [esp+29h] [ebp-356Fh]
  char v38; // [esp+2Bh] [ebp-356Dh]
  char v39; // [esp+2Ch] [ebp-356Ch] BYREF
  int v40; // [esp+2Dh] [ebp-356Bh]
  int v41; // [esp+31h] [ebp-3567h]
  __int16 v42; // [esp+35h] [ebp-3563h]
  char v43; // [esp+37h] [ebp-3561h]
  char v44; // [esp+38h] [ebp-3560h] BYREF
  int v45; // [esp+39h] [ebp-355Fh]
  int v46; // [esp+3Dh] [ebp-355Bh]
  int v47; // [esp+41h] [ebp-3557h]
  int v48; // [esp+45h] [ebp-3553h]
  __int16 v49; // [esp+49h] [ebp-354Fh]
  char v50; // [esp+4Bh] [ebp-354Dh]
  char v51; // [esp+4Ch] [ebp-354Ch] BYREF
  int v52; // [esp+4Dh] [ebp-354Bh]
  int v53; // [esp+51h] [ebp-3547h]
  int v54; // [esp+55h] [ebp-3543h]
  __int16 v55; // [esp+59h] [ebp-353Fh]
  char v56; // [esp+5Bh] [ebp-353Dh]
  _DWORD v57[3]; // [esp+5Ch] [ebp-353Ch] BYREF
  _DWORD v58[3]; // [esp+68h] [ebp-3530h] BYREF
  int v59; // [esp+74h] [ebp-3524h]
  int v60; // [esp+78h] [ebp-3520h]
  int v61; // [esp+7Ch] [ebp-351Ch]
  _BYTE v62[12]; // [esp+80h] [ebp-3518h] BYREF
  _BYTE v63[12]; // [esp+8Ch] [ebp-350Ch] BYREF
  _BYTE v64[12]; // [esp+98h] [ebp-3500h] BYREF
  _BYTE v65[12]; // [esp+A4h] [ebp-34F4h] BYREF
  char Destination[32]; // [esp+B0h] [ebp-34E8h] BYREF
  _BYTE v67[20]; // [esp+D0h] [ebp-34C8h] BYREF
  _BYTE v68[12]; // [esp+E4h] [ebp-34B4h] BYREF
  _BYTE v69[12]; // [esp+F0h] [ebp-34A8h] BYREF
  _BYTE v70[12]; // [esp+FCh] [ebp-349Ch] BYREF
  CHAR v71[20]; // [esp+108h] [ebp-3490h] BYREF
  char Buffer[64]; // [esp+11Ch] [ebp-347Ch] BYREF
  _BYTE v73[44]; // [esp+15Ch] [ebp-343Ch] BYREF
  _WORD v74[22]; // [esp+188h] [ebp-3410h] BYREF
  _WORD v75[22]; // [esp+1B4h] [ebp-33E4h] BYREF
  char v76[64]; // [esp+1E0h] [ebp-33B8h] BYREF
  char Str[64]; // [esp+220h] [ebp-3378h] BYREF
  char v78[64]; // [esp+260h] [ebp-3338h] BYREF
  char v79[132]; // [esp+2A0h] [ebp-32F8h] BYREF
  _BYTE v80[128]; // [esp+324h] [ebp-3274h] BYREF
  _BYTE v81[128]; // [esp+3A4h] [ebp-31F4h] BYREF
  _BYTE v82[128]; // [esp+424h] [ebp-3174h] BYREF
  _BYTE v83[508]; // [esp+4A4h] [ebp-30F4h] BYREF
  char v84[1000]; // [esp+6A0h] [ebp-2EF8h] BYREF
  char v85[1000]; // [esp+A88h] [ebp-2B10h] BYREF
  _BYTE v86[1020]; // [esp+E70h] [ebp-2728h] BYREF
  _BYTE v87[1000]; // [esp+126Ch] [ebp-232Ch] BYREF
  _BYTE v88[1000]; // [esp+1654h] [ebp-1F44h] BYREF
  _BYTE v89[1000]; // [esp+1A3Ch] [ebp-1B5Ch] BYREF
  _BYTE v90[1000]; // [esp+1E24h] [ebp-1774h] BYREF
  _BYTE v91[1000]; // [esp+220Ch] [ebp-138Ch] BYREF
  char v92[1000]; // [esp+25F4h] [ebp-FA4h] BYREF
  _BYTE v93[1000]; // [esp+29DCh] [ebp-BBCh] BYREF
  _BYTE v94[1000]; // [esp+2DC4h] [ebp-7D4h] BYREF
  char v95[1000]; // [esp+31ACh] [ebp-3ECh] BYREF

  Source = String1;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  memset(v76, 0, sizeof(v76));
  memset(v80, 0, sizeof(v80));
  memset(v82, 0, sizeof(v82));
  memset(v81, 0, sizeof(v81));
  memset(v86, 0, 1017);
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  memset(v75, 0, 42);
  memset(v73, 0, 42);
  memset(v74, 0, 42);
  memset(v79, 0, 129);
  memset(v83, 0, sizeof(v83));
  v31 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v56 = 0;
  memset(v84, 0, sizeof(v84));
  memset(v85, 0, sizeof(v85));
  memset(v92, 0, sizeof(v92));
  LOBYTE(v59) = 0;
  Buffer[0] = 0;
  v78[0] = 0;
  Str[0] = 0;
  Destination[0] = 0;
  v64[0] = 0;
  v65[0] = 0;
  v63[0] = 0;
  if ( sub_10063390((int)Str, 64) != 0 || sub_10062840(Str, Destination, 0x20u, 0) == 0 )
  {
    if ( Destination[0] != 0 )
      goto LABEL_7;
  }
  else
  {
    Destination[0] = 0;
  }
  if ( sub_10062B90((int)Destination) != 0 )
    strcpy_s(Destination, 0x20u, "NoName");
LABEL_7:
  if ( _stricmp(String1, "RNBO_SPN_LOCAL") == 0 )
    strcpy_s(Str, 0x40u, "RNBO_SPN_LOCAL");
  pcbBuffer = 64;
  if ( !GetUserNameA(Buffer, &pcbBuffer) || sub_100A8F90(Buffer, v78, 0x40u) == -1 )
    strcpy_s(Buffer, 0x40u, "NoName");
  else
    strcpy_s(Buffer, 0x40u, v78);
  memset(v58, 0, sizeof(v58));
  memset(v57, 0, sizeof(v57));
  sub_100A56D0(v58, "%d", a2);
  sub_100A56D0(v57, "%u", *(_DWORD *)(a1 + 144));
  sub_100A56D0(v69, "%d", a4);
  sub_100A56D0(v71, "%u", dword_10525184);
  sub_100A56D0(v70, "%d", a5);
  sub_100A56D0(v67, "%u", *(_DWORD *)(a1 + 460));
  sub_100A56D0(v68, "%d", 710);
  sub_100A56D0(v64, "%d", 0);
  sub_100A56D0(v65, "%d", 0);
  if ( *(_WORD *)(a1 + 464) == 0 )
  {
    sub_100A56D0(v71, "%u", 0);
    sub_100A56D0(v67, "%u", 0);
  }
  if ( *(_WORD *)(a1 + 464) == 1 && *(_WORD *)(a1 + 466) == 0 )
    sub_100A56D0(v67, "%u", 0);
  if ( a7 > 0x400 )
    return 74;
  if ( a7 != 0 )
  {
    qmemcpy(v75, (const void *)(a1 + 1532), 40);
    v7 = *(_BYTE *)(a1 + 1705);
    v75[20] = *(_WORD *)(a1 + 1572);
    v8 = *(_BYTE *)(a1 + 1704);
    qmemcpy(v73, (const void *)(a1 + 3248), 42);
    qmemcpy(v74, (const void *)(a1 + 3290), 40);
    v29 = v7;
    v27 = *(_BYTE *)(a1 + 1703);
    v28 = v8;
    v26 = *(_DWORD *)(a1 + 2736);
    v74[20] = *(_WORD *)(a1 + 3330);
    v31 = 508;
    sub_1009BA80(a1 + 2740, v26, v83, &v31);
    qmemcpy(v79, (const void *)(a1 + 1574), 129);
    sub_100A56D0(&v34, "%d", v29);
    sub_100A56D0(&v39, "%d", v27);
    sub_100A56D0(v62, "%d", v28);
    if ( strlen(v79) != 0 )
    {
      sub_100B7730(v79, strlen(v79), &v51, 0x10u);
      sub_10062C60((int)&v51, 16, v76);
    }
    else
    {
      sub_100A56D0(v76, "%d", 0);
    }
    sub_10062C60((int)v75, 42, v80);
    sub_10062C60((int)v73, 42, v82);
    sub_10062C60((int)v74, 42, v81);
    sub_100A56D0(&v44, "%d", v31);
    sub_10062C60((int)v83, v31, v86);
  }
  else
  {
    sub_100A56D0(&v34, "%d", 0);
    sub_100A56D0(&v39, "%d", 0);
    sub_100A56D0(v62, "%d", 0);
    sub_100A56D0(v76, "%d", 0);
    sub_100A56D0(v80, "%d", 0);
    sub_100A56D0(v82, "%d", 0);
    sub_100A56D0(v81, "%d", 0);
    sub_100A56D0(&v44, "%d", 0);
    sub_100A56D0(v86, "%d", 0);
  }
  v9 = *(_DWORD *)(a1 + 120);
  if ( v9 == -1 )
    v9 = 1;
  if ( *(_DWORD *)(a1 + 484) == 1 )
    v9 |= 0x1000000u;
  sub_100A56D0(v63, "%ld", v9);
  v10 = (const char *)sub_100B5F70("!!!", 22);
  v11 = (char *)v10;
  if ( v10 == nullptr )
  {
    result = 74;
    *(_DWORD *)(a1 + 148) = 74;
    return result;
  }
  strcpy_s(v92, 0x3E8u, v10);
  free(v11);
  v13 = (const char *)sub_100B5F70("###", 3);
  v14 = (char *)v13;
  if ( v13 == nullptr )
    return 74;
  strcpy_s(v85, 0x3E8u, v13);
  free(v14);
  v15 = (const char *)sub_100B6200(v85);
  v16 = (char *)v15;
  if ( v15 == nullptr )
    return 74;
  strcpy_s(v85, 0x3E8u, v15);
  free(v16);
  v17 = sub_100A7F90(v85, a1, v84);
  if ( v17 != 0 )
    return sub_100981F0(v17, a1);
  v18 = (void *)sub_100B6790(v84);
  if ( v18 == nullptr )
    return 66;
  v59 = 0;
  v60 = 0;
  v61 = 0;
  memset(v87, 0, sizeof(v87));
  v19 = sub_100B65A0("###", 3, v18, v95, v87, v84);
  free(v18);
  if ( v19 != 0 )
    return 66;
  v95[999] = 0;
  v30 = 0;
  if ( strcmp(v95, "error") != 0 || (result = unknown_libname_126(v87), v30 = result, result == 70) || result == 80 )
  {
    if ( sub_100B65A0("!!!", 6, v84, v90, v93, v94, v88, v89, v91) == 0 )
    {
      v90[999] = 0;
      v93[999] = 0;
      v94[999] = 0;
      v88[999] = 0;
      v89[999] = 0;
      v91[999] = 0;
      *(_WORD *)(a1 + 68) = unknown_libname_126(v90);
      *(_WORD *)(a1 + 66) = a2;
      *(_WORD *)(a1 + 456) = unknown_libname_126(v94);
      *(_DWORD *)(a1 + 472) = unknown_libname_126(v88);
      *(_DWORD *)(a1 + 480) = unknown_libname_126(v89);
      v20 = unknown_libname_126(v91);
      v21 = *(_DWORD *)(a1 + 472);
      v22 = 0;
      if ( v21 == 5 || v21 == 7 )
      {
        v22 = 8;
        if ( (v20 & 0x4000) != 0 )
          v22 = 13;
        if ( (v20 & 0x2000) != 0 && (*(_BYTE *)(a1 + 480) & 0x10) != 0 )
          v22 |= 2u;
      }
      v23 = *(_WORD *)(a1 + 152);
      *(_DWORD *)(a1 + 476) = v22;
      if ( v23 == 1 || v23 == 2 )
        sub_100977C0(a1, Source);
      if ( v30 == 0 || v30 == 70 || v30 == 80 )
      {
        v24 = *(__int16 *)(a1 + 112);
        if ( v24 >= 9 )
        {
          *(_WORD *)(a1 + 112) = 0;
          v25 = 0;
        }
        else
        {
          v25 = v24 + 1;
          *(_WORD *)(a1 + 112) = v25;
        }
        *(_DWORD *)(a1 + 4 * v25 + 72) = unknown_libname_126(v93);
        if ( v30 != 0 )
        {
          if ( v30 == 80 )
            return 70;
        }
        else
        {
          ++*(_DWORD *)(a1 + 116);
          unknown_libname_169(a1 + 128);
          *(_DWORD *)(a1 + 136) = 120;
          *(_DWORD *)(a1 + 140) = 0;
          unknown_libname_169(a1 + 136);
          *(_QWORD *)(a1 + 136) += *(unsigned int *)(a1 + 120);
        }
      }
      return v30;
    }
    return 66;
  }
  return result;
}
