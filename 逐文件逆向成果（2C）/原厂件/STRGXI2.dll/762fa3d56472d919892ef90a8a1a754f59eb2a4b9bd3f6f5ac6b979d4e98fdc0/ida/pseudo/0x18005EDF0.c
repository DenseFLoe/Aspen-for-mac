char *__fastcall sub_18005EDF0(__int64 a1, int a2, int a3, int a4)
{
  int v4; // edi
  char *v8; // r12
  int v9; // r15d
  __int64 v10; // r14
  char *result; // rax
  __int64 v12; // rbx
  _DWORD *v13; // rcx
  unsigned int **v14; // rdi
  __int64 v15; // r15
  __int64 v16; // rax
  __int64 v17; // r9
  int v18; // ebx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  char v22; // al
  int v23; // ebx
  char v24; // al
  __int64 v25; // r9
  __int64 v26; // r9
  int v27; // r13d
  __int64 v28; // rcx
  int v29; // eax
  int v30; // ebx
  int v31; // eax
  unsigned int v32; // ebx
  int v33; // eax
  int v34; // ebx
  int v35; // r13d
  int v36; // eax
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  int v40; // r9d
  char *v41; // [rsp+20h] [rbp-2A0h]
  char *v42; // [rsp+28h] [rbp-298h]
  char *v43; // [rsp+30h] [rbp-290h]
  char *v44; // [rsp+38h] [rbp-288h]
  char *v45; // [rsp+40h] [rbp-280h]
  char *v46; // [rsp+48h] [rbp-278h]
  char *v47; // [rsp+50h] [rbp-270h]
  char *v48; // [rsp+58h] [rbp-268h]
  char *v49; // [rsp+60h] [rbp-260h]
  char *v50; // [rsp+68h] [rbp-258h]
  char *v51; // [rsp+70h] [rbp-250h]
  char *v52; // [rsp+78h] [rbp-248h]
  char *v53; // [rsp+80h] [rbp-240h]
  char *v54; // [rsp+88h] [rbp-238h]
  char *v55; // [rsp+90h] [rbp-230h]
  char *v56; // [rsp+98h] [rbp-228h]
  _BYTE *v57; // [rsp+A0h] [rbp-220h]
  char *v58; // [rsp+A8h] [rbp-218h]
  char *v59; // [rsp+B0h] [rbp-210h]
  char *v60; // [rsp+B8h] [rbp-208h]
  char *v61; // [rsp+C0h] [rbp-200h]
  char *v62; // [rsp+C8h] [rbp-1F8h]
  char *v63; // [rsp+D0h] [rbp-1F0h]
  char *v64; // [rsp+D8h] [rbp-1E8h]
  char *v65; // [rsp+E0h] [rbp-1E0h]
  char *v66; // [rsp+E8h] [rbp-1D8h]
  char *v67; // [rsp+F0h] [rbp-1D0h]
  char *v68; // [rsp+F8h] [rbp-1C8h]
  char *v69; // [rsp+100h] [rbp-1C0h]
  char *v70; // [rsp+108h] [rbp-1B8h]
  char *v71; // [rsp+110h] [rbp-1B0h]
  char *v72; // [rsp+118h] [rbp-1A8h]
  char *v73; // [rsp+120h] [rbp-1A0h]
  char *v74; // [rsp+128h] [rbp-198h]
  char *v75; // [rsp+130h] [rbp-190h]
  char *v76; // [rsp+138h] [rbp-188h]
  char *v77; // [rsp+140h] [rbp-180h]
  char *v78; // [rsp+148h] [rbp-178h]
  char *v79; // [rsp+150h] [rbp-170h]
  char *v80; // [rsp+158h] [rbp-168h]
  char *v81; // [rsp+160h] [rbp-160h]
  char *v82; // [rsp+168h] [rbp-158h]
  char *v83; // [rsp+170h] [rbp-150h]
  char *v84; // [rsp+178h] [rbp-148h]
  char *v85; // [rsp+180h] [rbp-140h]
  char *v86; // [rsp+188h] [rbp-138h]
  char *v87; // [rsp+190h] [rbp-130h]
  char *v88; // [rsp+198h] [rbp-128h]
  char *v89; // [rsp+1A0h] [rbp-120h]
  char *v90; // [rsp+1A8h] [rbp-118h]
  char *v91; // [rsp+1B0h] [rbp-110h]
  char *v92; // [rsp+1B8h] [rbp-108h]
  char *v93; // [rsp+1C0h] [rbp-100h]
  char *v94; // [rsp+1C8h] [rbp-F8h]
  char *v95; // [rsp+1D0h] [rbp-F0h]
  char *v96; // [rsp+1D8h] [rbp-E8h]
  char *v97; // [rsp+1E0h] [rbp-E0h]
  char *v98; // [rsp+1E8h] [rbp-D8h]
  char *v99; // [rsp+1F0h] [rbp-D0h]
  char *v100; // [rsp+1F8h] [rbp-C8h]
  int v101; // [rsp+240h] [rbp-80h] BYREF
  int v102; // [rsp+244h] [rbp-7Ch] BYREF
  int v103; // [rsp+248h] [rbp-78h] BYREF
  char *v104; // [rsp+250h] [rbp-70h]
  __int64 v105; // [rsp+258h] [rbp-68h] BYREF
  __int64 v106; // [rsp+260h] [rbp-60h] BYREF
  __int64 v107; // [rsp+268h] [rbp-58h] BYREF
  char v108[8]; // [rsp+270h] [rbp-50h] BYREF
  int v109; // [rsp+278h] [rbp-48h]
  char v110[8]; // [rsp+280h] [rbp-40h] BYREF
  int v111; // [rsp+288h] [rbp-38h]
  char v112[8]; // [rsp+290h] [rbp-30h] BYREF
  int v113; // [rsp+298h] [rbp-28h]
  char v114[8]; // [rsp+2A0h] [rbp-20h] BYREF
  int v115; // [rsp+2A8h] [rbp-18h]
  char v116[8]; // [rsp+2B0h] [rbp-10h] BYREF
  int v117; // [rsp+2B8h] [rbp-8h]
  char v118[8]; // [rsp+2C0h] [rbp+0h] BYREF
  int v119; // [rsp+2C8h] [rbp+8h]
  char v120[8]; // [rsp+2D0h] [rbp+10h] BYREF
  int v121; // [rsp+2D8h] [rbp+18h]
  char v122[8]; // [rsp+2E0h] [rbp+20h] BYREF
  int v123; // [rsp+2E8h] [rbp+28h]
  char v124[8]; // [rsp+2F0h] [rbp+30h] BYREF
  int v125; // [rsp+2F8h] [rbp+38h]
  char v126[8]; // [rsp+300h] [rbp+40h] BYREF
  int v127; // [rsp+308h] [rbp+48h]
  char v128[8]; // [rsp+310h] [rbp+50h] BYREF
  int v129; // [rsp+318h] [rbp+58h]
  char v130[8]; // [rsp+320h] [rbp+60h] BYREF
  int v131; // [rsp+328h] [rbp+68h]
  char v132[8]; // [rsp+330h] [rbp+70h] BYREF
  int v133; // [rsp+338h] [rbp+78h]
  char v134[8]; // [rsp+340h] [rbp+80h] BYREF
  int v135; // [rsp+348h] [rbp+88h]
  char v136[8]; // [rsp+350h] [rbp+90h] BYREF
  int v137; // [rsp+358h] [rbp+98h]
  char v138[8]; // [rsp+360h] [rbp+A0h] BYREF
  int v139; // [rsp+368h] [rbp+A8h]
  char v140[8]; // [rsp+370h] [rbp+B0h] BYREF
  int v141; // [rsp+378h] [rbp+B8h]
  char v142[8]; // [rsp+380h] [rbp+C0h] BYREF
  int v143; // [rsp+388h] [rbp+C8h]
  char v144[8]; // [rsp+390h] [rbp+D0h] BYREF
  int v145; // [rsp+398h] [rbp+D8h]
  char v146[8]; // [rsp+3A0h] [rbp+E0h] BYREF
  int v147; // [rsp+3A8h] [rbp+E8h]
  char v148[8]; // [rsp+3B0h] [rbp+F0h] BYREF
  int v149; // [rsp+3B8h] [rbp+F8h]
  char v150[8]; // [rsp+3C0h] [rbp+100h] BYREF
  int v151; // [rsp+3C8h] [rbp+108h]
  char v152[8]; // [rsp+3D0h] [rbp+110h] BYREF
  int v153; // [rsp+3D8h] [rbp+118h]
  char v154[16]; // [rsp+3E0h] [rbp+120h] BYREF
  char v155[8]; // [rsp+3F0h] [rbp+130h] BYREF
  int v156; // [rsp+3F8h] [rbp+138h]
  char v157[8]; // [rsp+400h] [rbp+140h] BYREF
  int v158; // [rsp+408h] [rbp+148h]
  char v159[8]; // [rsp+410h] [rbp+150h] BYREF
  int v160; // [rsp+418h] [rbp+158h]
  char v161[8]; // [rsp+420h] [rbp+160h] BYREF
  int v162; // [rsp+428h] [rbp+168h]
  char v163[8]; // [rsp+430h] [rbp+170h] BYREF
  int v164; // [rsp+438h] [rbp+178h]
  char v165[8]; // [rsp+440h] [rbp+180h] BYREF
  int v166; // [rsp+448h] [rbp+188h]
  char v167[8]; // [rsp+450h] [rbp+190h] BYREF
  int v168; // [rsp+458h] [rbp+198h]
  char v169[8]; // [rsp+460h] [rbp+1A0h] BYREF
  int v170; // [rsp+468h] [rbp+1A8h]
  char v171[8]; // [rsp+470h] [rbp+1B0h] BYREF
  int v172; // [rsp+478h] [rbp+1B8h]
  char v173[8]; // [rsp+480h] [rbp+1C0h] BYREF
  int v174; // [rsp+488h] [rbp+1C8h]
  char v175[8]; // [rsp+490h] [rbp+1D0h] BYREF
  int v176; // [rsp+498h] [rbp+1D8h]
  char v177[8]; // [rsp+4A0h] [rbp+1E0h] BYREF
  int v178; // [rsp+4A8h] [rbp+1E8h]
  char v179[8]; // [rsp+4B0h] [rbp+1F0h] BYREF
  int v180; // [rsp+4B8h] [rbp+1F8h]
  char v181[8]; // [rsp+4C0h] [rbp+200h] BYREF
  int v182; // [rsp+4C8h] [rbp+208h]
  char v183[8]; // [rsp+4D0h] [rbp+210h] BYREF
  int v184; // [rsp+4D8h] [rbp+218h]
  char v185[8]; // [rsp+4E0h] [rbp+220h] BYREF
  int v186; // [rsp+4E8h] [rbp+228h]
  char v187[8]; // [rsp+4F0h] [rbp+230h] BYREF
  int v188; // [rsp+4F8h] [rbp+238h]
  char v189[8]; // [rsp+500h] [rbp+240h] BYREF
  int v190; // [rsp+508h] [rbp+248h]
  char v191[8]; // [rsp+510h] [rbp+250h] BYREF
  int v192; // [rsp+518h] [rbp+258h]
  char v193[8]; // [rsp+520h] [rbp+260h] BYREF
  int v194; // [rsp+528h] [rbp+268h]
  char v195[8]; // [rsp+530h] [rbp+270h] BYREF
  __int64 v196; // [rsp+538h] [rbp+278h]
  int v197; // [rsp+540h] [rbp+280h]
  char v198; // [rsp+544h] [rbp+284h]
  char v199[208]; // [rsp+550h] [rbp+290h] BYREF
  char v200[208]; // [rsp+620h] [rbp+360h] BYREF
  char v201[208]; // [rsp+6F0h] [rbp+430h] BYREF
  char v202[208]; // [rsp+7C0h] [rbp+500h] BYREF
  char v203[208]; // [rsp+890h] [rbp+5D0h] BYREF
  char v204[208]; // [rsp+960h] [rbp+6A0h] BYREF
  char v205[208]; // [rsp+A30h] [rbp+770h] BYREF
  char Buffer[208]; // [rsp+B00h] [rbp+840h] BYREF
  char v207[208]; // [rsp+BD0h] [rbp+910h] BYREF
  char v208[208]; // [rsp+CA0h] [rbp+9E0h] BYREF
  char v209[208]; // [rsp+D70h] [rbp+AB0h] BYREF
  char v210[208]; // [rsp+E40h] [rbp+B80h] BYREF
  _BYTE v211[208]; // [rsp+F10h] [rbp+C50h] BYREF
  char v212[208]; // [rsp+FE0h] [rbp+D20h] BYREF
  char v213[208]; // [rsp+10B0h] [rbp+DF0h] BYREF
  char v214[208]; // [rsp+1180h] [rbp+EC0h] BYREF
  char v215[208]; // [rsp+1250h] [rbp+F90h] BYREF
  char v216[208]; // [rsp+1320h] [rbp+1060h] BYREF
  char v217[208]; // [rsp+13F0h] [rbp+1130h] BYREF
  char v218[208]; // [rsp+14C0h] [rbp+1200h] BYREF
  char v219[256]; // [rsp+1590h] [rbp+12D0h] BYREF
  char v220[208]; // [rsp+1690h] [rbp+13D0h] BYREF
  char v221[208]; // [rsp+1760h] [rbp+14A0h] BYREF
  char v222[400]; // [rsp+1830h] [rbp+1570h] BYREF
  char v223[208]; // [rsp+19C0h] [rbp+1700h] BYREF
  char v224[2016]; // [rsp+1A90h] [rbp+17D0h] BYREF

  v4 = 0;
  v103 = 0;
  v105 = 0;
  v102 = 0;
  v101 = 0;
  v8 = nullptr;
  v104 = nullptr;
  v9 = 0;
  v106 = 0;
  LODWORD(v10) = 0;
  memset(Buffer, 0, 0xC8u);
  memset(v216, 0, 0xC8u);
  memset(v204, 0, 0xC8u);
  memset(v202, 0, 0xC8u);
  memset(v209, 0, 0xC8u);
  memset(v208, 0, 0xC8u);
  memset(v210, 0, 0xC8u);
  memset(v214, 0, 0xC8u);
  memset(v212, 0, 0xC8u);
  memset(v207, 0, 0xC8u);
  memset(v213, 0, 0xC8u);
  memset(v205, 0, 0xC8u);
  memset(v203, 0, 0xC8u);
  memset(v201, 0, 0xC8u);
  memset(v211, 0, 0xC8u);
  memset(v215, 0, 0xC8u);
  memset(v199, 0, 0xC8u);
  *(_QWORD *)v110 = 0;
  v111 = 0;
  *(_QWORD *)v114 = 0;
  v115 = 0;
  *(_QWORD *)v108 = 0;
  v109 = 0;
  *(_QWORD *)v112 = 0;
  v113 = 0;
  *(_QWORD *)v118 = 0;
  v119 = 0;
  *(_QWORD *)v116 = 0;
  v117 = 0;
  memset(v200, 0, 0xC8u);
  memset(v224, 0, 0x7D1u);
  memset(v217, 0, 0xC8u);
  memset(v218, 0, 0xC8u);
  *(_QWORD *)v163 = 0;
  v164 = 0;
  *(_QWORD *)v159 = 0;
  v160 = 0;
  *(_QWORD *)v157 = 0;
  v158 = 0;
  *(_QWORD *)v169 = 0;
  v170 = 0;
  *(_QWORD *)v167 = 0;
  v168 = 0;
  *(_QWORD *)v179 = 0;
  v180 = 0;
  *(_QWORD *)v155 = 0;
  v156 = 0;
  *(_QWORD *)v175 = 0;
  v176 = 0;
  *(_QWORD *)v181 = 0;
  v182 = 0;
  *(_QWORD *)v165 = 0;
  v166 = 0;
  *(_QWORD *)v177 = 0;
  v178 = 0;
  *(_QWORD *)v161 = 0;
  v162 = 0;
  *(_QWORD *)v173 = 0;
  v174 = 0;
  *(_QWORD *)v171 = 0;
  v172 = 0;
  *(_QWORD *)v185 = 0;
  v186 = 0;
  *(_QWORD *)v187 = 0;
  v188 = 0;
  memset(v222, 0, 0x18Cu);
  *(_QWORD *)v189 = 0;
  v190 = 0;
  *(_QWORD *)v195 = 0;
  v196 = 0;
  v197 = 0;
  v198 = 0;
  *(_QWORD *)v191 = 0;
  v192 = 0;
  *(_QWORD *)v183 = 0;
  v184 = 0;
  memset(v219, 0, 0xFAu);
  memset(v220, 0, 0xC8u);
  memset(v221, 0, 0xC8u);
  memset(v223, 0, 0xC8u);
  result = nullptr;
  *(_QWORD *)v193 = 0;
  v194 = 0;
  *(_QWORD *)v150 = 0;
  v151 = 0;
  *(_QWORD *)v148 = 0;
  v149 = 0;
  *(_QWORD *)v152 = 0;
  v153 = 0;
  *(_QWORD *)v130 = 0;
  v131 = 0;
  *(_QWORD *)v126 = 0;
  v127 = 0;
  *(_QWORD *)v122 = 0;
  v123 = 0;
  *(_QWORD *)v140 = 0;
  v141 = 0;
  *(_QWORD *)v136 = 0;
  v137 = 0;
  *(_QWORD *)v142 = 0;
  v143 = 0;
  *(_QWORD *)v132 = 0;
  v133 = 0;
  *(_QWORD *)v138 = 0;
  v139 = 0;
  *(_QWORD *)v128 = 0;
  v129 = 0;
  *(_QWORD *)v120 = 0;
  v121 = 0;
  *(_QWORD *)v134 = 0;
  v135 = 0;
  *(_QWORD *)v124 = 0;
  v125 = 0;
  *(_QWORD *)v146 = 0;
  v147 = 0;
  *(_QWORD *)v144 = 0;
  v145 = 0;
  if ( a3 == -1 )
  {
    LODWORD(v10) = a2;
  }
  else
  {
    if ( a3 >= dword_1804FC628 )
      return result;
    v12 = qword_1804FC638;
    if ( !sub_180024DA0(qword_1804FC638) )
    {
      do
      {
        if ( v4 >= 2000 )
          break;
        v10 = *(int *)(sub_180024DB0(v12) + 140);
        v13 = (_DWORD *)qword_1804FC650[v10];
        if ( v13 != nullptr
          && (a4 >= 6 || v13[6894] == 0)
          && (a4 > 7 || v13[63] != 2)
          && (a4 >= 12 || v13[2804] != 2)
          && ++v9 > a3 )
        {
          break;
        }
        ++v4;
        v12 = sub_180024DF0(v12);
      }
      while ( !sub_180024DA0(v12) );
      v8 = v104;
    }
    if ( v12 == 0 || v4 >= 2000 )
      return nullptr;
  }
  if ( (int)v10 < 2000 )
  {
    v14 = (unsigned int **)&qword_1804FC650[(int)v10];
    if ( *v14 != nullptr )
    {
      sub_1800711D0((unsigned int)v10);
      if ( a4 >= 12 || (*v14)[2804] != 2 )
      {
        snprintf(Buffer, 0xC7u, "%s", (const char *)*v14 + 4);
        v15 = -1;
        if ( a4 >= 13 )
        {
          v17 = *((_QWORD *)*v14 + 20);
        }
        else
        {
          v16 = *((_QWORD *)*v14 + 20);
          if ( v16 == -1 || v16 >= 0x7FFFFFFF )
            LODWORD(v16) = -1;
          v17 = (int)v16;
        }
        snprintf(v204, 0xC7u, "%I64d", v17);
        if ( *v14 != nullptr )
          v18 = (*v14)[34];
        else
          v18 = -1;
        snprintf(v202, 0xC7u, "%ld", v18);
        v19 = sub_180073310((unsigned int)v10);
        if ( v19 > v18 )
          v19 = v18;
        snprintf(v209, 0xC7u, aLd_82, (unsigned int)v19);
        v20 = sub_180073410((unsigned int)v10);
        snprintf(v208, 0xC7u, "%ld", v20);
        v21 = sub_1800733B0((unsigned int)v10);
        snprintf(v214, 0xC7u, "%ld", v21);
        snprintf(v210, 0xC7u, "%d", (*v14)[29]);
        snprintf(v212, 0xC7u, "%d", (*v14)[60]);
        snprintf(v215, 0xC7u, "%d", (*v14)[61]);
        snprintf(v207, 0xC7u, "%d", (*v14)[65]);
        snprintf(v213, 0xC7u, "%d", (*v14)[62]);
        snprintf(v205, 0xC7u, "%d", (*v14)[2801]);
        sub_18005E120(v10, v211, 200, asc_18049BA7C);
        snprintf(v203, 0xC7u, "%ld", (*v14)[2802]);
        snprintf(v201, 0xC7u, "%ld", (*v14)[2803]);
        snprintf(v200, 0xC7u, "%s", (const char *)*v14 + 11185);
        snprintf(v224, 0x7D1u, "%s", (const char *)*v14 + 9184);
        v22 = v224[395];
        v23 = 0;
        v224[2000] = 0;
        if ( a4 < 11 )
          v22 = 0;
        v224[395] = v22;
        v24 = v224[98];
        if ( a4 < 6 )
          v24 = 0;
        v224[98] = v24;
        if ( a4 == 2 )
          return sub_180035770(asc_18049BA90, 17, (__int64)Buffer, (__int64)v204);
        if ( a4 >= 13 )
          v25 = *((_QWORD *)*v14 + 19);
        else
          v25 = (int)sub_18005D880(v10);
        snprintf(v216, 0xC7u, "%I64d", v25);
        memset(v199, 0, 0xC8u);
        sub_18005E380(v10, v199, 200, asc_18049BAA0, asc_18049BA9C);
        memset(v219, 0, 0xFAu);
        sub_18005E5E0(v10, v219, 250, asc_18049BAA4);
        snprintf(v114, 0xBu, "%d", (*v14)[36]);
        snprintf(v110, 0xBu, "%d", (*v14)[35]);
        snprintf(v108, 0xBu, "%d", (*v14)[63]);
        snprintf(v112, 0xBu, "%d", (*v14)[64]);
        v26 = **v14;
        if ( (_DWORD)v26 == 0xFFFFFFF )
          v26 = 0xFFFFFFFFLL;
        snprintf(v118, 0xBu, aLd_21, v26);
        snprintf(v116, 0xBu, "%d", (*v14)[2804]);
        if ( v199[0] == 0 )
          snprintf(v199, 0xC7u, "%s", asc_18049BAC0);
        if ( v219[0] == 0 )
          snprintf(v219, 0xF9u, "%s", asc_18049BAC8);
        if ( v200[0] == 0 )
          snprintf(v200, 0xC7u, "%s", asc_18049BAD0);
        if ( v224[0] == 0 )
          snprintf(v224, 0x7D0u, "%s", asc_18049BAD8);
        if ( a4 == 1 )
          return sub_180035770(asc_18049BAEC, 25, (__int64)Buffer, (__int64)v216);
        snprintf(v217, 0xC7u, "%d", (*v14)[20]);
        snprintf(v218, 0xC7u, "%d", (*v14)[21]);
        if ( a4 == 0 )
          return sub_180035770(asc_18049BAF8, 27, (__int64)Buffer, (__int64)v217);
        if ( a4 >= 3 )
        {
          v27 = sub_1800733E0((unsigned int)v10);
          if ( (unsigned int)v10 > 0x7CF )
          {
            v23 = -1;
          }
          else
          {
            v28 = (__int64)*v14;
            if ( *v14 != nullptr && *(_DWORD *)(v28 + 27564) != 0 )
            {
              v29 = *(_DWORD *)(v28 + 136);
              v23 = 2097150;
              if ( v29 != 2097150 )
              {
                if ( dword_18049BD78 < 0 )
                  v23 = *(_DWORD *)(v28 + 136);
                else
                  v23 = v29 * dword_18049BD78 / 100;
              }
            }
          }
          v30 = v23 - v27;
          v31 = sub_1800B4900((unsigned int)v10);
          if ( v30 > v31 )
            v30 = v31;
          snprintf(v130, 0xBu, aLd_62);
          snprintf(v126, 0xBu, "%ld", 0);
          snprintf(v122, 0xBu, "%ld", -1);
          snprintf(v140, 0xBu, "%ld", 0);
          snprintf(v136, 0xBu, "%ld", 0);
          snprintf(v142, 0xBu, "%d", (*v14)[2800]);
          snprintf(v132, 0xBu, "%d", (*v14)[6887]);
          snprintf(v138, 0xBu, "%d", (*v14)[6888]);
          snprintf(v128, 0xBu, "%d", (*v14)[6889]);
          snprintf(v120, 0xBu, "%d", (*v14)[6890]);
          snprintf(v124, 0xBu, "%d", (*v14)[6892]);
          snprintf(v134, 0xBu, "%d", (*v14)[6891]);
          snprintf(v146, 0xBu, "%ld", v27);
          snprintf(v144, 0xBu, "%ld", v30);
          snprintf(v154, 0xBu, "%d", 0);
          if ( a4 == 3 )
            return sub_180035770(asc_18049BB4C, 39, (__int64)Buffer, (__int64)v200);
          if ( a4 == 4 )
            return sub_180035770(asc_18049BB50, 42, (__int64)Buffer, (__int64)v200);
          if ( (unsigned int)(a4 - 5) > 1 )
          {
            v32 = (*v14)[6894];
            snprintf(v220, 0xC7u, "%d", v32);
            snprintf(v221, 0xC7u, "%lu", (*v14)[6895]);
            v33 = sub_1800744E0((unsigned int)v10);
            snprintf(v223, 0xC7u, "%lu", v33);
            if ( v32 == 2 )
            {
              v34 = sub_180074D30((unsigned int)v10);
              v35 = sub_180074DD0((unsigned int)v10);
              LODWORD(v104) = sub_180074DA0((unsigned int)v10);
            }
            else
            {
              v34 = 0;
              v35 = 0;
              LODWORD(v104) = 0;
            }
            snprintf(v150, 0xBu, "%lu", v34);
            snprintf(v148, 0xBu, "%lu", v35);
            snprintf(v152, 0xBu, "%lu", (_DWORD)v104);
            if ( a4 == 7 )
              return sub_180035770(asc_18049BB7C, 48, (__int64)Buffer, (__int64)v200);
            snprintf(v163, 0xBu, "%ld", (*v14)[6897]);
            snprintf(v159, 0xBu, "%d", (*v14)[6898]);
            snprintf(v157, 0xBu, "%ld", (*v14)[6899]);
            snprintf(v169, 0xBu, "%ld", (*v14)[6900]);
            snprintf(v167, 0xBu, "%d", (*v14)[6901]);
            snprintf(v179, 0xBu, "%d", (*v14)[6902]);
            snprintf(v155, 0xBu, "%d", (*v14)[6903]);
            v36 = sub_1800751E0((unsigned int)v10);
            snprintf(v175, 0xBu, "%d", v36);
            snprintf(v181, 0xBu, "%d", (*v14)[6904]);
            snprintf(v165, 0xBu, "%d", (*v14)[6905]);
            snprintf(v177, 0xBu, "%d", (*v14)[6906]);
            snprintf(v161, 0xBu, "%d", (*v14)[6907]);
            snprintf(v173, 0xBu, "%d", (*v14)[6908]);
            v37 = sub_180062D70((*v14)[19]);
            snprintf(v171, 0xBu, "%d", v37);
            if ( (unsigned int)(a4 - 8) <= 1 )
            {
              v100 = v171;
              v99 = v173;
              v98 = v161;
              v97 = v177;
              v96 = v165;
              v95 = v181;
              v94 = v175;
              v93 = v155;
              v92 = v179;
              v91 = v167;
              v90 = v169;
              v89 = v157;
              v88 = v159;
              v87 = v163;
              v86 = v152;
              v85 = v148;
              v84 = v150;
              v83 = v221;
              v82 = v220;
              v81 = v219;
              v80 = v144;
              v79 = v146;
              v78 = v134;
              v77 = v124;
              v76 = v154;
              v75 = v120;
              v74 = v128;
              v73 = v138;
              v72 = v132;
              v71 = v142;
              v70 = v136;
              v69 = v140;
              v68 = v122;
              v67 = v116;
              v66 = v112;
              v65 = v108;
              v64 = v110;
              v63 = v114;
              v62 = v118;
              v61 = v199;
              v60 = v224;
              v59 = v201;
              v58 = v203;
              v57 = v211;
              v56 = v205;
              v55 = v213;
              v54 = v207;
              v53 = v215;
              v52 = v212;
              v51 = v210;
              v50 = v126;
              v49 = v214;
              v48 = v130;
              v47 = v208;
              v46 = v209;
              v45 = v202;
              v44 = v204;
              v43 = v216;
              v42 = v218;
              v41 = v217;
              v8 = sub_180035770(asc_18049BBBC, 62, (__int64)Buffer, (__int64)v200);
            }
            if ( a4 < 10 )
              goto LABEL_95;
            snprintf(v222, 0x18Cu, "%s", (const char *)*v14 + 27644);
            if ( a4 < 11 )
            {
              v39 = 395;
              do
                ++v15;
              while ( v224[v15] != 0 );
              if ( (unsigned __int64)(v15 - 1) <= 0x18A )
                v39 = (unsigned int)(395 - v15);
              if ( (unsigned __int64)(int)v39 >= 0x18C )
                _report_rangecheckfailure(v39, v38);
              v222[(int)v39] = 0;
            }
            snprintf(v185, 0xBu, "%d", (*v14)[6909]);
            snprintf(v187, 0xBu, "%d", (*v14)[6910]);
            if ( (unsigned int)sub_180063560((unsigned int)v10, 0, &v107) == 0 )
            {
              sub_1800B2840(v107, &v106);
              if ( v106 != 0 )
              {
                sub_1800B0320(
                  v106,
                  &v103,
                  &v105,
                  &v102,
                  v41,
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
                  v98,
                  v99,
                  v100);
                sub_1800B05D0(v106, &v101);
                if ( v101 != 2 )
                {
                  v40 = v103;
                  goto LABEL_93;
                }
              }
              else
              {
                v101 = 0;
              }
              v102 = 0;
              v105 = 0;
              v103 = 0;
              v40 = 0;
LABEL_93:
              snprintf(v189, 0xBu, "%d", v40);
              snprintf(v195, 0x14u, "%I64d", v105);
              snprintf(v191, 0xBu, "%d", v102);
              snprintf(v183, 0xBu, "%d", v101);
              if ( a4 == 10 )
                return sub_180035770(asc_18049BBEC, 69, (__int64)Buffer, (__int64)v200);
LABEL_95:
              if ( a4 >= 11 )
              {
                snprintf(v193, 0xBu, "%d", (*v14)[7010]);
                return sub_180035770(asc_18049BC00, 70, (__int64)Buffer, (__int64)v200);
              }
              return v8;
            }
            return nullptr;
          }
          return sub_180035770(asc_18049BB54, 43, (__int64)Buffer, (__int64)v200);
        }
        return v8;
      }
    }
  }
  return nullptr;
}
