int __thiscall sub_1020B3C0(size_t *this, _DWORD *a2, int a3, int a4, int a5, size_t Size, unsigned int a7)
{
  _DWORD *v8; // esi
  size_t *v9; // eax
  size_t *v10; // eax
  size_t *v11; // eax
  size_t *v12; // eax
  size_t *v13; // eax
  bool v14; // cf
  void *v15; // ecx
  size_t *v16; // eax
  size_t *v17; // eax
  _DWORD **v18; // eax
  size_t *v19; // eax
  void *v20; // edx
  int v21; // ecx
  void *v22; // edx
  int v23; // ecx
  void *v24; // edx
  int v25; // ecx
  void *v26; // edx
  size_t v27; // ecx
  void *v28; // edx
  int v29; // ecx
  void *v30; // edx
  unsigned int v31; // ecx
  void *v32; // edx
  int v33; // ecx
  void *v34; // edx
  unsigned int v35; // ecx
  void *v36; // edx
  unsigned int v37; // ecx
  void *v38; // ecx
  void **v39; // eax
  size_t v40; // edi
  char *v41; // edx
  void **v42; // eax
  size_t *v43; // eax
  void *v44; // edx
  int v45; // ecx
  void **v46; // eax
  size_t *v47; // eax
  void **v48; // eax
  size_t *v49; // eax
  void *v50; // edx
  int v51; // ecx
  void *v52; // edx
  unsigned int v53; // ecx
  void **v54; // ecx
  void *v55; // eax
  size_t v56; // edi
  void **v57; // ecx
  void *v58; // eax
  size_t v59; // edi
  char *v60; // edx
  int result; // eax
  void *v62; // eax
  size_t v63; // ecx
  char *v64; // edx
  void *v65; // eax
  int v66; // ecx
  char *v67; // edx
  _BYTE *v68; // edx
  unsigned int v69; // ecx
  __int128 v70; // [esp-30h] [ebp-18Ch]
  __int128 v71; // [esp-18h] [ebp-174h] BYREF
  unsigned __int64 v72; // [esp-8h] [ebp-164h]
  void *v73; // [esp+Ch] [ebp-150h]
  void *v74; // [esp+10h] [ebp-14Ch]
  size_t v75; // [esp+14h] [ebp-148h]
  size_t *v76; // [esp+18h] [ebp-144h]
  void *Src; // [esp+1Ch] [ebp-140h]
  void *v78; // [esp+20h] [ebp-13Ch]
  void *v79; // [esp+24h] [ebp-138h]
  int v80; // [esp+28h] [ebp-134h]
  void *v81[5]; // [esp+2Ch] [ebp-130h] BYREF
  unsigned int v82; // [esp+40h] [ebp-11Ch]
  void *v83[5]; // [esp+44h] [ebp-118h] BYREF
  unsigned int v84; // [esp+58h] [ebp-104h]
  void *v85[5]; // [esp+5Ch] [ebp-100h] BYREF
  unsigned int v86; // [esp+70h] [ebp-ECh]
  void *v87[4]; // [esp+74h] [ebp-E8h] BYREF
  __int64 v88; // [esp+84h] [ebp-D8h]
  void *v89[4]; // [esp+8Ch] [ebp-D0h] BYREF
  __int64 v90; // [esp+9Ch] [ebp-C0h]
  void *Block[4]; // [esp+A4h] [ebp-B8h] BYREF
  __int64 v92; // [esp+B4h] [ebp-A8h]
  void *v93[4]; // [esp+BCh] [ebp-A0h] BYREF
  __int64 v94; // [esp+CCh] [ebp-90h]
  struct _SYSTEMTIME SystemTime; // [esp+D4h] [ebp-88h] BYREF
  void *v96[4]; // [esp+E4h] [ebp-78h] BYREF
  size_t v97[2]; // [esp+F4h] [ebp-68h]
  void *v98[4]; // [esp+FCh] [ebp-60h] BYREF
  __int64 v99; // [esp+10Ch] [ebp-50h]
  void *v100[4]; // [esp+114h] [ebp-48h] BYREF
  size_t v101[2]; // [esp+124h] [ebp-38h]
  char v102[32]; // [esp+12Ch] [ebp-30h] BYREF
  int v103; // [esp+158h] [ebp-4h]

  v76 = this;
  v103 = 0;
  GetLocalTime(&SystemTime);
  sub_1020DAB0(
    v102,
    "%d-%02d-%02d %02d:%02d:%02d:%03d",
    SystemTime.wYear,
    SystemTime.wMonth,
    SystemTime.wDay,
    SystemTime.wHour,
    SystemTime.wMinute,
    SystemTime.wSecond,
    SystemTime.wMilliseconds);
  v8 = (_DWORD *)sub_102162F0(v85);
  LOBYTE(v103) = 1;
  v9 = (size_t *)sub_10215CA0(v81, DWORD2(v70));
  LOBYTE(v103) = 2;
  v10 = sub_10200730(v9, (void *)"|", 1u);
  *(_OWORD *)v93 = *(_OWORD *)v10;
  v94 = *((_QWORD *)v10 + 2);
  v10[4] = 0;
  v10[5] = 15;
  *(_BYTE *)v10 = 0;
  LOBYTE(v103) = 3;
  sub_101F83F0((char *)v83, v80, v93, v8);
  LOBYTE(v103) = 4;
  v11 = sub_10200730((size_t *)v83, (void *)"|", 1u);
  v98[0] = nullptr;
  v99 = 0;
  *(_OWORD *)v98 = *(_OWORD *)v11;
  v99 = *((_QWORD *)v11 + 2);
  v11[4] = 0;
  v11[5] = 15;
  *(_BYTE *)v11 = 0;
  LOBYTE(v103) = 5;
  v12 = sub_10200730((size_t *)v98, v102, strlen(v102));
  v100[0] = nullptr;
  v101[0] = 0;
  v101[1] = 0;
  *(_OWORD *)v100 = *(_OWORD *)v12;
  *(_QWORD *)v101 = *((_QWORD *)v12 + 2);
  v12[4] = 0;
  v12[5] = 15;
  *(_BYTE *)v12 = 0;
  LOBYTE(v103) = 6;
  v13 = sub_10200730((size_t *)v100, (void *)"|", 1u);
  v87[0] = nullptr;
  v88 = 0;
  *(_OWORD *)v87 = *(_OWORD *)v13;
  v88 = *((_QWORD *)v13 + 2);
  v13[4] = 0;
  v13[5] = 15;
  *(_BYTE *)v13 = 0;
  v14 = *(this + 7) < 0x10;
  v15 = this + 2;
  LOBYTE(v103) = 7;
  if ( !v14 )
    v15 = (void *)*(this + 2);
  v16 = sub_10200730((size_t *)v87, v15, *(this + 6));
  v89[0] = nullptr;
  v90 = 0;
  *(_OWORD *)v89 = *(_OWORD *)v16;
  v90 = *((_QWORD *)v16 + 2);
  v16[4] = 0;
  v16[5] = 15;
  *(_BYTE *)v16 = 0;
  LOBYTE(v103) = 8;
  v17 = sub_10200730((size_t *)v89, (void *)"|", 1u);
  Block[0] = nullptr;
  v92 = 0;
  *(_OWORD *)Block = *(_OWORD *)v17;
  v92 = *((_QWORD *)v17 + 2);
  v17[4] = 0;
  v17[5] = 15;
  *(_BYTE *)v17 = 0;
  v18 = &a2;
  HIDWORD(v72) = Size;
  if ( a7 >= 0x10 )
    v18 = (_DWORD **)a2;
  LOBYTE(v103) = 9;
  v19 = sub_10200730((size_t *)Block, v18, HIDWORD(v72));
  *(_OWORD *)v96 = *(_OWORD *)v19;
  *(_QWORD *)v97 = *((_QWORD *)v19 + 2);
  v19[4] = 0;
  v19[5] = 15;
  *(_BYTE *)v19 = 0;
  LOBYTE(v103) = 11;
  if ( HIDWORD(v92) >= 0x10 )
  {
    v20 = Block[0];
    v21 = HIDWORD(v92) + 1;
    if ( (unsigned int)(HIDWORD(v92) + 1) >= 0x1000 )
    {
      v20 = *((void **)Block[0] - 1);
      v21 = HIDWORD(v92) + 36;
      if ( (unsigned int)((char *)Block[0] - (char *)v20 - 4) > 0x1F )
        goto LABEL_97;
    }
    HIDWORD(v72) = v21;
    operator delete(v20);
  }
  v92 = 0xF00000000LL;
  LOBYTE(Block[0]) = 0;
  LOBYTE(v103) = 12;
  if ( HIDWORD(v90) >= 0x10 )
  {
    v22 = v89[0];
    v23 = HIDWORD(v90) + 1;
    if ( (unsigned int)(HIDWORD(v90) + 1) >= 0x1000 )
    {
      v22 = *((void **)v89[0] - 1);
      v23 = HIDWORD(v90) + 36;
      if ( (unsigned int)((char *)v89[0] - (char *)v22 - 4) > 0x1F )
        goto LABEL_97;
    }
    HIDWORD(v72) = v23;
    operator delete(v22);
  }
  v90 = 0xF00000000LL;
  LOBYTE(v89[0]) = 0;
  LOBYTE(v103) = 13;
  if ( HIDWORD(v88) >= 0x10 )
  {
    v24 = v87[0];
    v25 = HIDWORD(v88) + 1;
    if ( (unsigned int)(HIDWORD(v88) + 1) >= 0x1000 )
    {
      v24 = *((void **)v87[0] - 1);
      v25 = HIDWORD(v88) + 36;
      if ( (unsigned int)((char *)v87[0] - (char *)v24 - 4) > 0x1F )
        goto LABEL_97;
    }
    HIDWORD(v72) = v25;
    operator delete(v24);
  }
  v88 = 0xF00000000LL;
  LOBYTE(v87[0]) = 0;
  LOBYTE(v103) = 14;
  if ( v101[1] >= 0x10 )
  {
    v26 = v100[0];
    v27 = v101[1] + 1;
    if ( v101[1] + 1 >= 0x1000 )
    {
      v26 = *((void **)v100[0] - 1);
      v27 = v101[1] + 36;
      if ( (unsigned int)((char *)v100[0] - (char *)v26 - 4) > 0x1F )
        goto LABEL_97;
    }
    HIDWORD(v72) = v27;
    operator delete(v26);
  }
  v101[0] = 0;
  v101[1] = 15;
  LOBYTE(v100[0]) = 0;
  LOBYTE(v103) = 15;
  if ( HIDWORD(v99) >= 0x10 )
  {
    v28 = v98[0];
    v29 = HIDWORD(v99) + 1;
    if ( (unsigned int)(HIDWORD(v99) + 1) >= 0x1000 )
    {
      v28 = *((void **)v98[0] - 1);
      v29 = HIDWORD(v99) + 36;
      if ( (unsigned int)((char *)v98[0] - (char *)v28 - 4) > 0x1F )
        goto LABEL_97;
    }
    HIDWORD(v72) = v29;
    operator delete(v28);
  }
  v99 = 0xF00000000LL;
  LOBYTE(v98[0]) = 0;
  LOBYTE(v103) = 16;
  if ( v84 >= 0x10 )
  {
    v30 = v83[0];
    v31 = v84 + 1;
    if ( v84 + 1 >= 0x1000 )
    {
      v30 = *((void **)v83[0] - 1);
      v31 = v84 + 36;
      if ( (unsigned int)((char *)v83[0] - (char *)v30 - 4) > 0x1F )
        goto LABEL_97;
    }
    HIDWORD(v72) = v31;
    operator delete(v30);
  }
  v83[4] = nullptr;
  v84 = 15;
  LOBYTE(v83[0]) = 0;
  LOBYTE(v103) = 17;
  if ( HIDWORD(v94) >= 0x10 )
  {
    v32 = v93[0];
    v33 = HIDWORD(v94) + 1;
    if ( (unsigned int)(HIDWORD(v94) + 1) >= 0x1000 )
    {
      v32 = *((void **)v93[0] - 1);
      v33 = HIDWORD(v94) + 36;
      if ( (unsigned int)((char *)v93[0] - (char *)v32 - 4) > 0x1F )
        goto LABEL_97;
    }
    HIDWORD(v72) = v33;
    operator delete(v32);
  }
  LOBYTE(v103) = 18;
  if ( v82 >= 0x10 )
  {
    v34 = v81[0];
    v35 = v82 + 1;
    if ( v82 + 1 >= 0x1000 )
    {
      v34 = *((void **)v81[0] - 1);
      v35 = v82 + 36;
      if ( (unsigned int)((char *)v81[0] - (char *)v34 - 4) > 0x1F )
        goto LABEL_97;
    }
    HIDWORD(v72) = v35;
    operator delete(v34);
  }
  v81[4] = nullptr;
  v82 = 15;
  LOBYTE(v81[0]) = 0;
  LOBYTE(v103) = 19;
  if ( v86 >= 0x10 )
  {
    v36 = v85[0];
    v37 = v86 + 1;
    if ( v86 + 1 >= 0x1000 )
    {
      v36 = *((void **)v85[0] - 1);
      v37 = v86 + 36;
      if ( (unsigned int)((char *)v85[0] - (char *)v36 - 4) > 0x1F )
LABEL_97:
        _invalid_parameter_noinfo_noreturn();
    }
    HIDWORD(v72) = v37;
    operator delete(v36);
  }
  v38 = (void *)v97[0];
  v39 = v96;
  v85[4] = nullptr;
  v86 = 15;
  if ( v97[1] >= 0x10 )
    v39 = (void **)v96[0];
  LOBYTE(v85[0]) = 0;
  LODWORD(v71) = 0;
  v72 = 0;
  Src = v39;
  v78 = (void *)v97[0];
  if ( v97[0] >= 0x10 )
  {
    v40 = v97[0] | 0xF;
    if ( (v97[0] | 0xF) > 0x7FFFFFFF )
      v40 = 0x7FFFFFFF;
    LODWORD(v71) = sub_10200510(v40 + 1);
    memmove((void *)v71, Src, (size_t)v78 + 1);
    v38 = v78;
  }
  else
  {
    v40 = 15;
    v71 = *(_OWORD *)v39;
  }
  v41 = &aSlmlogAppinitL_0[(char)sub_1020BF60((LPCSTR)v71, SDWORD1(v71), SDWORD2(v71), SHIDWORD(v71), (int)v38, v40)];
  LODWORD(v71) = 0;
  v72 = 0xF00000000LL;
  std::string::assign(&v71, v41, strlen(v41));
  sub_10217C80(v71, SDWORD1(v71), SDWORD2(v71), SHIDWORD(v71), v72);
  if ( dword_103D71BC == 0x7FFFFFFF )
    unknown_libname_19();
  v42 = &qword_103D71AC;
  HIDWORD(v72) = 1;
  if ( (unsigned int)dword_103D71C0 >= 0x10 )
    v42 = (void **)qword_103D71AC;
  sub_101F8580((char *)v93, v80, (int)&qword_103D71AC, v42, dword_103D71BC, (void *)"_", HIDWORD(v72));
  LOBYTE(v103) = 20;
  v43 = sub_10200730((size_t *)v93, v102, strlen(v102));
  *(_OWORD *)v100 = *(_OWORD *)v43;
  *(_QWORD *)v101 = *((_QWORD *)v43 + 2);
  v43[4] = 0;
  v43[5] = 15;
  *(_BYTE *)v43 = 0;
  LOBYTE(v103) = 22;
  if ( HIDWORD(v94) >= 0x10 )
  {
    v44 = v93[0];
    v45 = HIDWORD(v94) + 1;
    if ( (unsigned int)(HIDWORD(v94) + 1) >= 0x1000 )
    {
      v44 = *((void **)v93[0] - 1);
      v45 = HIDWORD(v94) + 36;
      if ( (unsigned int)((char *)v93[0] - (char *)v44 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    HIDWORD(v72) = v45;
    operator delete(v44);
  }
  v94 = 0xF00000000LL;
  LOBYTE(v93[0]) = 0;
  sub_10209E20(v96);
  if ( 0x7FFFFFFF - v101[0] < 0x18 )
    unknown_libname_19();
  v46 = v100;
  HIDWORD(v72) = v101[0];
  if ( v101[1] >= 0x10 )
    v46 = (void **)v100[0];
  sub_101F8580((char *)v85, v80, (int)v100, "SLMLOG:appinit KeyName: ", 0x18u, v46, HIDWORD(v72));
  LOBYTE(v103) = 23;
  v47 = sub_10200730((size_t *)v85, ", keyValue:", 0xBu);
  v98[0] = nullptr;
  v99 = 0;
  *(_OWORD *)v98 = *(_OWORD *)v47;
  v99 = *((_QWORD *)v47 + 2);
  v47[4] = 0;
  v47[5] = 15;
  *(_BYTE *)v47 = 0;
  LOBYTE(v103) = 24;
  v48 = v96;
  v80 = (int)&v71;
  if ( v97[1] >= 0x10 )
    v48 = (void **)v96[0];
  v49 = sub_10200730((size_t *)v98, v48, v97[0]);
  LODWORD(v71) = 0;
  v72 = 0;
  v71 = *(_OWORD *)v49;
  v72 = *((_QWORD *)v49 + 2);
  v49[4] = 0;
  v49[5] = 15;
  *(_BYTE *)v49 = 0;
  sub_10217C80(v71, SDWORD1(v71), SDWORD2(v71), SHIDWORD(v71), v72);
  LOBYTE(v103) = 23;
  if ( HIDWORD(v99) >= 0x10 )
  {
    v50 = v98[0];
    v51 = HIDWORD(v99) + 1;
    if ( (unsigned int)(HIDWORD(v99) + 1) >= 0x1000 )
    {
      v50 = *((void **)v98[0] - 1);
      v51 = HIDWORD(v99) + 36;
      if ( (unsigned int)((char *)v98[0] - (char *)v50 - 4) > 0x1F )
        goto LABEL_101;
    }
    HIDWORD(v72) = v51;
    operator delete(v50);
  }
  v99 = 0xF00000000LL;
  LOBYTE(v98[0]) = 0;
  LOBYTE(v103) = 22;
  if ( v86 >= 0x10 )
  {
    v52 = v85[0];
    v53 = v86 + 1;
    if ( v86 + 1 >= 0x1000 )
    {
      v52 = *((void **)v85[0] - 1);
      v53 = v86 + 36;
      if ( (unsigned int)((char *)v85[0] - (char *)v52 - 4) > 0x1F )
LABEL_101:
        _invalid_parameter_noinfo_noreturn();
    }
    HIDWORD(v72) = v53;
    operator delete(v52);
  }
  v54 = v96;
  v80 = v97[1];
  v73 = &v71;
  if ( v97[1] >= 0x10 )
    v54 = (void **)v96[0];
  v78 = v96[0];
  v55 = (void *)v97[0];
  Src = v54;
  LODWORD(v71) = 0;
  v72 = 0;
  v79 = (void *)v97[0];
  if ( v97[0] >= 0x10 )
  {
    v56 = v97[0] | 0xF;
    if ( (v97[0] | 0xF) > 0x7FFFFFFF )
      v56 = 0x7FFFFFFF;
    LODWORD(v71) = sub_10200510(v56 + 1);
    memmove((void *)v71, Src, (size_t)v79 + 1);
    v55 = v79;
  }
  else
  {
    v56 = 15;
    v71 = *(_OWORD *)v54;
  }
  v72 = __PAIR64__(v56, (unsigned int)v55);
  v57 = v100;
  v75 = v101[1];
  if ( v101[1] >= 0x10 )
    v57 = (void **)v100[0];
  v79 = v100[0];
  v58 = (void *)v101[0];
  LOBYTE(v103) = 25;
  v74 = v57;
  Src = (void *)v101[0];
  if ( v101[0] >= 0x10 )
  {
    v59 = v101[0] | 0xF;
    if ( (v101[0] | 0xF) > 0x7FFFFFFF )
      v59 = 0x7FFFFFFF;
    LODWORD(v70) = sub_10200510(v59 + 1);
    memmove((void *)v70, v74, (size_t)Src + 1);
    v58 = Src;
  }
  else
  {
    v59 = 15;
    v70 = *(_OWORD *)v57;
  }
  LOBYTE(v103) = 22;
  v60 = &aSlmlogAppinitR[(char)sub_1020C5E0(
                                 (LPCSTR)v70,
                                 SDWORD1(v70),
                                 SDWORD2(v70),
                                 SHIDWORD(v70),
                                 (int)v58,
                                 v59,
                                 (BYTE *)v71,
                                 SDWORD1(v71),
                                 SDWORD2(v71),
                                 SHIDWORD(v71),
                                 v72,
                                 SHIDWORD(v72))];
  LODWORD(v71) = 0;
  v72 = 0xF00000000LL;
  std::string::assign(&v71, v60, strlen(v60));
  result = sub_10217C80(v71, SDWORD1(v71), SDWORD2(v71), SHIDWORD(v71), v72);
  if ( v75 >= 0x10 )
  {
    v62 = v79;
    v63 = v75 + 1;
    if ( v75 + 1 >= 0x1000 )
    {
      v63 = v75 + 36;
      v64 = (char *)v79 - *((_DWORD *)v79 - 1);
      v79 = *((void **)v79 - 1);
      if ( (unsigned int)(v64 - 4) > 0x1F )
        goto LABEL_102;
      v62 = v79;
    }
    HIDWORD(v72) = v63;
    result = operator delete(v62);
  }
  if ( (unsigned int)v80 >= 0x10 )
  {
    v65 = v78;
    v66 = v80 + 1;
    if ( (unsigned int)(v80 + 1) >= 0x1000 )
    {
      v66 = v80 + 36;
      v67 = (char *)v78 - *((_DWORD *)v78 - 1);
      v78 = *((void **)v78 - 1);
      if ( (unsigned int)(v67 - 4) > 0x1F )
        goto LABEL_102;
      v65 = v78;
    }
    HIDWORD(v72) = v66;
    result = operator delete(v65);
  }
  if ( a7 < 0x10 )
    return result;
  v68 = a2;
  v69 = a7 + 1;
  if ( a7 + 1 >= 0x1000 )
  {
    v68 = (_BYTE *)*(a2 - 1);
    v69 = a7 + 36;
    if ( (unsigned int)((char *)a2 - v68 - 4) > 0x1F )
LABEL_102:
      _invalid_parameter_noinfo_noreturn();
  }
  HIDWORD(v72) = v69;
  return operator delete(v68);
}
