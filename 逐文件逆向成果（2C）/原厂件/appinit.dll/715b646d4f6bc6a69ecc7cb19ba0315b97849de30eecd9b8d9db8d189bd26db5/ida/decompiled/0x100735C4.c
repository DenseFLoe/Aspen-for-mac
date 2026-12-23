int __cdecl sub_100735C4(
        int a1,
        char *a2,
        char *a3,
        char *a4,
        int a5,
        int *a6,
        int *a7,
        int *a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        void *Src)
{
  int v14; // edi
  char *v15; // ebx
  int v16; // ebp
  int v17; // esi
  int v18; // eax
  int v19; // eax
  int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // edi
  char *v23; // esi
  char *v24; // esi
  char *v25; // esi
  char *v26; // esi
  char *v27; // esi
  int v28; // eax
  int v29; // esi
  int v30; // edx
  int v31; // eax
  int v32; // eax
  unsigned int v33; // esi
  int v34; // eax
  int v35; // esi
  int v37; // esi
  int v38; // eax
  int v39; // esi
  int v40; // eax
  int v41; // edi
  int v42; // eax
  void **v43; // esi
  int v44; // edi
  int v45; // edx
  int v46; // esi
  _DWORD *v47; // eax
  int v48; // eax
  unsigned int v49; // edi
  _DWORD *v50; // esi
  int v51; // eax
  int v52; // edx
  char *v53; // esi
  int v54; // eax
  int v55; // eax
  int v56; // esi
  int v57; // eax
  int v58; // edx
  bool v59; // zf
  int v60; // edi
  int v61; // eax
  int v62; // edi
  int v63; // esi
  _DWORD *v64; // eax
  int v65; // ebx
  int v66; // esi
  int v67; // ebp
  int v68; // ecx
  int v69; // eax
  int v70; // eax
  int v71; // eax
  int v72; // ecx
  int v73; // ecx
  int v74; // edx
  int v75; // esi
  int v76; // eax
  int v77; // edx
  int *v78; // eax
  int v79; // edi
  int v80; // esi
  void *v81; // eax
  void *v82; // eax
  int *v83; // ecx
  int v84; // edi
  int v85; // eax
  int v86; // eax
  __int64 v87; // rax
  char *v88; // eax
  int v89; // eax
  int v90; // eax
  int v91; // esi
  int v92; // eax
  int v93; // eax
  int v94; // esi
  int v95; // eax
  int v96; // eax
  int v97; // esi
  int v98; // eax
  int v99; // eax
  int v100; // eax
  int v101; // eax
  int v102; // eax
  int v103; // eax
  _DWORD *v104; // eax
  int v105; // esi
  int v106; // eax
  int v107; // eax
  int v108; // eax
  int v109; // ecx
  int v110; // edi
  char *v111; // edi
  const char *v112; // eax
  int v113; // eax
  int v114; // esi
  int v115; // eax
  int v116; // esi
  int v117; // eax
  int v118; // edi
  int v119; // ebx
  const char *v120; // esi
  int v121; // eax
  int v122; // ecx
  int v123; // eax
  int v124; // eax
  int v125[80]; // [esp-13Ch] [ebp-1ED0h]
  int v126[80]; // [esp-13Ch] [ebp-1ED0h]
  int v127; // [esp-60h] [ebp-1DF4h]
  int v128; // [esp-60h] [ebp-1DF4h]
  int v129; // [esp-5Ch] [ebp-1DF0h]
  int v130; // [esp-5Ch] [ebp-1DF0h]
  int v131; // [esp-58h] [ebp-1DECh]
  int v132; // [esp-58h] [ebp-1DECh]
  int v133; // [esp-54h] [ebp-1DE8h]
  int v134; // [esp-54h] [ebp-1DE8h]
  int v135; // [esp-50h] [ebp-1DE4h]
  int v136; // [esp-50h] [ebp-1DE4h]
  int v137; // [esp-4Ch] [ebp-1DE0h]
  int v138; // [esp-4Ch] [ebp-1DE0h]
  int v139; // [esp-48h] [ebp-1DDCh]
  int v140; // [esp-48h] [ebp-1DDCh]
  int v141; // [esp-44h] [ebp-1DD8h]
  int v142; // [esp-44h] [ebp-1DD8h]
  int v143; // [esp-40h] [ebp-1DD4h]
  int v144; // [esp-40h] [ebp-1DD4h]
  int v145; // [esp-3Ch] [ebp-1DD0h]
  char *v146; // [esp-38h] [ebp-1DCCh]
  char *v147; // [esp-34h] [ebp-1DC8h]
  int v148; // [esp-30h] [ebp-1DC4h]
  int v149; // [esp-30h] [ebp-1DC4h]
  int v150; // [esp-2Ch] [ebp-1DC0h]
  int v151; // [esp-2Ch] [ebp-1DC0h]
  int v152; // [esp-2Ch] [ebp-1DC0h]
  int v153; // [esp-24h] [ebp-1DB8h]
  int v154; // [esp-24h] [ebp-1DB8h]
  int v155; // [esp-1Ch] [ebp-1DB0h]
  int v156; // [esp-18h] [ebp-1DACh]
  const char *v157; // [esp-14h] [ebp-1DA8h]
  int v158; // [esp-14h] [ebp-1DA8h]
  const char *v159; // [esp-14h] [ebp-1DA8h]
  int v160; // [esp-14h] [ebp-1DA8h]
  int v161; // [esp-10h] [ebp-1DA4h]
  const char *v162; // [esp-10h] [ebp-1DA4h]
  int v163; // [esp-10h] [ebp-1DA4h]
  int v164; // [esp-10h] [ebp-1DA4h]
  int v165; // [esp-Ch] [ebp-1DA0h]
  int v166; // [esp-8h] [ebp-1D9Ch]
  int v167; // [esp-8h] [ebp-1D9Ch]
  int v168; // [esp-8h] [ebp-1D9Ch]
  const char *v169; // [esp-4h] [ebp-1D98h]
  const char *v170; // [esp-4h] [ebp-1D98h]
  int v171; // [esp-4h] [ebp-1D98h]
  const char *v172; // [esp-4h] [ebp-1D98h]
  const char *v173; // [esp-4h] [ebp-1D98h]
  int v174; // [esp-4h] [ebp-1D98h]
  int v175; // [esp-4h] [ebp-1D98h]
  int v176; // [esp-4h] [ebp-1D98h]
  int v177; // [esp-4h] [ebp-1D98h]
  int v178; // [esp-4h] [ebp-1D98h]
  const char *v179; // [esp+0h] [ebp-1D94h]
  int v180; // [esp+0h] [ebp-1D94h]
  char *v181; // [esp+0h] [ebp-1D94h]
  int v183; // [esp+0h] [ebp-1D94h]
  int v184; // [esp+0h] [ebp-1D94h]
  int v185; // [esp+0h] [ebp-1D94h]
  char *v186; // [esp+0h] [ebp-1D94h]
  char *v187; // [esp+0h] [ebp-1D94h]
  char *v188; // [esp+0h] [ebp-1D94h]
  const char *v189; // [esp+0h] [ebp-1D94h]
  int v190; // [esp+14h] [ebp-1D80h] BYREF
  int v191; // [esp+18h] [ebp-1D7Ch] BYREF
  int v192; // [esp+1Ch] [ebp-1D78h] BYREF
  int v193; // [esp+20h] [ebp-1D74h] BYREF
  int v194; // [esp+24h] [ebp-1D70h]
  int v195; // [esp+28h] [ebp-1D6Ch]
  int v196; // [esp+2Ch] [ebp-1D68h]
  int v197; // [esp+30h] [ebp-1D64h]
  int v198; // [esp+34h] [ebp-1D60h] BYREF
  int v199; // [esp+38h] [ebp-1D5Ch]
  int v200; // [esp+3Ch] [ebp-1D58h]
  int v201; // [esp+40h] [ebp-1D54h] BYREF
  int v202; // [esp+44h] [ebp-1D50h] BYREF
  int v203; // [esp+48h] [ebp-1D4Ch]
  __int64 v204; // [esp+4Ch] [ebp-1D48h]
  int v205; // [esp+54h] [ebp-1D40h]
  int v206; // [esp+58h] [ebp-1D3Ch]
  int v207; // [esp+5Ch] [ebp-1D38h]
  int v208; // [esp+60h] [ebp-1D34h]
  int v209; // [esp+64h] [ebp-1D30h]
  int v210; // [esp+68h] [ebp-1D2Ch]
  int v211; // [esp+6Ch] [ebp-1D28h]
  int v212; // [esp+70h] [ebp-1D24h] BYREF
  int v213; // [esp+74h] [ebp-1D20h]
  int v214; // [esp+78h] [ebp-1D1Ch]
  int v215; // [esp+7Ch] [ebp-1D18h]
  char *v216; // [esp+80h] [ebp-1D14h]
  int v217; // [esp+84h] [ebp-1D10h] BYREF
  int v218; // [esp+88h] [ebp-1D0Ch] BYREF
  char *v219; // [esp+8Ch] [ebp-1D08h]
  int v220; // [esp+90h] [ebp-1D04h] BYREF
  char *v221; // [esp+94h] [ebp-1D00h]
  int v222; // [esp+98h] [ebp-1CFCh]
  int v223; // [esp+9Ch] [ebp-1CF8h] BYREF
  int v224; // [esp+A0h] [ebp-1CF4h] BYREF
  int v225; // [esp+A4h] [ebp-1CF0h]
  _DWORD *v226; // [esp+A8h] [ebp-1CECh]
  __int64 v227; // [esp+ACh] [ebp-1CE8h] BYREF
  int v228; // [esp+B4h] [ebp-1CE0h]
  int v229; // [esp+B8h] [ebp-1CDCh]
  int v230; // [esp+BCh] [ebp-1CD8h] BYREF
  int v231; // [esp+C0h] [ebp-1CD4h] BYREF
  int v232; // [esp+C4h] [ebp-1CD0h] BYREF
  int v233; // [esp+C8h] [ebp-1CCCh] BYREF
  int v234; // [esp+CCh] [ebp-1CC8h]
  int v235; // [esp+D0h] [ebp-1CC4h]
  int v236; // [esp+D4h] [ebp-1CC0h] BYREF
  int v237; // [esp+D8h] [ebp-1CBCh]
  int v238; // [esp+DCh] [ebp-1CB8h]
  int v239; // [esp+E0h] [ebp-1CB4h] BYREF
  int v240; // [esp+E4h] [ebp-1CB0h]
  int v241; // [esp+E8h] [ebp-1CACh]
  int v242; // [esp+ECh] [ebp-1CA8h]
  int v243; // [esp+F0h] [ebp-1CA4h] BYREF
  int v244; // [esp+F4h] [ebp-1CA0h]
  int v245; // [esp+F8h] [ebp-1C9Ch] BYREF
  int v246; // [esp+FCh] [ebp-1C98h]
  _BYTE v247[12]; // [esp+100h] [ebp-1C94h] BYREF
  char v248[12]; // [esp+10Ch] [ebp-1C88h] BYREF
  char String[12]; // [esp+118h] [ebp-1C7Ch] BYREF
  char v250[12]; // [esp+124h] [ebp-1C70h] BYREF
  int v251[3]; // [esp+130h] [ebp-1C64h] BYREF
  char v252[12]; // [esp+13Ch] [ebp-1C58h] BYREF
  int v253; // [esp+154h] [ebp-1C40h]
  int v254; // [esp+158h] [ebp-1C3Ch] BYREF
  int v255; // [esp+15Ch] [ebp-1C38h] BYREF
  char *v256; // [esp+160h] [ebp-1C34h]
  int v257; // [esp+164h] [ebp-1C30h] BYREF
  char Buffer[32]; // [esp+168h] [ebp-1C2Ch] BYREF
  char String2[68]; // [esp+188h] [ebp-1C0Ch] BYREF
  char v260[32]; // [esp+1D4h] [ebp-1BC0h] BYREF
  int v261[6]; // [esp+1F4h] [ebp-1BA0h] BYREF
  char v262[104]; // [esp+20Ch] [ebp-1B88h] BYREF
  _BYTE v263[12]; // [esp+274h] [ebp-1B20h] BYREF
  char v264[12]; // [esp+280h] [ebp-1B14h] BYREF
  int v265; // [esp+28Ch] [ebp-1B08h] BYREF
  char v266[12]; // [esp+290h] [ebp-1B04h] BYREF
  char v267[64]; // [esp+29Ch] [ebp-1AF8h] BYREF
  char Str2[64]; // [esp+2DCh] [ebp-1AB8h] BYREF
  char v269[12]; // [esp+31Ch] [ebp-1A78h] BYREF
  char v270[12]; // [esp+328h] [ebp-1A6Ch] BYREF
  char Str[36]; // [esp+334h] [ebp-1A60h] BYREF
  char v272[20]; // [esp+358h] [ebp-1A3Ch] BYREF
  char Destination[104]; // [esp+3ACh] [ebp-19E8h] BYREF
  WCHAR Source[32]; // [esp+414h] [ebp-1980h] BYREF
  char v275[104]; // [esp+454h] [ebp-1940h] BYREF
  int v276[158]; // [esp+4BCh] [ebp-18D8h] BYREF
  char v277[255]; // [esp+734h] [ebp-1660h] BYREF
  char v278; // [esp+833h] [ebp-1561h]
  char v279[104]; // [esp+834h] [ebp-1560h] BYREF
  char v280[128]; // [esp+89Ch] [ebp-14F8h] BYREF
  char v281[68]; // [esp+91Ch] [ebp-1478h] BYREF
  char v282[1504]; // [esp+960h] [ebp-1434h] BYREF
  char Str1[1600]; // [esp+F40h] [ebp-E54h] BYREF
  char cp[1028]; // [esp+1580h] [ebp-814h] BYREF
  CHAR MultiByteStr[1040]; // [esp+1984h] [ebp-410h] BYREF

  v201 = -1;
  v197 = -1;
  v14 = 1;
  v194 = 0;
  v234 = 0;
  v191 = 0;
  v192 = 0;
  v202 = 0;
  v223 = 0;
  v215 = 0;
  v213 = 0;
  v208 = 0;
  v257 = 0;
  v190 = 0;
  v212 = 0;
  v224 = 0;
  v243 = 0;
  v195 = 0;
  v207 = 0;
  v211 = 0;
  v220 = 0;
  v229 = 0;
  v198 = 0;
  v232 = 0;
  v230 = 0;
  v239 = 0;
  v236 = 0;
  v253 = 1;
  v196 = 1;
  memset(v279, 0, 0x65u);
  memset(Destination, 0, 0x65u);
  memset(v282, 0, 0x5DFu);
  memset(Str, 0, 0x21u);
  memset(v248, 0, sizeof(v248));
  memset(v275, 0, 0x66u);
  strncpy(v280, "reserved1", 0x7Fu);
  v231 = 0;
  v241 = 0;
  v15 = a3;
  strncpy(a3, "---", 0x1D4Bu);
  v16 = a1;
  a3[31153] = 0;
  if ( sub_100AA6BB(a1, a12) != 1 )
  {
    sub_100029F6(a3, "keyID mismatch", 7500);
    return 2;
  }
  if ( sub_100437E5(a1) == 2 && a9 != 4 )
  {
    sub_100029F6(a3, "perpetual license", 7500);
    return 2;
  }
  v17 = sub_1003D984(a1);
  v18 = sub_1003CE15();
  v214 = v18;
  if ( v17 == 2 && v18 < 850 )
  {
    sub_100029F6(a3, "different application", 7500);
    return 2;
  }
  sub_100824B9(a8);
  sub_10005E9B((int)v282);
  *a7 = 0;
  if ( a5 != 3 )
  {
    if ( a5 != 0 )
    {
      *a6 = 1;
      if ( a5 == 1 )
      {
        if ( sub_1002334D("!!!", 19, a2, (char)v247) != 0 )
        {
          sub_100149D8(4, off_10408AE8[0], 810, (const char *)0x17);
          goto LABEL_18;
        }
      }
      else
      {
        memset(v266, 0, sizeof(v266));
        memset(v263, 0, sizeof(v263));
        if ( sub_1002334D("!!!", 21, a2, (char)v247) != 0 )
        {
          sub_100149D8(4, off_10408AE8[0], 867, (const char *)0x17);
          goto LABEL_18;
        }
        v195 = unknown_libname_126(v266);
        v207 = unknown_libname_126(v263);
        v211 = sub_10044067(a1);
        sub_1003D7A0(a1, &v220);
      }
      v20 = unknown_libname_126(v264);
      if ( v20 >= 2 )
        *a6 = v20;
      if ( strcmp(Str1, "reserved") == 0 )
      {
        sub_1021FEA0(Buffer, (int)"%lu", (char)v282);
        sub_1021FEA0(Buffer, (int)"%lu", (char)&v282[68]);
        sub_100029F6(&v282[72], v262, 64);
        sub_1001419E(v262, &v282[4], 0);
      }
      else
      {
        sub_1000529B((int)v282, Str1);
      }
      a3[31153] = 0;
    }
    else
    {
      *a6 = 0;
      if ( sub_1002334D("!!!", 12, a2, (char)v247) != 0 )
      {
        sub_100149D8(4, off_10408AE8[0], 731, (const char *)0x17);
        goto LABEL_18;
      }
      sub_1021FEA0(Buffer, (int)"%lu", (char)v282);
      sub_1021FEA0(Buffer, (int)"%lu", (char)&v282[272]);
      sub_1021FEA0(Buffer, (int)"%lu", (char)&v282[68]);
      sub_100029F6(&v282[72], v262, 64);
      if ( byte_1051F640 != 0 )
      {
        strncpy(&v282[4], &byte_1051F640, 0x3Fu);
        v282[67] = 0;
        byte_1051F640 = 0;
      }
      else
      {
        sub_1001419E(v262, &v282[4], 0);
      }
    }
    goto LABEL_39;
  }
  if ( v214 < 854 )
  {
    v19 = sub_1002334D("!!!", 13, a2, (char)v247);
LABEL_16:
    if ( v19 != 0 )
    {
      sub_100149D8(4, off_10408AE8[0], 685, (const char *)0x17);
LABEL_18:
      v157 = "Split failed";
LABEL_19:
      sub_100029F6(v15, v157, 7500);
      return 2;
    }
    goto LABEL_20;
  }
  if ( (a9 & 4) != 0 )
    v14 = 0;
  v196 = v14;
  if ( sub_1002334D("!!!", 15, a2, (char)v247) != 0 )
  {
    v19 = sub_1002334D("!!!", 14, a2, (char)v247);
    goto LABEL_16;
  }
LABEL_20:
  sub_1000529B((int)v282, Str1);
LABEL_39:
  v21 = strtoul(String, nullptr, 10);
  v22 = v21;
  v200 = v21;
  if ( v214 < 950 && v21 > 0x1FFFFE )
    goto LABEL_41;
  v23 = sub_10015452(v262, 36);
  sub_100029F6(v262, v23, 100);
  if ( v23 != nullptr )
    free(v23);
  v221 = a3 + 15001;
  sub_100029F6(a3 + 15001, v262, 7500);
  v24 = sub_10015452(String2, 36);
  sub_100029F6(String2, v24, 64);
  if ( v24 != nullptr )
    free(v24);
  v219 = a3 + 7501;
  sub_100029F6(a3 + 7501, String2, 7500);
  sub_100029F6(a3 + 22501, Buffer, 7500);
  v25 = sub_10015452(v267, 36);
  sub_100029F6(v267, v25, 63);
  if ( v25 != nullptr )
    free(v25);
  v26 = sub_10015452(Str2, 36);
  sub_100029F6(Str2, v26, 63);
  if ( v26 != nullptr )
    free(v26);
  v222 = v22;
  if ( v22 == 0 )
    goto LABEL_310;
  v27 = (char *)sub_10043C5F(a1);
  v256 = v27;
  v216 = (char *)sub_10044D14(a1);
  if ( v216 == nullptr || v27 == nullptr )
    goto LABEL_310;
  if ( sub_10001000(&v227) != 0 )
  {
    sub_100149D8(4, off_10408AE8[0], 953, (const char *)0x15);
LABEL_55:
    v157 = "gettimeofday failed";
    goto LABEL_19;
  }
  v203 = HIDWORD(v227);
  LODWORD(v204) = v227;
  v28 = sub_1003D9A5(a1);
  v238 = (unsigned __int64)(v227 + v28) >> 32;
  v240 = v227 + v28;
  v29 = j_unknown_libname_40((int)v261);
  v246 = v29;
  v228 = v30;
  v31 = sub_1003D9A5(a1);
  v244 = (__PAIR64__(v228, v29) + v31) >> 32;
  v237 = v29 + v31;
  v235 = unknown_libname_126(v251);
  v32 = unknown_libname_126(v250);
  v242 = sub_10043EBB(a1, v32);
  if ( a9 != 0 )
  {
    if ( (a9 & 2) == 0 && (v22 > sub_1004391C(a1) || v22 > sub_10043022(a1)) )
    {
LABEL_41:
      sub_100029F6(a3, "insufficient units", 7500);
      return 2;
    }
    sub_1004B8C9(a1);
  }
  v33 = v22 + sub_1004ABC7(a1);
  v193 = 0;
  v199 = v33 + sub_1004C212(a1);
  if ( sub_1004249D(a1, 0, &v193) != 0 || v193 == 0 )
  {
    sub_100149D8(4, off_10408AE8[0], 1039, (const char *)0xAD);
    return 2;
  }
  if ( sub_100AEC44(*(_DWORD *)(v193 + 36)) != 0 )
  {
    v34 = *(_DWORD *)(v193 + 36);
    if ( *(_DWORD *)(v34 + 84) <= 1u && *(_DWORD *)(v34 + 7116) == 0 )
      sub_100438B5(a1, &v198);
  }
  v193 = 0;
  if ( sub_1004249D(a1, 0, &v193) != 0 || v193 == 0 )
  {
    sub_100149D8(4, off_10408AE8[0], 1062, (const char *)0xAD);
    return 2;
  }
  strncpy(v275, a4, 0x64u);
  v275[100] = 0;
  if ( sub_1003D3BF(a1) == 1 && sub_1004E55F(&v239) == 0 && v239 == 1 )
  {
    sub_100149D8(4, off_10408AE8[0], 1078, (const char *)0x133);
    if ( sub_1003CE15() >= 840 )
      sub_100029F6(a3, "Virtual Machine Detected", 7500);
    else
      sub_100029F6(a3, "not supported", 7500);
    return 2;
  }
  if ( *(_DWORD *)(v193 + 48) == 0 )
  {
    sub_100149D8(4, off_10408AE8[0], 1116, (const char *)0xAE);
    v157 = "trial inactive";
    goto LABEL_19;
  }
  v35 = sub_1003E366(a1);
  if ( v35 != 0 )
  {
    sub_100438B5(a1, &v198);
    if ( v198 == 0 )
    {
      if ( v35 == 3 )
        v169 = "license not yet started ";
      else
        v169 = "app dead";
      sub_10066292(a3, (int)v169, 0);
      sub_100446A0(a1);
      if ( sub_1003D854(a1) == 1 && sub_1004249D(a1, 0, &v193) == 0 )
        sub_1007F3C1(*(void **)(v193 + 56), 11, 0);
      *a8 = -1;
      return 1;
    }
  }
  v37 = HIDWORD(v227);
  HIDWORD(v204) = HIDWORD(v227);
  v206 = v227;
  while ( 1 )
  {
    v38 = sub_100446A0(v16);
    if ( v38 == 2 )
    {
      sub_100149D8(4, off_10408AE8[0], 1170, "mutex failure");
      v157 = "mutex failure";
      goto LABEL_19;
    }
    if ( v38 != 0 )
    {
      sub_100149D8(4, off_10408AE8[0], 1177, (const char *)0x49);
      v157 = "clk tamper";
      goto LABEL_19;
    }
    if ( sub_1003D854(v16) == 1 )
    {
      v193 = 0;
      if ( sub_1004249D(v16, 0, &v193) != 0 )
      {
        sub_100149D8(4, off_10408AE8[0], 1191, (const char *)0xAD);
        return 2;
      }
      v39 = sub_1007F3C1(*(void **)(v193 + 56), 11, 0);
      if ( v39 == 5001 )
      {
        v198 = 0;
        if ( sub_1003D984(v16) == 0 || sub_1003D984(v16) == 2 )
          sub_100438B5(v16, &v198);
        if ( v198 == 1 )
          v39 = 0;
      }
      if ( v39 == 0 )
        goto LABEL_105;
      if ( v39 != 5001 )
      {
        switch ( v39 )
        {
          case 5002:
            sub_100149D8(4, off_10408AE8[0], 1231, (const char *)0xAA);
            sub_100029F6(v15, "no resources", 7500);
            break;
          case 5005:
            sub_100149D8(4, off_10408AE8[0], 1224, (const char *)0xAE);
            sub_100029F6(v15, "trial inactive", 7500);
            break;
          case 5006:
            sub_100149D8(4, off_10408AE8[0], 1259, (const char *)0xAC);
            sub_100029F6(v15, "trial date restricted", 7500);
            break;
          case 5010:
            sub_100149D8(4, off_10408AE8[0], 1252, (const char *)0xA9);
            sub_100029F6(v15, "trial data inconsistent", 7500);
            break;
          default:
            sub_100149D8(4, off_10408AE8[0], 1242, (const char *)0xAB);
            sub_100029F6(v15, "trial data access error", 7500);
LABEL_105:
            if ( v39 != 0 )
              break;
            v37 = HIDWORD(v204);
            goto LABEL_107;
        }
        if ( a11 == 1 )
        {
          v98 = sub_1004976A(v16);
          sub_100422AB(v16, 2, v219, v221, 0, 0, v98, 0);
        }
        return 2;
      }
      sub_100149D8(4, off_10408AE8[0], 1216, (const char *)0x4B);
      sub_100029F6(v15, "trial license duration exhausted", 7500);
      goto LABEL_105;
    }
LABEL_107:
    if ( sub_1001447C(&v232) != 0 )
    {
      sub_100149D8(4, off_10408AE8[0], 1318, (const char *)0x15);
      goto LABEL_55;
    }
    v40 = v196;
    v41 = a9 & 4;
    if ( (a9 & 4) != 0 )
      v40 = 0;
    v196 = v40;
    v210 = a9 & 4;
    if ( a5 == 1 || a5 == 2 )
    {
      if ( sub_1003CE15() >= 710 || sub_100138F1(byte_10551320) != 0 )
        v170 = byte_10551320;
      else
        v170 = (const char *)&unk_105512A0;
      strncpy(v277, v170, 0xFFu);
      v171 = v206;
      v278 = 0;
      v166 = v196;
      v161 = v232;
      v158 = v207;
      v153 = v200;
      v150 = v242;
      v148 = v235;
      v143 = v199;
      v141 = v238;
      v139 = v240;
      v137 = v203;
      v135 = v204;
      v133 = v244;
      v131 = v237;
      v129 = v228;
      v127 = v246;
      v42 = unknown_libname_126(v247);
      v43 = (void **)sub_100244EA(
                       v42,
                       Buffer,
                       v277,
                       String2,
                       v127,
                       v129,
                       v131,
                       v133,
                       v135,
                       v137,
                       v139,
                       v141,
                       v143,
                       -1,
                       v267,
                       Str2,
                       v148,
                       v150,
                       v262,
                       v153,
                       0,
                       0,
                       0,
                       v158,
                       v161,
                       a4,
                       v166,
                       v171,
                       v37);
      if ( byte_1051F640 == 0 )
        sub_100735A3(&v282[4]);
      v44 = sub_100AEEE0(0, v16, v43, v15);
      sub_100735A3(Default);
      if ( v43 != nullptr )
        sub_10024411(v43);
      if ( v44 == 101 )
      {
        if ( a11 == 1 )
        {
          v124 = sub_1004976A(v16);
          sub_100422AB(v16, 2, v15 + 7501, v15 + 15001, 0, 0, v124, 0);
        }
        return 3;
      }
      v41 = v210;
    }
    if ( sub_10043EE6(v16) != 0 )
    {
      v123 = sub_1004976A(v16);
      sub_100422AB(v16, 2, v15 + 7501, v15 + 15001, 0, 0, v123, 0);
      sub_100149D8(4, off_10408AE8[0], 1449, (const char *)0x2F);
      goto LABEL_238;
    }
    v260[0] = 0;
    if ( sub_1004303B(v16) )
    {
      a8[1] = -1;
      strncpy(v260, Buffer, 0x20u);
    }
    else
    {
      if ( sub_1003D0C7(v16, (int)v282, v260, &v201) != 0 )
      {
        v99 = sub_1004976A(v16);
        sub_100422AB(v16, 2, v15 + 7501, v15 + 15001, 0, 0, v99, 0);
        sub_100149D8(4, off_10408AE8[0], 1473, (const char *)0x2F);
LABEL_238:
        sub_100029F6(v15, "App node-locked to other mc", 7500);
        return 2;
      }
      v45 = sub_1003D386(v16, v201);
      v234 = v45;
      a8[1] = v201;
      *a7 = v45;
    }
    if ( v260[0] != 0 )
      sub_100029F6(v15 + 22501, v260, 7500);
    if ( sub_1003DB32(v16) )
    {
      v46 = sub_1000DB09();
      memset(cp, 0, 0x401u);
      sub_100142BD(v279, 0x64u);
      sub_10013977(v279, Source, 64);
      if ( v46 != 0 )
      {
        strcpy(Destination, (const char *)Source);
      }
      else
      {
        sub_1001419E((char *)Source, cp, 0);
        v47 = sub_1001EA7F(cp);
        v172 = v47 != nullptr ? (const char *)*v47 : &v282[72];
        strncpy(Destination, v172, 0x65u);
      }
      if ( sub_1007345F(v16, Destination, &v282[4]) == 0 )
      {
        sub_100149D8(4, off_10408AE8[0], 1554, (const char *)0x3F);
        v162 = "bad host name";
LABEL_240:
        strcpy(v15, v162);
        return 2;
      }
    }
    v48 = sub_10044715(v16);
    v225 = v48;
    if ( v48 < 0 )
    {
      sub_100149D8(4, off_10408AE8[0], 1564, (const char *)0x12);
      v157 = "malloc failed";
      goto LABEL_19;
    }
    v59 = v41 == 0;
    v49 = v200;
    v209 = 0;
    v210 = 0;
    if ( v59 )
    {
      v50 = (_DWORD *)sub_10085C2A(
                        v16,
                        String2,
                        v267,
                        v262,
                        Str2,
                        v200,
                        v48,
                        (int)&v233,
                        (int)&v217,
                        (int)&v245,
                        (int)&v231);
    }
    else
    {
      v245 = -1;
      v50 = nullptr;
      v233 = 0;
      v217 = 0;
      v231 = 0;
    }
    v226 = v50;
    if ( v50 == nullptr )
    {
      v204 = v227;
      v203 = HIDWORD(v227);
      v206 = v227;
      if ( a10 == 1 && (a9 & 8) != 0 )
      {
        sub_100029F6(v15, "Team limit exhausted", 7500);
        v52 = 2;
      }
      else
      {
        if ( v211 == 0 )
        {
          v51 = sub_10066CD8(v16, String2, (int)v260, v262, &v192, v49, v15, v201, &v202, &v218);
          v212 = v202;
          v224 = v218;
          v52 = v51;
          v194 = v51;
          v190 = v192;
          goto LABEL_192;
        }
        if ( a9 != 8 )
        {
          v52 = v194;
LABEL_192:
          if ( v52 != 0 )
            goto LABEL_255;
          goto LABEL_193;
        }
        v53 = (char *)sub_10065488(v16, (int)String2, (int)v262, (int)v267, (int)Str2);
        v54 = v195;
        if ( v211 == 1 )
          v54 = v220;
        v195 = v54;
        v52 = sub_100654BD(
                v16,
                (int)String2,
                (int)v260,
                (int)v262,
                &v190,
                v49,
                v201,
                &v212,
                (unsigned int *)&v224,
                v54,
                (unsigned int *)&v243,
                (unsigned int *)&v265,
                8,
                v15,
                v53);
        v194 = v52;
        if ( v52 == 0 )
        {
          if ( v225 == 0 )
          {
LABEL_193:
            v83 = a8;
            v84 = v212;
            *a8 = v192;
            v85 = v224;
            v209 = 1;
            v210 = 1;
            a8[2] = v84;
            goto LABEL_204;
          }
          v209 = sub_1003F77F(v16);
          sub_1004CC90(v16, v53, v190, &v191);
          v55 = sub_1004C610(v16, String2, v190, v191, &v254);
          v56 = v55;
          if ( v55 != 0 )
          {
            if ( v55 == -1 )
            {
              sub_100149D8(4, off_10408AE8[0], 1655, (const char *)0x3D);
              goto LABEL_245;
            }
            if ( v55 == -2 )
            {
              sub_100149D8(4, off_10408AE8[0], 1661, (const char *)0x12);
              goto LABEL_243;
            }
          }
          v57 = sub_1004C938(v16, v262, Buffer, v190, v191, &v257);
          switch ( v57 )
          {
            case -2:
              sub_100149D8(4, off_10408AE8[0], 1681, (const char *)0x12);
LABEL_243:
              v162 = "malloc failed";
              goto LABEL_240;
            case -1:
              sub_100149D8(4, off_10408AE8[0], 1675, (const char *)0x3D);
LABEL_245:
              sub_10066292(v15, (int)"user excluded", 0);
              return 1;
            default:
              v58 = v190;
              v59 = v190 == 0;
              if ( v190 <= 0 )
              {
LABEL_182:
                if ( v59 )
                {
                  v78 = (int *)*(&dword_1054F360 + v16);
                  v79 = 0;
                  v191 = 0;
                  v80 = *v78;
                  if ( *(_DWORD *)(*v78 + 100) == 0 )
                  {
                    *(_DWORD *)(104 * v190 + v80 + 100) = sub_10014645(0x50u);
                    v81 = *(void **)(104 * v190 + v80 + 100);
                    if ( v81 == nullptr )
                    {
                      v179 = "malloc failed";
LABEL_252:
                      strcpy(v15, v179);
                      return 2;
                    }
                    memset(v81, 0, 0x50u);
                    v79 = v191;
                    v58 = v190;
                  }
                  if ( *(_DWORD *)(*(_DWORD *)(104 * v58 + v80 + 100) + 80 * v79 + 76) == 0 )
                  {
                    *(_DWORD *)(*(_DWORD *)(104 * v190 + v80 + 100) + 80 * v191 + 76) = sub_10014645(0x68u);
                    v82 = *(void **)(*(_DWORD *)(104 * v190 + v80 + 100) + 80 * v191 + 76);
                    if ( v82 == nullptr )
                    {
                      free(*(void **)(104 * v190 + v80 + 100));
LABEL_254:
                      v179 = "malloc failed";
                      goto LABEL_252;
                    }
                    memset(v82, 0, 0x68u);
                    v79 = v191;
                    v58 = v190;
                  }
                  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(104 * v58 + v80 + 100) + 80 * v79 + 76) + 24) = v195;
                  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(104 * v190 + v80 + 100) + 80 * v191 + 76) + 8) = v209;
                  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(104 * v190 + v80 + 100) + 80 * v191 + 76) + 12) = 0;
                  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(104 * v190 + v80 + 100) + 80 * v191 + 76) + 32) = 0;
                  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(104 * v190 + v80 + 100) + 80 * v191 + 76) + 100) = 0;
                  strcpy(
                    (char *)(*(_DWORD *)(*(_DWORD *)(104 * v190 + v80 + 100) + 80 * v191 + 76) + 36),
                    "RnboDefTeamMemberGrp");
                  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(104 * v190 + v80 + 100) + 80 * v191 + 76) + 16) = 0;
                  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(104 * v190 + v80 + 100) + 80 * v191 + 76) + 20) = 0;
                  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(104 * v190 + v80 + 100) + 80 * v191 + 76) + 28) = 0;
                  v58 = v190;
                }
                v52 = sub_100851B5(
                        v16,
                        String2,
                        v260,
                        v262,
                        (int)&v192,
                        1,
                        v201,
                        (int)&v202,
                        (int)&v218,
                        (int)&v223,
                        (int)&v255,
                        v207,
                        v15,
                        v58,
                        v191,
                        0);
                v194 = v52;
                goto LABEL_192;
              }
              v60 = *(_DWORD *)*(&dword_1054F360 + v16);
              v194 = v60;
              if ( v56 == -3 || v57 == -3 )
              {
                v61 = sub_1004D33D(v16, v190, v191);
                if ( v61 == -1 )
                {
                  free(*(void **)*(&dword_1054F360 + v16));
                  sub_100149D8(4, off_10408AE8[0], 1705, (const char *)0x12);
                }
                else
                {
                  if ( v61 != -2 )
                  {
                    v58 = v190;
                    goto LABEL_163;
                  }
                  free(*(void **)(*(_DWORD *)(104 * v190 + v60 + 100) + 80 * v191 + 76));
                  sub_100149D8(4, off_10408AE8[0], 1712, (const char *)0x12);
                }
                strcpy(v15, "malloc failed");
                return 2;
              }
LABEL_163:
              v62 = v191;
              v63 = 1;
              v205 = 1;
              v16 = a1;
              v64 = (_DWORD *)(*(_DWORD *)(*(_DWORD *)(104 * v58 + v194 + 100) + 80 * v191 + 76) + 104);
              if ( *v64 != -1 )
              {
                do
                {
                  v64 += 26;
                  ++v63;
                }
                while ( *v64 != -1 );
                v205 = v63;
              }
              if ( v63 > 1 )
              {
                v65 = v194;
                v66 = 104;
                v67 = v205 - 1;
                do
                {
                  v68 = v229;
                  v210 = *(_DWORD *)(*(_DWORD *)(104 * v58 + v65 + 100) + 80 * v62 + 76);
                  v69 = *(_DWORD *)(v210 + v66 + 8);
                  if ( v69 == 0 )
                    v68 = v253;
                  v70 = v208 + v69;
                  v229 = v68;
                  if ( v70 <= v209 )
                  {
                    v208 = v70;
                  }
                  else
                  {
                    v71 = v208;
                    v72 = v209 - v208;
                    v205 = v209 - v208;
                    if ( v209 == v208 && v229 == 0 )
                    {
                      strcpy(v281, (const char *)(v66 + v210 + 36));
                      sub_100149D8(4, off_10408AE8[0], 1750, (const char *)0xF5);
                      v62 = v191;
                      v58 = v190;
                      v72 = v205;
                      v71 = v208;
                    }
                    v208 = v72 + v71;
                    *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(104 * v58 + v65 + 100) + 80 * v62 + 76) + v66 + 8) = v72;
                    v62 = v191;
                    v58 = v190;
                  }
                  v73 = *(_DWORD *)(*(_DWORD *)(104 * v58 + v65 + 100) + 80 * v62 + 76);
                  if ( v213 + *(_DWORD *)(v73 + v66 + 24) <= (unsigned int)v195 )
                  {
                    v213 += *(_DWORD *)(v73 + v66 + 24);
                  }
                  else
                  {
                    v74 = v195;
                    *(_DWORD *)(v73 + v66 + 24) = v195 - v213;
                    v62 = v191;
                    v213 = v74;
                    v58 = v190;
                  }
                  v65 = v194;
                  v66 += 104;
                  --v67;
                }
                while ( v67 != 0 );
                v15 = a3;
                v16 = a1;
              }
              v75 = v194;
              v76 = *(_DWORD *)(*(_DWORD *)(104 * v58 + v194 + 100) + 80 * v62 + 76);
              v77 = v209;
              *(_DWORD *)(v76 + 24) = v195 - v213;
              *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(104 * v190 + v75 + 100) + 80 * v191 + 76) + 8) = v77 - v208;
              *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(104 * v190 + v75 + 100) + 80 * v191 + 76) + 12) = 0;
              *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(104 * v190 + v75 + 100) + 80 * v191 + 76) + 32) = 0;
              strcpy(
                (char *)(*(_DWORD *)(*(_DWORD *)(104 * v190 + v75 + 100) + 80 * v191 + 76) + 36),
                "RnboDefTeamMemberGrp");
              *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(104 * v190 + v75 + 100) + 80 * v191 + 76) + 16) = 0;
              *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(104 * v190 + v75 + 100) + 80 * v191 + 76) + 20) = 0;
              *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(104 * v190 + v75 + 100) + 80 * v191 + 76) + 28) = 0;
              v58 = v190;
              v59 = v190 == 0;
              goto LABEL_182;
          }
        }
LABEL_255:
        if ( v52 == 1 && ((a9 & 1) != 0 && (a9 & 2) == 0 || (a9 & 0xC) != 0) && a11 == 1 )
        {
          v100 = sub_1004976A(v16);
          sub_100422AB(v16, 2, String2, v262, 0, 0, v100, 0);
          v52 = v194;
        }
      }
      *a8 = v192;
      a8[3] = v224;
      a8[2] = v212;
      if ( v52 == 3 )
      {
        if ( dword_10551850 == 1 )
        {
          v175 = v207;
          v167 = v195;
          v165 = v220;
          v163 = v211;
          v151 = v222;
          v147 = v221;
          v146 = v219;
          v101 = sub_1004976A(v16);
          if ( sub_1005C5FB(
                 v216,
                 v256,
                 1,
                 v101,
                 0,
                 0,
                 0,
                 v146,
                 v147,
                 v275,
                 v151,
                 -1,
                 -1,
                 -1,
                 (char *)Default,
                 -1,
                 0,
                 v163,
                 v165,
                 v167,
                 v175,
                 (char *)Default) < 0 )
            sub_100149D8(4, off_10408AE8[0], 1906, (const char *)0x43);
        }
        return 2;
      }
      return v52;
    }
    if ( v211 == 0 )
    {
      v86 = sub_10066CD8(v16, String2, (int)v260, v262, &v192, v49, v15, v201, &v202, &v218);
      v50 = v226;
      v194 = v86;
    }
    if ( v217 == 2 )
    {
      v225 = sub_10044715(v16);
      if ( v225 != 0 && v50[16] != 0 )
      {
        LODWORD(v204) = v50[12];
        v203 = v50[13];
        v87 = j_unknown_libname_169(0);
      }
      else
      {
        v87 = j_unknown_libname_169(0);
        v203 = HIDWORD(v87);
        LODWORD(v204) = v87;
      }
      v206 = v87;
    }
    else
    {
      v87 = j_unknown_libname_169(0);
      v206 = v87;
      LODWORD(v204) = v50[12];
      v203 = v50[13];
    }
    v84 = v50[26];
    v199 = v50[16];
    v197 = v50[24];
    v223 = v50[32];
    v202 = v50[26];
    v83 = a8;
    HIDWORD(v204) = HIDWORD(v87);
    *a8 = v192;
    a8[2] = v50[26];
    v85 = v50[18] - v50[26];
LABEL_204:
    v83[3] = v85;
    if ( v217 == 1 && (a9 & 8) != 0 )
    {
      v88 = (char *)sub_10065488(v16, (int)String2, (int)v262, (int)v267, (int)Str2);
      v89 = sub_1004961B(v16, v88);
      v241 = v89;
      if ( v89 == 0 )
      {
        v179 = "internal error";
        goto LABEL_252;
      }
      v90 = sub_10022532(v89);
      v191 = *(_DWORD *)(v90 + 48);
      v215 = *(_DWORD *)(v90 + 44);
      v91 = sub_100851B5(
              v16,
              String2,
              v260,
              v262,
              (int)&v192,
              1,
              v201,
              (int)&v202,
              (int)&v218,
              (int)&v223,
              (int)&v255,
              v207,
              v15,
              v215,
              v191,
              v90);
      v194 = v91;
      if ( v91 != 0 )
        goto LABEL_283;
    }
    if ( sub_1003CE15() >= 710 )
      v173 = byte_10551320;
    else
      v173 = (const char *)&unk_105512A0;
    strncpy(v277, v173, 0xFFu);
    v278 = 0;
    if ( (a9 & 8) != 0 )
    {
      v92 = sub_10044715(v16);
      v192 = v92 != 0 ? v192 : 0;
      v93 = sub_10044715(v16);
      v94 = v200;
      if ( v93 != 0 )
        v94 = 1;
      v200 = v94;
    }
    else
    {
      v94 = v200;
    }
    if ( sub_1003D854(v16) != 1 )
      goto LABEL_285;
    v95 = sub_1004423C(v16) != 1 ? 0 : 4;
    if ( v199 == v94 )
      v96 = v95 | 2;
    else
      v96 = v95 | 1;
    v193 = 0;
    v205 = v96;
    if ( sub_1004249D(v16, 0, &v193) != 0 )
    {
      sub_100149D8(4, off_10408AE8[0], 2118, (const char *)0xAD);
      return 2;
    }
    if ( (v205 & 3) == 0 )
      goto LABEL_285;
    v230 = 1;
    v174 = (a9 & 0x10) != 0 ? 2 : 1;
    v97 = sub_1007F3C1(*(void **)(v193 + 56), v174, &v230);
    if ( v97 != 5001 )
      break;
    v198 = 0;
    if ( sub_1003D984(v16) == 0 )
      sub_100438B5(v16, &v198);
    if ( v198 != 1 )
      break;
    v37 = HIDWORD(v204);
  }
  switch ( v97 )
  {
    case 0:
      goto LABEL_281;
    case 5001:
      sub_100149D8(4, off_10408AE8[0], 2154, (const char *)0x4B);
      sub_100029F6(v15, "trial license duration exhausted", 7500);
LABEL_281:
      if ( v97 != 0 )
        goto LABEL_282;
LABEL_285:
      v180 = HIDWORD(v204);
      v176 = v206;
      v168 = v196;
      v164 = v232;
      v160 = v207;
      v156 = v223;
      v155 = v202;
      v154 = v200;
      v152 = v242;
      v149 = v235;
      v145 = v192;
      v144 = v199;
      v142 = v238;
      v140 = v240;
      v138 = v203;
      v136 = v204;
      v134 = v244;
      v132 = v237;
      v130 = v228;
      v128 = v246;
      v103 = unknown_libname_126(v247);
      v104 = sub_100244EA(
               v103,
               v260,
               v277,
               String2,
               v128,
               v130,
               v132,
               v134,
               v136,
               v138,
               v140,
               v142,
               v144,
               v145,
               v267,
               Str2,
               v149,
               v152,
               v262,
               v154,
               0,
               v155,
               v156,
               v160,
               v164,
               a4,
               v168,
               v176,
               v180);
      v105 = (int)v104;
      v196 = (int)v104;
      if ( v104 == nullptr )
      {
        sub_100149D8(4, off_10408AE8[0], 2252, (const char *)4);
        v157 = "create_key failed";
        goto LABEL_19;
      }
      v104[23] = v234;
      v104[46] = a13;
      memset(v104 + 48, 0, 0x80u);
      if ( Src != nullptr )
        memmove((void *)(v105 + 192), Src, 0x80u);
      if ( strlen(Str) != 0 )
        strncpy((char *)(v105 + 140), Str, 0x21u);
      a8[4] = v105;
      v106 = v197;
      if ( v197 == -1 && v225 != 0 )
      {
        v107 = sub_10023CCE(v16) + 1;
        if ( v107 <= 0 )
          v107 = 1;
        v197 = v107;
        sub_100244CE(v16, v107);
        v106 = v197;
      }
      *(_DWORD *)(v105 + 96) = v106;
      if ( v217 == 1 )
      {
        if ( sub_10085993(v16, v233, v105, v204, v203, v200, a9, v245, v231) != 0 )
        {
          sub_10024411((void **)v105);
          goto LABEL_254;
        }
        if ( (a9 & 8) != 0 )
        {
          sub_1004ACEB(v241, *(_DWORD *)(v105 + 124));
          sub_10085943(v16, v215, v191, v105);
        }
      }
      if ( v217 == 2 )
      {
        v197 = v226[25];
        v199 = v226[18];
        if ( sub_10085E2F(v16, v233, v105, v226, a9) != 0 )
        {
          sub_10024411((void **)v105);
          sub_100149D8(4, off_10408AE8[0], 2338, (const char *)0x13);
          sub_100029F6(v15, "insert_key failed", 7500);
        }
        v108 = a9 & 1;
        v109 = v197;
        v215 = v108;
        if ( (a9 & 1) != 0 && v197 > 0 )
        {
          if ( v192 != 0 )
          {
            if ( sub_10049C5E(v16, 0, v84) != 0 )
              goto LABEL_310;
            if ( sub_1004ABFC(v16, 0, v84) != 0 )
              goto LABEL_310;
            v216 = (char *)(v199 - v84);
            if ( sub_10049C5E(v16, v192, v199 - v84) != 0 )
              goto LABEL_310;
            v181 = v216;
            v177 = v192;
          }
          else
          {
            if ( sub_10049C5E(v16, 0, v84) != 0 )
            {
LABEL_310:
              sub_100029F6(v15, "internal error", 7500);
              return 2;
            }
            v181 = (char *)v84;
            v177 = 0;
          }
          if ( sub_1004ABFC(v16, v177, (int)v181) != 0 )
            goto LABEL_310;
          v109 = v197;
          v108 = v215;
        }
        if ( v108 == 0 && v109 == -1 )
        {
          if ( v192 != 0 )
          {
            if ( sub_1004AC44(v16, 0, v84) != 0 )
              goto LABEL_310;
            if ( sub_10049187(v16, 0, v84) != 0 )
              goto LABEL_310;
            v199 -= v84;
            if ( sub_1004AC44(v16, v192, v199) != 0 )
              goto LABEL_310;
            v183 = v199;
            v178 = v192;
          }
          else
          {
            if ( sub_1004AC44(v16, 0, v84) != 0 )
              goto LABEL_310;
            v183 = v84;
            v178 = 0;
          }
          if ( sub_10049187(v16, v178, v183) != 0 )
            goto LABEL_310;
        }
      }
      v110 = v195;
      if ( v226 == nullptr
        && sub_1004923B(v105, (int)String2, v16, v225, v209, a9, v195, v190, v243, v200, v212, v191) != 0 )
      {
        sub_100149D8(4, off_10408AE8[0], 2450, (const char *)5);
        sub_10024411((void **)v105);
        sub_100029F6(v15, "insert_key failed", 7500);
        return 2;
      }
      v216 = (char *)(a9 & 8);
      if ( (a9 & 8) != 0 )
      {
        sub_1020DAB0(v272, "%lu", v110);
        sub_1020DAB0(v269, "%d", v211);
        sub_1020DAB0(v270, "%lu", v220);
        if ( v214 < 854 || (a9 & 4) != 0 || a5 == 3 )
          v184 = 1;
        else
          v184 = 33;
        v111 = (char *)sub_10024183((_DWORD *)v105, v184);
        strcpy(v15, v111);
        strcat(v15, "!!!");
        strcat(v15, v272);
        strcat(v15, "!!!");
        strcat(v15, v269);
        strcat(v15, "!!!");
        strcat(v15, v270);
      }
      else
      {
        if ( v214 < 854 || (a9 & 4) != 0 || a5 == 3 && v214 < 900 )
          v185 = 0;
        else
          v185 = 32;
        v112 = (const char *)sub_10024183((_DWORD *)v105, v185);
        v111 = (char *)v112;
        if ( v112 != nullptr )
          sub_100029F6(v15, v112, 7500);
        else
          sub_100029F6(v15, "malloc failed", 7500);
      }
      free(v111);
      if ( v210 == 1 )
      {
        qmemcpy(v125, (const void *)v105, sizeof(v125));
        v222 = sub_10049682(
                 v125[0],
                 v125[1],
                 v125[2],
                 v125[3],
                 v125[4],
                 v125[5],
                 v125[6],
                 v125[7],
                 v125[8],
                 v125[9],
                 v125[10],
                 v125[11],
                 v125[12],
                 v125[13],
                 v125[14],
                 v125[15],
                 v125[16],
                 v125[17],
                 v125[18]);
        if ( a5 != 0 )
        {
          sub_100735A3(&v282[4]);
          sub_100AEEE0(1, v16, v196, v15);
          sub_100735A3(Default);
        }
        if ( a9 == 1 || a9 == 4 || v216 != nullptr )
        {
          v113 = sub_1004976A(v16);
          sub_100422AB(v16, 6, String2, v262, 0, 0, v113, 0);
        }
        v114 = sub_1004976A(v16);
        if ( v114 == sub_10043022(v16) )
        {
          v115 = sub_10043022(v16);
          sub_100422AB(v16, 1, String2, v262, 0, 0, v115, 0);
        }
        v116 = sub_100443FE(v16) + 1;
        if ( sub_1004976A(v16) == v116 )
        {
          v117 = sub_100443FE(v16);
          sub_100422AB(v16, 0, String2, v262, 0, 0, v117, 0);
        }
      }
      else
      {
        if ( (dword_1051D010 & 0x4000) == 0 || (unsigned int)dword_1051D014 < 2 )
          goto LABEL_362;
        qmemcpy(v126, (const void *)v105, sizeof(v126));
        v222 = sub_10049682(
                 v126[0],
                 v126[1],
                 v126[2],
                 v126[3],
                 v126[4],
                 v126[5],
                 v126[6],
                 v126[7],
                 v126[8],
                 v126[9],
                 v126[10],
                 v126[11],
                 v126[12],
                 v126[13],
                 v126[14],
                 v126[15],
                 v126[16],
                 v126[17],
                 v126[18]);
      }
      v105 = v196;
LABEL_362:
      sub_1004451D(v16, &v236);
      if ( v236 == 1 && (a9 & 6) == 0 )
      {
        memset(v276, 0, sizeof(v276));
        memset(v252, 0, 9u);
        sub_100444EF(v16, v252);
        v118 = sub_10042C6A(v16);
        v119 = sub_10042294(v16);
        memset(v276, 0, sizeof(v276));
        memset(MultiByteStr, 0, sizeof(MultiByteStr));
        sub_10050D72(v118, -1, MultiByteStr, 0x410u);
        if ( v252[0] != 0 && strlen(v252) != 0 )
          v186 = v252;
        else
          v186 = (char *)asc_102DD8D4;
        strcpy((char *)&v276[2], v186);
        if ( *v219 != 0 && strlen(v219) != 0 )
          v187 = v219;
        else
          v187 = (char *)asc_102DD8D4;
        strcpy((char *)&v276[4] + 1, v187);
        if ( *v221 != 0 && strlen(v221) != 0 )
          v188 = v221;
        else
          v188 = (char *)asc_102DD8D4;
        strcpy((char *)&v276[34], v188);
        v120 = (const char *)(v105 + 140);
        if ( *v120 != 0 && strlen(v120) != 0 )
          v189 = v120;
        else
          v189 = (const char *)asc_102DD8D4;
        strcpy((char *)&v276[20] + 1, v189);
        v276[29] = ((a9 & 0x100) != 0) + 1;
        *(_QWORD *)&v276[30] = j_unknown_libname_169(0);
        if ( strlen(v248) != 0 )
          *(_QWORD *)&v276[32] = (int)unknown_libname_126(v248);
        else
          *(_QWORD *)&v276[32] = v276[29] != 2;
        v276[84] = v214;
        if ( a4 != nullptr && *a4 != 0 )
        {
          strncpy((char *)&v276[85], a4, 0xFFu);
          HIBYTE(v276[148]) = 0;
        }
        else
        {
          strcpy((char *)&v276[85], (const char *)asc_102DD8D4);
        }
        v276[149] = v222;
        v121 = sub_100437E5(v16);
        if ( v121 == 1 )
        {
          v122 = 11;
        }
        else
        {
          v122 = v254;
          if ( v121 == 0 )
            v122 = 9;
        }
        if ( sub_10050179(MultiByteStr, v118, v119, v276, v122) != 0 )
          sub_100149D8(2, off_10408AE8[0], 2830, "Error writing usage record.");
      }
      sub_100735A3(Default);
      return 0;
    case 5002:
      sub_100149D8(4, off_10408AE8[0], 2168, (const char *)0xAA);
      v159 = "no resources";
      break;
    case 5005:
      sub_100149D8(4, off_10408AE8[0], 2161, (const char *)0xAE);
      v159 = "trial inactive";
      break;
    case 5006:
      sub_100149D8(4, off_10408AE8[0], 2196, (const char *)0xAC);
      v159 = "trial date restricted";
      break;
    case 5010:
      sub_100149D8(4, off_10408AE8[0], 2189, (const char *)0xA9);
      v159 = "trial data inconsistent";
      break;
    default:
      sub_100149D8(4, off_10408AE8[0], 2179, (const char *)0xAB);
      sub_100029F6(v15, "trial data access error", 7500);
      goto LABEL_281;
  }
  sub_100029F6(v15, v159, 7500);
LABEL_282:
  v91 = 2;
LABEL_283:
  v102 = sub_1004976A(v16);
  sub_100422AB(v16, 2, String2, v262, 0, 0, v102, 0);
  return v91;
}
