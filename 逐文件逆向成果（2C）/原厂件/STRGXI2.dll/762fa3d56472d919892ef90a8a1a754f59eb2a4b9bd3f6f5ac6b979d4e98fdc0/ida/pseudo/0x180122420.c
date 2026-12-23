__int64 __fastcall sub_180122420(int a1, __int64 a2, unsigned int a3, void *a4, unsigned int *a5, int a6)
{
  unsigned int v10; // r14d
  __int64 result; // rax
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // rcx
  int v15; // esi
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r9
  __time64_t v20; // r9
  __int64 v21; // rcx
  int v22; // edx
  int v23; // edi
  __int64 v24; // rsi
  int v25; // r9d
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r9
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // eax
  int v33; // edi
  int v34; // r9d
  __int64 v35; // r9
  int v36; // ecx
  char v37; // al
  char *v38; // rax
  char *v39; // rdi
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rax
  char *v42; // [rsp+20h] [rbp-250h]
  char *v43; // [rsp+28h] [rbp-248h]
  char *v44; // [rsp+30h] [rbp-240h]
  char *v45; // [rsp+38h] [rbp-238h]
  char *v46; // [rsp+40h] [rbp-230h]
  char *v47; // [rsp+48h] [rbp-228h]
  char *v48; // [rsp+50h] [rbp-220h]
  char *v49; // [rsp+58h] [rbp-218h]
  char *v50; // [rsp+60h] [rbp-210h]
  char *v51; // [rsp+68h] [rbp-208h]
  char *v52; // [rsp+70h] [rbp-200h]
  char *v53; // [rsp+78h] [rbp-1F8h]
  char *v54; // [rsp+80h] [rbp-1F0h]
  char *v55; // [rsp+88h] [rbp-1E8h]
  char *v56; // [rsp+90h] [rbp-1E0h]
  char *v57; // [rsp+98h] [rbp-1D8h]
  char *v58; // [rsp+A0h] [rbp-1D0h]
  char *v59; // [rsp+A8h] [rbp-1C8h]
  char *v60; // [rsp+B0h] [rbp-1C0h]
  char *v61; // [rsp+B8h] [rbp-1B8h]
  char *v62; // [rsp+C0h] [rbp-1B0h]
  char *v63; // [rsp+C8h] [rbp-1A8h]
  char *v64; // [rsp+D0h] [rbp-1A0h]
  char *v65; // [rsp+D8h] [rbp-198h]
  char *v66; // [rsp+E0h] [rbp-190h]
  char *v67; // [rsp+E8h] [rbp-188h]
  char *v68; // [rsp+F0h] [rbp-180h]
  char *v69; // [rsp+F8h] [rbp-178h]
  char *v70; // [rsp+100h] [rbp-170h]
  char *v71; // [rsp+108h] [rbp-168h]
  char *v72; // [rsp+110h] [rbp-160h]
  char *v73; // [rsp+118h] [rbp-158h]
  char *v74; // [rsp+120h] [rbp-150h]
  char *v75; // [rsp+128h] [rbp-148h]
  char *v76; // [rsp+130h] [rbp-140h]
  char *v77; // [rsp+138h] [rbp-138h]
  char *v78; // [rsp+140h] [rbp-130h]
  char *v79; // [rsp+148h] [rbp-128h]
  char *v80; // [rsp+150h] [rbp-120h]
  char *v81; // [rsp+158h] [rbp-118h]
  char *v82; // [rsp+160h] [rbp-110h]
  char *v83; // [rsp+168h] [rbp-108h]
  char *v84; // [rsp+170h] [rbp-100h]
  char *v85; // [rsp+178h] [rbp-F8h]
  char *v86; // [rsp+180h] [rbp-F0h]
  char *v87; // [rsp+188h] [rbp-E8h]
  char *v88; // [rsp+190h] [rbp-E0h]
  char *v89; // [rsp+198h] [rbp-D8h]
  char *v90; // [rsp+1A0h] [rbp-D0h]
  char *v91; // [rsp+1A8h] [rbp-C8h]
  char *v92; // [rsp+1B0h] [rbp-C0h]
  char *v93; // [rsp+1B8h] [rbp-B8h]
  char *v94; // [rsp+1C0h] [rbp-B0h]
  char *v95; // [rsp+1C8h] [rbp-A8h]
  char *v96; // [rsp+1D0h] [rbp-A0h]
  char *v97; // [rsp+1D8h] [rbp-98h]
  char *v98; // [rsp+1E0h] [rbp-90h]
  __int64 v99; // [rsp+1F0h] [rbp-80h] BYREF
  int v100; // [rsp+1F8h] [rbp-78h] BYREF
  int v101; // [rsp+1FCh] [rbp-74h] BYREF
  int v102; // [rsp+200h] [rbp-70h] BYREF
  char v103[4]; // [rsp+204h] [rbp-6Ch] BYREF
  int v104; // [rsp+208h] [rbp-68h] BYREF
  __int64 v105; // [rsp+210h] [rbp-60h] BYREF
  __time64_t v106; // [rsp+218h] [rbp-58h] BYREF
  __int64 v107; // [rsp+220h] [rbp-50h] BYREF
  int v108; // [rsp+228h] [rbp-48h] BYREF
  __time64_t v109; // [rsp+230h] [rbp-40h] BYREF
  __int64 v110; // [rsp+238h] [rbp-38h] BYREF
  char v111[8]; // [rsp+240h] [rbp-30h] BYREF
  int v112; // [rsp+248h] [rbp-28h]
  char v113[8]; // [rsp+250h] [rbp-20h] BYREF
  int v114; // [rsp+258h] [rbp-18h]
  char v115[8]; // [rsp+260h] [rbp-10h] BYREF
  int v116; // [rsp+268h] [rbp-8h]
  char v117[8]; // [rsp+270h] [rbp+0h] BYREF
  int v118; // [rsp+278h] [rbp+8h]
  char v119[8]; // [rsp+280h] [rbp+10h] BYREF
  int v120; // [rsp+288h] [rbp+18h]
  char v121[8]; // [rsp+290h] [rbp+20h] BYREF
  int v122; // [rsp+298h] [rbp+28h]
  char v123[8]; // [rsp+2A0h] [rbp+30h] BYREF
  int v124; // [rsp+2A8h] [rbp+38h]
  char v125[8]; // [rsp+2B0h] [rbp+40h] BYREF
  int v126; // [rsp+2B8h] [rbp+48h]
  char v127[8]; // [rsp+2C0h] [rbp+50h] BYREF
  int v128; // [rsp+2C8h] [rbp+58h]
  char v129[8]; // [rsp+2D0h] [rbp+60h] BYREF
  int v130; // [rsp+2D8h] [rbp+68h]
  char v131[8]; // [rsp+2E0h] [rbp+70h] BYREF
  int v132; // [rsp+2E8h] [rbp+78h]
  char v133[8]; // [rsp+2F0h] [rbp+80h] BYREF
  int v134; // [rsp+2F8h] [rbp+88h]
  char v135[8]; // [rsp+300h] [rbp+90h] BYREF
  int v136; // [rsp+308h] [rbp+98h]
  char v137[8]; // [rsp+310h] [rbp+A0h] BYREF
  int v138; // [rsp+318h] [rbp+A8h]
  char v139[8]; // [rsp+320h] [rbp+B0h] BYREF
  int v140; // [rsp+328h] [rbp+B8h]
  char v141[8]; // [rsp+330h] [rbp+C0h] BYREF
  int v142; // [rsp+338h] [rbp+C8h]
  char v143[8]; // [rsp+340h] [rbp+D0h] BYREF
  int v144; // [rsp+348h] [rbp+D8h]
  char v145[8]; // [rsp+350h] [rbp+E0h] BYREF
  int v146; // [rsp+358h] [rbp+E8h]
  char v147[8]; // [rsp+360h] [rbp+F0h] BYREF
  int v148; // [rsp+368h] [rbp+F8h]
  char v149[8]; // [rsp+370h] [rbp+100h] BYREF
  int v150; // [rsp+378h] [rbp+108h]
  char v151[8]; // [rsp+380h] [rbp+110h] BYREF
  int v152; // [rsp+388h] [rbp+118h]
  char v153[8]; // [rsp+390h] [rbp+120h] BYREF
  int v154; // [rsp+398h] [rbp+128h]
  char v155[8]; // [rsp+3A0h] [rbp+130h] BYREF
  int v156; // [rsp+3A8h] [rbp+138h]
  char v157[8]; // [rsp+3B0h] [rbp+140h] BYREF
  int v158; // [rsp+3B8h] [rbp+148h]
  char v159[8]; // [rsp+3C0h] [rbp+150h] BYREF
  int v160; // [rsp+3C8h] [rbp+158h]
  char v161[8]; // [rsp+3D0h] [rbp+160h] BYREF
  __int64 v162; // [rsp+3D8h] [rbp+168h]
  __int16 v163; // [rsp+3E0h] [rbp+170h]
  char v164[16]; // [rsp+3E8h] [rbp+178h] BYREF
  char v165[24]; // [rsp+3F8h] [rbp+188h] BYREF
  char v166[112]; // [rsp+410h] [rbp+1A0h] BYREF
  char v167[208]; // [rsp+480h] [rbp+210h] BYREF
  char v168[208]; // [rsp+550h] [rbp+2E0h] BYREF
  char v169[208]; // [rsp+620h] [rbp+3B0h] BYREF
  _BYTE v170[208]; // [rsp+6F0h] [rbp+480h] BYREF
  char v171[256]; // [rsp+7C0h] [rbp+550h] BYREF
  char v172[208]; // [rsp+8C0h] [rbp+650h] BYREF
  char v173[208]; // [rsp+990h] [rbp+720h] BYREF
  char v174[208]; // [rsp+A60h] [rbp+7F0h] BYREF
  char v175[208]; // [rsp+B30h] [rbp+8C0h] BYREF
  char v176[208]; // [rsp+C00h] [rbp+990h] BYREF
  char v177[208]; // [rsp+CD0h] [rbp+A60h] BYREF
  char v178[208]; // [rsp+DA0h] [rbp+B30h] BYREF
  char v179[208]; // [rsp+E70h] [rbp+C00h] BYREF
  char v180[208]; // [rsp+F40h] [rbp+CD0h] BYREF
  char v181[208]; // [rsp+1010h] [rbp+DA0h] BYREF
  char v182[208]; // [rsp+10E0h] [rbp+E70h] BYREF
  char v183[208]; // [rsp+11B0h] [rbp+F40h] BYREF
  char v184[208]; // [rsp+1280h] [rbp+1010h] BYREF
  char v185[208]; // [rsp+1350h] [rbp+10E0h] BYREF
  char Buffer[208]; // [rsp+1420h] [rbp+11B0h] BYREF
  char v187[208]; // [rsp+14F0h] [rbp+1280h] BYREF
  char v188[208]; // [rsp+15C0h] [rbp+1350h] BYREF
  char v189[208]; // [rsp+1690h] [rbp+1420h] BYREF
  char v190[208]; // [rsp+1760h] [rbp+14F0h] BYREF
  char v191[208]; // [rsp+1830h] [rbp+15C0h] BYREF
  char v192[208]; // [rsp+1900h] [rbp+1690h] BYREF
  char v193[208]; // [rsp+19D0h] [rbp+1760h] BYREF
  char v194[208]; // [rsp+1AA0h] [rbp+1830h] BYREF
  char v195[208]; // [rsp+1B70h] [rbp+1900h] BYREF
  char v196[208]; // [rsp+1C40h] [rbp+19D0h] BYREF
  char v197[208]; // [rsp+1D10h] [rbp+1AA0h] BYREF
  char v198[400]; // [rsp+1DE0h] [rbp+1B70h] BYREF
  char v199[208]; // [rsp+1F70h] [rbp+1D00h] BYREF
  char v200[208]; // [rsp+2040h] [rbp+1DD0h] BYREF
  char v201[1040]; // [rsp+2110h] [rbp+1EA0h] BYREF
  char v202[2016]; // [rsp+2520h] [rbp+22B0h] BYREF

  v102 = 0;
  v105 = 0;
  v100 = 0;
  v101 = 0;
  v104 = 0;
  v107 = 0;
  v10 = 0;
  v108 = 0;
  memset(Buffer, 0, 0xC8u);
  memset(v169, 0, 0xC8u);
  memset(v184, 0, 0xC8u);
  memset(v182, 0, 0xC8u);
  memset(v180, 0, 0xC8u);
  memset(v178, 0, 0xC8u);
  memset(v176, 0, 0xC8u);
  memset(v174, 0, 0xC8u);
  memset(v173, 0, 0xC8u);
  memset(v187, 0, 0xC8u);
  memset(v191, 0, 0xC8u);
  memset(v172, 0, 0xC8u);
  memset(v189, 0, 0xC8u);
  memset(v168, 0, 0xC8u);
  memset(v183, 0, 0xC8u);
  memset(v188, 0, 0xC8u);
  memset(v202, 0, 0x7D1u);
  memset(v167, 0, 0xC8u);
  *(_QWORD *)v153 = 0;
  v154 = 0;
  *(_QWORD *)v159 = 0;
  v160 = 0;
  *(_QWORD *)v155 = 0;
  v156 = 0;
  *(_QWORD *)v151 = 0;
  v152 = 0;
  *(_QWORD *)v143 = 0;
  v144 = 0;
  *(_QWORD *)v139 = 0;
  v140 = 0;
  *(_QWORD *)v135 = 0;
  v136 = 0;
  *(_QWORD *)v131 = 0;
  v132 = 0;
  *(_QWORD *)v127 = 0;
  v128 = 0;
  *(_QWORD *)v123 = 0;
  v124 = 0;
  *(_QWORD *)v119 = 0;
  v120 = 0;
  *(_QWORD *)v115 = 0;
  v116 = 0;
  memset(v171, 0, 0xFAu);
  memset(v181, 0, 0xC8u);
  memset(v194, 0, 0xC8u);
  *(_QWORD *)v113 = 0;
  v114 = 0;
  *(_QWORD *)v137 = 0;
  v138 = 0;
  *(_QWORD *)v149 = 0;
  v150 = 0;
  *(_QWORD *)v133 = 0;
  v134 = 0;
  *(_QWORD *)v147 = 0;
  v148 = 0;
  *(_QWORD *)v129 = 0;
  v130 = 0;
  *(_QWORD *)v111 = 0;
  v112 = 0;
  *(_QWORD *)v125 = 0;
  v126 = 0;
  *(_QWORD *)v145 = 0;
  v146 = 0;
  *(_QWORD *)v121 = 0;
  v122 = 0;
  *(_QWORD *)v141 = 0;
  v142 = 0;
  *(_QWORD *)v117 = 0;
  v118 = 0;
  *(_QWORD *)v157 = 0;
  v158 = 0;
  memset(v198, 0, 0x18Cu);
  memset(v179, 0, 0xC8u);
  memset(v190, 0, 0xC8u);
  memset(v177, 0, 0xC8u);
  memset(v195, 0, 0xC8u);
  memset(v175, 0, 0xC8u);
  memset(v193, 0, 0xC8u);
  *(_QWORD *)v161 = 0;
  v162 = 0;
  v163 = 0;
  memset(v201, 0, 0x401u);
  memset(v192, 0, 0xC8u);
  memset(v185, 0, 0xC8u);
  *(_DWORD *)v103 = 0;
  memset(v199, 0, 0xC8u);
  sub_180025630(2u, off_1804AF4C8[0], 856, aEntered_74);
  if ( a4 == nullptr || a5 == nullptr || a1 >= 2000 )
    return 2501;
  memset(a4, 0, (int)*a5);
  if ( a2 != 0 )
  {
    v110 = sub_1800659B0(a1);
    if ( v110 != 0 )
      sub_1800B3B40(&v110, a2, &v99);
  }
  else
  {
    v10 = sub_180063560(a1, a3, &v99);
    if ( v10 != 0 )
    {
      sub_180025630(4u, off_1804AF4C8[0], 892, (const char *)0xB5);
      return v10;
    }
  }
  if ( a6 < 2 && *(_DWORD *)(*(_QWORD *)(v99 + 40) + 11120LL) == 2 )
    return 2502;
  if ( v99 == 0 || (v12 = *(_QWORD *)(v99 + 40)) == 0 )
  {
LABEL_106:
    sub_180025630(
      4u,
      off_1804AF4C8[0],
      1528,
      (const char *)0x26,
      v42,
      v43,
      v44,
      v45,
      v46,
      v47,
      v48,
      v49,
      v50,
      v51,
      v52,
      v53,
      v54,
      v55,
      v56,
      v57,
      v58,
      v59,
      v60,
      v61,
      v62,
      v63,
      v64,
      v65,
      v66,
      v67,
      v68,
      v69,
      v70,
      v71,
      v72,
      v73,
      v74,
      v75,
      v76,
      v77,
      v78,
      v79,
      v80,
      v81,
      v82,
      v83,
      v84,
      v85,
      v86,
      v87,
      v88,
      v89,
      v90,
      v91,
      v92,
      v93,
      v94,
      v95,
      v96,
      v97,
      v98);
    return 2505;
  }
  snprintf(Buffer, 0xC7u, "%s", (const char *)(v12 + 8));
  snprintf(v176, 0xBu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 132LL));
  snprintf(v174, 0xBu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 116LL));
  snprintf(v173, 0xBu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 144LL));
  snprintf(v187, 0xBu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 148LL));
  snprintf(v191, 0xBu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 164LL));
  snprintf(v172, 0xBu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 152LL));
  snprintf(v189, 0xBu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 11108LL));
  v13 = -1;
  if ( *(_DWORD *)(*(_QWORD *)(v99 + 40) + 11108LL) != 0 )
  {
    sub_18002F740(v168, byte_180535461, 200);
    v14 = v99;
    v15 = 0;
    if ( *(int *)(*(_QWORD *)(v99 + 40) + 11108LL) > 0 )
    {
      do
      {
        v166[0] = 0;
        if ( v15 >= 7 )
          return 2501;
        v16 = 65LL * v15;
        if ( (unsigned int)sub_18001C680(v16 + *(_QWORD *)(v14 + 40) + 626LL) != 0 )
          sub_1800AF060(v16 + *(_QWORD *)(v99 + 40) + 626LL, v166, 100);
        else
          sub_18002F740(v166, (_BYTE *)(v16 + *(_QWORD *)(v99 + 40) + 626LL), 100);
        sub_18002F7A0(v166, asc_1804AF5F0, 200);
        v17 = -1;
        do
          ++v17;
        while ( v166[v17] != 0 );
        v18 = -1;
        do
          ++v18;
        while ( v168[v18] != 0 );
        if ( (int)v18 + (int)v17 > 199 )
          return 2501;
        sub_18002F7A0(v168, v166, 200);
        v14 = v99;
      }
      while ( ++v15 < *(_DWORD *)(*(_QWORD *)(v99 + 40) + 11108LL) );
    }
  }
  else
  {
    snprintf(v168, 0xC7u, "%s", asc_1804AF5E8);
    v14 = v99;
  }
  snprintf(v183, 0xBu, "%ld", *(_DWORD *)(*(_QWORD *)(v14 + 40) + 11112LL));
  snprintf(v188, 0xBu, "%ld", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 11116LL));
  snprintf(v169, 0xC7u, "%s", (const char *)(*(_QWORD *)(v99 + 40) + 11089LL));
  snprintf(v202, 0x7D1u, "%s", (const char *)(*(_QWORD *)(v99 + 40) + 9088LL));
  if ( a6 >= 1 )
    v202[2000] = 0;
  else
    v202[395] = 0;
  snprintf(v200, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 92LL));
  snprintf(v197, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 96LL));
  snprintf(v196, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 100LL));
  if ( *(int *)(*(_QWORD *)(v99 + 40) + 100LL) < 600 )
  {
    sub_1800AC180(v200, v197, v196, &v106);
    v19 = v106;
    if ( v106 >= 86399 )
    {
      v19 = v106 - 86399;
      v106 -= 86399LL;
    }
    if ( v19 >= 0x7FFFFFFF )
    {
      if ( a6 < 5 )
        v19 = -1;
      v106 = v19;
    }
  }
  else
  {
    v19 = -1;
    v106 = -1;
  }
  snprintf(v180, 0x15u, "%I64d", v19);
  snprintf(v200, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 104LL));
  snprintf(v197, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 108LL));
  snprintf(v196, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 112LL));
  if ( *(int *)(*(_QWORD *)(v99 + 40) + 112LL) < 600 )
  {
    sub_1800AC180(v200, v197, v196, &v109);
    v20 = v109;
    if ( v109 >= 0x7FFFFFFF )
    {
      if ( a6 < 5 )
        v20 = -1;
      v109 = v20;
    }
  }
  else
  {
    v20 = -1;
    v109 = -1;
  }
  snprintf(v178, 0x15u, "%I64d", v20);
  v21 = v99;
  v167[0] = 0;
  v22 = *(_DWORD *)(*(_QWORD *)(v99 + 40) + 11124LL);
  if ( v22 != 0 )
  {
    v23 = 0;
    if ( v22 > 0 )
    {
      v24 = 11128;
      do
      {
        v170[0] = 0;
        snprintf(v164, 9u, "%X", *(_DWORD *)(*(_QWORD *)(v21 + 40) + v24 + 12152));
        sub_18002F740(v170, v164, 200);
        sub_18002F7A0(v170, asc_1804AF630, 200);
        if ( v23 >= 7 )
          return 2501;
        sub_18002F7A0(v170, (_BYTE *)(*(_QWORD *)(v99 + 40) + 15156LL + 17LL * v23), 200);
        v25 = *(_DWORD *)(v24 + *(_QWORD *)(v99 + 40));
        if ( v25 != 2097150 )
        {
          snprintf(v165, 0xBu, "(%u%s)", v25, asc_1804AF634);
          sub_18002F7A0(v170, v165, 200);
        }
        v26 = -1;
        do
          ++v26;
        while ( v170[v26] != 0 );
        v27 = -1;
        do
          ++v27;
        while ( v167[v27] != 0 );
        if ( (int)v27 + (int)v26 > 199 )
        {
          sub_180025630(4u, off_1804AF4C8[0], 1042, (const char *)0xBC);
          return 2503;
        }
        sub_18002F7A0(v167, v170, 200);
        sub_18002F7A0(v167, asc_1804AF640, 200);
        v21 = v99;
        ++v23;
        v24 += 4;
      }
      while ( v23 < *(_DWORD *)(*(_QWORD *)(v99 + 40) + 11124LL) );
    }
  }
  v171[0] = 0;
  snprintf(v159, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v21 + 40) + 140LL));
  snprintf(v155, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 136LL));
  snprintf(v151, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 156LL));
  snprintf(v143, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 160LL));
  v28 = *(unsigned int *)(*(_QWORD *)(v99 + 40) + 4LL);
  if ( (_DWORD)v28 == 0xFFFFFFF )
    v28 = 0xFFFFFFFFLL;
  snprintf(v153, 0xCu, aLd_92, v28);
  snprintf(v139, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 11120LL));
  if ( v167[0] == 0 )
    snprintf(v167, 0xC7u, "%s", asc_1804AF678);
  if ( v171[0] == 0 )
    snprintf(v171, 0xF9u, "%s", asc_1804AF680);
  if ( v169[0] == 0 )
    snprintf(v169, 0xC7u, "%s", asc_1804AF688);
  if ( v202[0] == 0 )
    snprintf(v202, 0x7D0u, "%s", asc_1804AF690);
  snprintf(v184, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 84LL));
  snprintf(v182, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 88LL));
  snprintf(v135, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 11104LL));
  snprintf(v131, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27440LL));
  snprintf(v127, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27444LL));
  snprintf(v123, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27448LL));
  snprintf(v119, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27452LL));
  snprintf(v115, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27464LL));
  snprintf(v113, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27456LL));
  snprintf(v181, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27472LL));
  snprintf(v194, 0xCu, "%lu", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27476LL));
  snprintf(v137, 0xCu, "%ld", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27484LL));
  snprintf(v149, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27488LL));
  snprintf(v133, 0xCu, "%ld", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27492LL));
  snprintf(v147, 0xCu, "%ld", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27496LL));
  snprintf(v129, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27500LL));
  snprintf(v111, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27504LL));
  snprintf(v125, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27508LL));
  snprintf(v145, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27512LL));
  snprintf(v121, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27516LL));
  snprintf(v141, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27520LL));
  snprintf(v117, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27524LL));
  v29 = sub_180062D70(*(_DWORD *)(*(_QWORD *)(v99 + 40) + 80LL));
  snprintf(v157, 0xBu, "%d", v29);
  snprintf(v198, 0x18Cu, (const char *const)(*(_QWORD *)(v99 + 40) + 27540LL), v198);
  v198[395] = 0;
  v31 = -1;
  do
    ++v31;
  while ( v202[v31] != 0 );
  if ( a6 < 1 && (unsigned int)(v31 - 1) <= 0x18A )
  {
    v32 = 395 - v31;
    if ( (unsigned __int64)(395 - (int)v31) >= 0x18C )
      _report_rangecheckfailure(v32, v30);
    v198[v32] = 0;
  }
  snprintf(v179, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27532LL));
  snprintf(v190, 0xCu, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27536LL));
  if ( (unsigned int)sub_1800B2840(v99, &v107) != 0 || v107 == 0 )
  {
    v34 = 0;
    v102 = 0;
    v105 = 0;
    v100 = 0;
    v101 = 0;
    v33 = 0;
  }
  else
  {
    sub_1800B0320(v107, &v102, &v105, &v100);
    sub_1800B05D0(v107, &v101);
    if ( v101 == 2 )
    {
      v102 = 0;
      v105 = 0;
      v100 = 0;
      v33 = *(_DWORD *)(v107 + 84);
      v34 = 0;
    }
    else
    {
      v34 = v102;
      v33 = *(_DWORD *)(v107 + 84);
    }
  }
  snprintf(v177, 0xCu, "%d", v34);
  snprintf(v195, 0x15u, "%I64d", v105);
  snprintf(v175, 0xCu, "%d", v100);
  snprintf(v193, 0xCu, "%d", v101);
  snprintf(v185, 0xCu, "%d", v33);
  snprintf(v103, 4u, "%d", *(_DWORD *)(*(_QWORD *)(v99 + 40) + 27936LL));
  v35 = *(_QWORD *)(v99 + 104);
  if ( v35 < 0x7FFFFFFF || a6 >= 5 )
    snprintf(v199, 0x15u, "%I64d", v35);
  else
    snprintf(v199, 0x15u, "%I64d", 0x7FFFFFFF);
  snprintf(v161, 0x11u, (const char *const)(v99 + 18), v161);
  v104 = 1024;
  v36 = *(_DWORD *)(v99 + 48);
  if ( v36 == -1 )
  {
    v201[0] = 0;
  }
  else
  {
    result = sub_18004E4E0(v36, v201, &v104, 0, (__int64)&v108, nullptr);
    v10 = result;
    if ( (_DWORD)result != 0 )
      return result;
    if ( a6 < 3 )
    {
      v37 = v201[257];
      if ( v104 > 256 )
        v37 = 0;
      v201[257] = v37;
    }
  }
  snprintf(v192, 0xCu, "%d", *(_DWORD *)(v99 + 56));
  if ( a6 > 0 )
  {
    if ( a6 <= 3 )
    {
      v97 = v103;
      v96 = v185;
      v95 = v192;
      v94 = v201;
      v93 = v161;
      v92 = v193;
      v91 = v175;
      v90 = v195;
      v89 = v177;
      v88 = v190;
      v87 = v179;
      v86 = v198;
      v85 = v157;
      v84 = v117;
      v83 = v141;
      v82 = v121;
      v81 = v145;
      v80 = v125;
      v79 = v111;
      v78 = v129;
      v77 = v147;
      v76 = v133;
      v75 = v149;
      v74 = v137;
      v73 = v113;
      v72 = v194;
      v71 = v181;
      v70 = v171;
      v69 = v115;
      v68 = v119;
      v67 = v123;
      v66 = v127;
      v65 = v131;
      v64 = v135;
      v63 = v139;
      v62 = v143;
      v61 = v151;
      v60 = v155;
      v59 = v159;
      v58 = v153;
      v57 = v167;
      v56 = v202;
      v55 = v188;
      v54 = v183;
      v53 = v168;
      v52 = v189;
      v51 = v172;
      v50 = v191;
      v49 = v187;
      v48 = v173;
      v47 = v174;
      v46 = v176;
      v45 = v178;
      v44 = v180;
      v43 = v182;
      v42 = v184;
      v38 = sub_180035770(asc_1804AF730, 58, (__int64)Buffer, (__int64)v169);
      goto LABEL_98;
    }
    if ( a6 <= 5 )
    {
      v98 = v199;
      v97 = v103;
      v96 = v185;
      v95 = v192;
      v94 = v201;
      v93 = v161;
      v92 = v193;
      v91 = v175;
      v90 = v195;
      v89 = v177;
      v88 = v190;
      v87 = v179;
      v86 = v198;
      v85 = v157;
      v84 = v117;
      v83 = v141;
      v82 = v121;
      v81 = v145;
      v80 = v125;
      v79 = v111;
      v78 = v129;
      v77 = v147;
      v76 = v133;
      v75 = v149;
      v74 = v137;
      v73 = v113;
      v72 = v194;
      v71 = v181;
      v70 = v171;
      v69 = v115;
      v68 = v119;
      v67 = v123;
      v66 = v127;
      v65 = v131;
      v64 = v135;
      v63 = v139;
      v62 = v143;
      v61 = v151;
      v60 = v155;
      v59 = v159;
      v58 = v153;
      v57 = v167;
      v56 = v202;
      v55 = v188;
      v54 = v183;
      v53 = v168;
      v52 = v189;
      v51 = v172;
      v50 = v191;
      v49 = v187;
      v48 = v173;
      v47 = v174;
      v46 = v176;
      v45 = v178;
      v44 = v180;
      v43 = v182;
      v42 = v184;
      v38 = sub_180035770(asc_1804AF72C, 59, (__int64)Buffer, (__int64)v169);
      goto LABEL_98;
    }
  }
  v96 = v185;
  v95 = v192;
  v94 = v201;
  v93 = v161;
  v92 = v193;
  v91 = v175;
  v90 = v195;
  v89 = v177;
  v88 = v190;
  v87 = v179;
  v86 = v198;
  v85 = v157;
  v84 = v117;
  v83 = v141;
  v82 = v121;
  v81 = v145;
  v80 = v125;
  v79 = v111;
  v78 = v129;
  v77 = v147;
  v76 = v133;
  v75 = v149;
  v74 = v137;
  v73 = v113;
  v72 = v194;
  v71 = v181;
  v70 = v171;
  v69 = v115;
  v68 = v119;
  v67 = v123;
  v66 = v127;
  v65 = v131;
  v64 = v135;
  v63 = v139;
  v62 = v143;
  v61 = v151;
  v60 = v155;
  v59 = v159;
  v58 = v153;
  v57 = v167;
  v56 = v202;
  v55 = v188;
  v54 = v183;
  v53 = v168;
  v52 = v189;
  v51 = v172;
  v50 = v191;
  v49 = v187;
  v48 = v173;
  v47 = v174;
  v46 = v176;
  v45 = v178;
  v44 = v180;
  v43 = v182;
  v42 = v184;
  v38 = sub_180035770(asc_1804AF734, 57, (__int64)Buffer, (__int64)v169);
LABEL_98:
  v39 = v38;
  if ( v38 == nullptr )
    goto LABEL_106;
  v40 = *a5;
  v41 = -1;
  do
    ++v41;
  while ( v39[v41] != 0 );
  if ( v41 >= v40 )
  {
    sub_180025630(
      4u,
      off_1804AF4C8[0],
      1518,
      (const char *)0xBC,
      v184,
      v182,
      v180,
      v178,
      v176,
      v174,
      v173,
      v187,
      v191,
      v172,
      v189,
      v168,
      v183,
      v188,
      v202,
      v167,
      v153,
      v159,
      v155,
      v151,
      v143,
      v139,
      v135,
      v131,
      v127,
      v123,
      v119,
      v115,
      v171,
      v181,
      v194,
      v113,
      v137,
      v149,
      v133,
      v147,
      v129,
      v111,
      v125,
      v145,
      v121,
      v141,
      v117,
      v157,
      v198,
      v179,
      v190,
      v177,
      v195,
      v175,
      v193,
      v161,
      v201,
      v192,
      v185);
    do
      ++v13;
    while ( v39[v13] != 0 );
    *a5 = v13 + 1;
    free(v39);
    return 2503;
  }
  else
  {
    sub_18002F740(a4, v39, (int)v40);
    free(v39);
    return v10;
  }
}
