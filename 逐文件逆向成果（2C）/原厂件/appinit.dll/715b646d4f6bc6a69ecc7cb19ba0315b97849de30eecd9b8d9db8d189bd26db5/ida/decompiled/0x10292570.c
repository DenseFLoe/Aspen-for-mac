int __stdcall sub_10292570(int a1, int a2)
{
  int v3; // eax
  void *v4; // esi
  int v5; // eax
  void *v6; // edi
  int (__stdcall *v7)(void *); // eax
  unsigned __int8 v8; // al
  int v9; // eax
  void *v10; // esi
  char Str[256]; // [esp+4h] [ebp-24Ch] BYREF
  char v12[4]; // [esp+104h] [ebp-14Ch] BYREF
  int v13; // [esp+108h] [ebp-148h]
  int v14; // [esp+10Ch] [ebp-144h]
  int v15; // [esp+110h] [ebp-140h]
  int v16; // [esp+114h] [ebp-13Ch]
  int v17; // [esp+118h] [ebp-138h]
  int v18; // [esp+11Ch] [ebp-134h]
  int v19; // [esp+120h] [ebp-130h]
  int v20; // [esp+124h] [ebp-12Ch]
  int v21; // [esp+128h] [ebp-128h]
  char v22[4]; // [esp+12Ch] [ebp-124h] BYREF
  int v23; // [esp+130h] [ebp-120h]
  int v24; // [esp+134h] [ebp-11Ch]
  int v25; // [esp+138h] [ebp-118h]
  int v26; // [esp+13Ch] [ebp-114h]
  int v27; // [esp+140h] [ebp-110h]
  int v28; // [esp+144h] [ebp-10Ch]
  int v29; // [esp+148h] [ebp-108h]
  int v30; // [esp+14Ch] [ebp-104h]
  char v31[4]; // [esp+150h] [ebp-100h] BYREF
  int v32; // [esp+154h] [ebp-FCh]
  int v33; // [esp+158h] [ebp-F8h]
  int v34; // [esp+15Ch] [ebp-F4h]
  int v35; // [esp+160h] [ebp-F0h]
  int v36; // [esp+164h] [ebp-ECh]
  int v37; // [esp+168h] [ebp-E8h]
  __int16 v38; // [esp+16Ch] [ebp-E4h]
  char v39; // [esp+16Eh] [ebp-E2h]
  char v40[4]; // [esp+170h] [ebp-E0h] BYREF
  int v41; // [esp+174h] [ebp-DCh]
  int v42; // [esp+178h] [ebp-D8h]
  int v43; // [esp+17Ch] [ebp-D4h]
  int v44; // [esp+180h] [ebp-D0h]
  int v45; // [esp+184h] [ebp-CCh]
  int v46; // [esp+188h] [ebp-C8h]
  char v47; // [esp+18Ch] [ebp-C4h]
  char SubStr[4]; // [esp+190h] [ebp-C0h] BYREF
  int v49; // [esp+194h] [ebp-BCh]
  int v50; // [esp+198h] [ebp-B8h]
  int v51; // [esp+19Ch] [ebp-B4h]
  int v52; // [esp+1A0h] [ebp-B0h]
  int v53; // [esp+1A4h] [ebp-ACh]
  __int16 v54; // [esp+1A8h] [ebp-A8h]
  char v55; // [esp+1AAh] [ebp-A6h]
  char v56[4]; // [esp+1ACh] [ebp-A4h] BYREF
  int v57; // [esp+1B0h] [ebp-A0h]
  int v58; // [esp+1B4h] [ebp-9Ch]
  int v59; // [esp+1B8h] [ebp-98h]
  int v60; // [esp+1BCh] [ebp-94h]
  int v61; // [esp+1C0h] [ebp-90h]
  char v62[4]; // [esp+1C4h] [ebp-8Ch] BYREF
  int v63; // [esp+1C8h] [ebp-88h]
  int v64; // [esp+1CCh] [ebp-84h]
  int v65; // [esp+1D0h] [ebp-80h]
  int v66; // [esp+1D4h] [ebp-7Ch]
  int v67; // [esp+1D8h] [ebp-78h]
  char v68[4]; // [esp+1DCh] [ebp-74h] BYREF
  int v69; // [esp+1E0h] [ebp-70h]
  int v70; // [esp+1E4h] [ebp-6Ch]
  int v71; // [esp+1E8h] [ebp-68h]
  int v72; // [esp+1ECh] [ebp-64h]
  char v73; // [esp+1F0h] [ebp-60h]
  char v74[4]; // [esp+1F4h] [ebp-5Ch] BYREF
  int v75; // [esp+1F8h] [ebp-58h]
  int v76; // [esp+1FCh] [ebp-54h]
  int v77; // [esp+200h] [ebp-50h]
  char v78; // [esp+204h] [ebp-4Ch]
  char v79[4]; // [esp+208h] [ebp-48h] BYREF
  int v80; // [esp+20Ch] [ebp-44h]
  int v81; // [esp+210h] [ebp-40h]
  __int16 v82; // [esp+214h] [ebp-3Ch]
  char v83[4]; // [esp+218h] [ebp-38h] BYREF
  int v84; // [esp+21Ch] [ebp-34h]
  __int16 v85; // [esp+220h] [ebp-30h]
  char v86; // [esp+222h] [ebp-2Eh]
  char v87[4]; // [esp+224h] [ebp-2Ch] BYREF
  int v88; // [esp+228h] [ebp-28h]
  __int16 v89; // [esp+22Ch] [ebp-24h]
  int v90; // [esp+230h] [ebp-20h] BYREF
  int v91; // [esp+234h] [ebp-1Ch] BYREF
  int v92; // [esp+238h] [ebp-18h]
  int v93; // [esp+23Ch] [ebp-14h]
  int v94; // [esp+240h] [ebp-10h] BYREF
  int v95; // [esp+244h] [ebp-Ch] BYREF
  int v96; // [esp+248h] [ebp-8h]

  *(_DWORD *)SubStr = 457251754;
  v49 = -2094403656;
  v50 = -537030935;
  v51 = 905943202;
  v52 = 2093169423;
  v53 = 127671036;
  v54 = -2324;
  v55 = -6;
  *(_DWORD *)v40 = -1102077413;
  v41 = 2023522389;
  v42 = -1006685931;
  v43 = -785828069;
  v44 = 134053617;
  v45 = 1694304234;
  v46 = 3933072;
  v47 = 86;
  *(_DWORD *)v62 = -2109540380;
  v63 = 120057650;
  v64 = 100495028;
  v65 = 2084261538;
  v66 = 1543345362;
  v67 = -395345260;
  *(_DWORD *)v68 = -1236837861;
  v69 = -2080510024;
  v70 = -537048855;
  v71 = 1543457200;
  v72 = 1274554115;
  v73 = 55;
  *(_DWORD *)v79 = -463674377;
  v80 = -2094663605;
  v81 = 88513714;
  v82 = -30907;
  *(_DWORD *)v31 = 458038198;
  v32 = 88487206;
  v33 = 100485353;
  v34 = 2029549249;
  v35 = 2083099863;
  v36 = 1530611452;
  v37 = 1652780036;
  v38 = -14904;
  v39 = -101;
  *(_DWORD *)v22 = -1535735068;
  v23 = 1680470007;
  v24 = 100503295;
  v25 = 100636346;
  v26 = 600282286;
  v27 = 128137695;
  v28 = -449920657;
  v29 = 1686356356;
  v30 = 96777602;
  *(_DWORD *)v87 = -464460860;
  v88 = -448386632;
  v89 = 19890;
  *(_DWORD *)v83 = 458300250;
  v84 = -1099198861;
  v85 = -25393;
  v86 = 54;
  *(_DWORD *)v56 = -2109540380;
  v57 = 2015883052;
  v58 = 589778385;
  v59 = 597463745;
  v60 = 2089174454;
  v61 = -784639488;
  *(_DWORD *)v74 = -1436852709;
  v75 = 120163955;
  v76 = 12491978;
  v77 = 2084304835;
  v78 = -47;
  *(_DWORD *)v12 = 1349687012;
  v13 = -783928012;
  v14 = -444184555;
  v15 = 2023402689;
  v16 = 2015961425;
  v17 = -540588326;
  v18 = -779896596;
  v19 = -1007117692;
  v20 = 2083434718;
  v21 = 1652787860;
  memset(Str, 0, 0xFEu);
  if ( dword_104E6870(a1, Str, 50) == 0 )
    return 1;
  sub_1027BF70((unsigned __int8 *)SubStr, nullptr, nullptr, 0);
  if ( strstr(Str, SubStr) != nullptr )
  {
    dword_104E6874(a1, 0);
    dword_104E6864(a1, 273, 104, 0);
    Sleep(0x32u);
    return 0;
  }
  sub_1027BF70((unsigned __int8 *)v40, nullptr, nullptr, 0);
  if ( strstr(Str, v40) != nullptr )
  {
    v90 = -1369484773;
    v91 = -549039771;
    v92 = 1683368370;
    LOBYTE(v93) = -10;
    v94 = 458300250;
    v95 = -1096577492;
    LOWORD(v96) = 12553;
    BYTE2(v96) = 6;
    sub_1027BF70((unsigned __int8 *)&v90, nullptr, nullptr, 0);
    sub_1027BF70((unsigned __int8 *)&v94, nullptr, nullptr, 0);
    v3 = dword_104E6868(a1, 0, &v90, &v94);
LABEL_6:
    v4 = (void *)v3;
    v5 = sub_10272360();
    if ( v4 != nullptr && v5 != 0 )
    {
      dword_104E6864(v4, 245, 0, 0);
      CloseHandle(v4);
    }
    Sleep(0x32u);
    return 0;
  }
  sub_1027BF70((unsigned __int8 *)v62, nullptr, nullptr, 0);
  if ( strstr(Str, v62) != nullptr )
  {
    v90 = -1369484773;
    v91 = 4645963;
    v92 = 812591540;
    LOBYTE(v93) = -4;
    v95 = 458562398;
    LOWORD(v96) = -24749;
    BYTE2(v96) = 70;
    sub_1027BF70((unsigned __int8 *)&v90, nullptr, nullptr, 0);
    sub_1027BF70((unsigned __int8 *)&v95, nullptr, nullptr, 0);
    v6 = (void *)dword_104E6868(a1, 0, &v90, &v95);
    v7 = (int (__stdcall *)(void *))sub_10272360();
    if ( v6 != nullptr && v7 != nullptr )
    {
      v8 = v7(v6);
      dword_104E6864(a1, 273, v8, 0);
      CloseHandle(v6);
    }
    Sleep(0x32u);
    return 0;
  }
  sub_1027BF70((unsigned __int8 *)v68, nullptr, nullptr, 0);
  if ( strstr(Str, v68) != nullptr )
  {
LABEL_34:
    sub_10292460(a1);
    return 0;
  }
  sub_1027BF70((unsigned __int8 *)v79, nullptr, nullptr, 0);
  if ( strstr(Str, v79) != nullptr )
  {
    v91 = 458300250;
    v92 = -1091006924;
    LOWORD(v93) = 10751;
    BYTE2(v93) = -56;
    v94 = -464460860;
    v95 = -1018819953;
    LOWORD(v96) = 12726;
    sub_1027BF70((unsigned __int8 *)&v91, nullptr, nullptr, 0);
    sub_1027BF70((unsigned __int8 *)&v94, nullptr, nullptr, 0);
    sub_102923F0(a1, (int)&v91, (int)&v94, 1);
    Sleep(0x32u);
    return 0;
  }
  sub_1027BF70((unsigned __int8 *)v31, nullptr, nullptr, 0);
  if ( strstr(Str, v31) != nullptr )
  {
    v95 = -1091006924;
    LOWORD(v96) = 10751;
    BYTE2(v96) = -56;
LABEL_21:
    v94 = 458300250;
    v91 = 458300250;
    v92 = -1096577492;
    LOWORD(v93) = 12553;
    BYTE2(v93) = 6;
    sub_1027BF70((unsigned __int8 *)&v94, nullptr, nullptr, 0);
    sub_1027BF70((unsigned __int8 *)&v91, nullptr, nullptr, 0);
    v3 = dword_104E6868(a1, 0, &v94, &v91);
    goto LABEL_6;
  }
  sub_1027BF70((unsigned __int8 *)v22, nullptr, nullptr, 0);
  if ( strstr(Str, v22) != nullptr )
  {
    v91 = 458300250;
    v92 = -1091006924;
    LOWORD(v93) = 10751;
    BYTE2(v93) = -56;
    v94 = -1637949981;
    v95 = 1692135297;
    v96 = 1174816815;
    sub_1027BF70((unsigned __int8 *)&v91, nullptr, nullptr, 0);
    sub_1027BF70((unsigned __int8 *)&v94, nullptr, nullptr, 0);
    v3 = dword_104E6868(a1, 0, &v91, &v94);
    goto LABEL_6;
  }
  sub_1027BF70((unsigned __int8 *)v87, nullptr, nullptr, 0);
  if ( strstr(Str, v87) == nullptr )
  {
    sub_1027BF70((unsigned __int8 *)v83, nullptr, nullptr, 0);
    if ( strstr(Str, v83) == nullptr )
    {
      sub_1027BF70((unsigned __int8 *)v56, nullptr, nullptr, 0);
      if ( strstr(Str, v56) != nullptr )
      {
        v91 = 458300250;
        v92 = -1091006924;
        LOWORD(v93) = 10751;
        BYTE2(v93) = -56;
        v94 = -464460860;
        v95 = -1018819953;
        LOWORD(v96) = 12726;
        sub_1027BF70((unsigned __int8 *)&v91, nullptr, nullptr, 0);
        sub_1027BF70((unsigned __int8 *)&v94, nullptr, nullptr, 0);
        v3 = dword_104E6868(a1, 0, &v91, &v94);
        goto LABEL_6;
      }
      sub_1027BF70((unsigned __int8 *)v74, nullptr, nullptr, 0);
      if ( strstr(Str, v74) != nullptr )
      {
        v95 = -1091029664;
        LOWORD(v96) = -28983;
        BYTE2(v96) = -10;
        goto LABEL_21;
      }
      sub_1027BF70((unsigned __int8 *)v12, nullptr, nullptr, 0);
      if ( strstr(Str, v12) != nullptr )
      {
        v91 = -1637949981;
        v92 = 10284852;
        v93 = 821456634;
        v94 = -1571596773;
        v95 = -444862509;
        LOBYTE(v96) = -78;
        sub_1027BF70((unsigned __int8 *)&v91, nullptr, nullptr, 0);
        sub_1027BF70((unsigned __int8 *)&v94, nullptr, nullptr, 0);
        v3 = dword_104E6868(a1, 0, &v91, &v94);
        goto LABEL_6;
      }
      return 1;
    }
    goto LABEL_34;
  }
  v90 = -1973761564;
  v91 = 893800860;
  v92 = -1020843729;
  v93 = 1000097782;
  v95 = 458562398;
  LOWORD(v96) = -24749;
  BYTE2(v96) = 70;
  sub_1027BF70((unsigned __int8 *)&v90, nullptr, nullptr, 0);
  sub_1027BF70((unsigned __int8 *)&v95, nullptr, nullptr, 0);
  v9 = dword_104E6868(a1, 0, &v90, &v95);
  v10 = (void *)v9;
  if ( v9 == 0 )
    return 0;
  dword_104E6864(v9, 513, 0, 0);
  dword_104E6864(v10, 514, 0, 0);
  dword_104E6864(v10, 513, 0, 0);
  dword_104E6864(v10, 514, 0, 0);
  Sleep(0x32u);
  CloseHandle(v10);
  return 0;
}
