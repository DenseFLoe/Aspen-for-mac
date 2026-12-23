__int64 __fastcall sub_180185420(_BYTE *a1, char *a2, char *a3, __int64 a4)
{
  int v4; // r14d
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v15; // eax
  unsigned __int8 *v16; // rax
  int v17; // ecx
  int v18; // edx
  unsigned __int8 *v19; // rax
  int v20; // ecx
  int v21; // edx
  unsigned __int8 *v22; // rax
  int v23; // ecx
  int v24; // edx
  unsigned __int8 *v25; // rax
  int v26; // ecx
  int v27; // edx
  int v28; // r8d
  char *v29; // rdx
  int v30; // eax
  int v31; // ecx
  char *v32; // rax
  char *j; // rdi
  int v34; // eax
  int v35; // ecx
  __int64 v36; // rax
  char *v37; // rax
  char *k; // rdi
  int v39; // ecx
  char *v40; // rax
  char *i; // rdi
  int v42; // eax
  char v43[8]; // [rsp+1F8h] [rbp-78h] BYREF
  __int64 v44; // [rsp+200h] [rbp-70h]
  int v45; // [rsp+208h] [rbp-68h]
  char v46; // [rsp+20Ch] [rbp-64h]
  char v47[8]; // [rsp+210h] [rbp-60h] BYREF
  __int64 v48; // [rsp+218h] [rbp-58h]
  int v49; // [rsp+220h] [rbp-50h]
  char v50; // [rsp+224h] [rbp-4Ch]
  char v51[8]; // [rsp+228h] [rbp-48h] BYREF
  int v52; // [rsp+230h] [rbp-40h]
  __int16 v53; // [rsp+234h] [rbp-3Ch]
  char v54[8]; // [rsp+238h] [rbp-38h] BYREF
  int v55; // [rsp+240h] [rbp-30h]
  __int16 v56; // [rsp+244h] [rbp-2Ch]
  char v57[8]; // [rsp+248h] [rbp-28h] BYREF
  int v58; // [rsp+250h] [rbp-20h]
  __int16 v59; // [rsp+254h] [rbp-1Ch]
  char v60[8]; // [rsp+258h] [rbp-18h] BYREF
  int v61; // [rsp+260h] [rbp-10h]
  __int16 v62; // [rsp+264h] [rbp-Ch]
  char v63[8]; // [rsp+268h] [rbp-8h] BYREF
  int v64; // [rsp+270h] [rbp+0h]
  __int16 v65; // [rsp+274h] [rbp+4h]
  char v66[8]; // [rsp+278h] [rbp+8h] BYREF
  int v67; // [rsp+280h] [rbp+10h]
  __int16 v68; // [rsp+284h] [rbp+14h]
  char v69[8]; // [rsp+288h] [rbp+18h] BYREF
  int v70; // [rsp+290h] [rbp+20h]
  __int16 v71; // [rsp+294h] [rbp+24h]
  char v72[8]; // [rsp+298h] [rbp+28h] BYREF
  int v73; // [rsp+2A0h] [rbp+30h]
  __int16 v74; // [rsp+2A4h] [rbp+34h]
  char v75[8]; // [rsp+2A8h] [rbp+38h] BYREF
  int v76; // [rsp+2B0h] [rbp+40h]
  __int16 v77; // [rsp+2B4h] [rbp+44h]
  char v78[8]; // [rsp+2B8h] [rbp+48h] BYREF
  int v79; // [rsp+2C0h] [rbp+50h]
  __int16 v80; // [rsp+2C4h] [rbp+54h]
  char v81[8]; // [rsp+2C8h] [rbp+58h] BYREF
  int v82; // [rsp+2D0h] [rbp+60h]
  __int16 v83; // [rsp+2D4h] [rbp+64h]
  char v84[8]; // [rsp+2D8h] [rbp+68h] BYREF
  int v85; // [rsp+2E0h] [rbp+70h]
  __int16 v86; // [rsp+2E4h] [rbp+74h]
  char v87[8]; // [rsp+2E8h] [rbp+78h] BYREF
  int v88; // [rsp+2F0h] [rbp+80h]
  __int16 v89; // [rsp+2F4h] [rbp+84h]
  char v90[8]; // [rsp+2F8h] [rbp+88h] BYREF
  int v91; // [rsp+300h] [rbp+90h]
  __int16 v92; // [rsp+304h] [rbp+94h]
  char v93[8]; // [rsp+308h] [rbp+98h] BYREF
  int v94; // [rsp+310h] [rbp+A0h]
  __int16 v95; // [rsp+314h] [rbp+A4h]
  char v96[8]; // [rsp+318h] [rbp+A8h] BYREF
  int v97; // [rsp+320h] [rbp+B0h]
  __int16 v98; // [rsp+324h] [rbp+B4h]
  char v99[8]; // [rsp+328h] [rbp+B8h] BYREF
  int v100; // [rsp+330h] [rbp+C0h]
  __int16 v101; // [rsp+334h] [rbp+C4h]
  char v102[8]; // [rsp+338h] [rbp+C8h] BYREF
  int v103; // [rsp+340h] [rbp+D0h]
  __int16 v104; // [rsp+344h] [rbp+D4h]
  char v105[8]; // [rsp+348h] [rbp+D8h] BYREF
  int v106; // [rsp+350h] [rbp+E0h]
  __int16 v107; // [rsp+354h] [rbp+E4h]
  char v108[8]; // [rsp+358h] [rbp+E8h] BYREF
  int v109; // [rsp+360h] [rbp+F0h]
  __int16 v110; // [rsp+364h] [rbp+F4h]
  char v111[8]; // [rsp+368h] [rbp+F8h] BYREF
  int v112; // [rsp+370h] [rbp+100h]
  __int16 v113; // [rsp+374h] [rbp+104h]
  char v114[8]; // [rsp+378h] [rbp+108h] BYREF
  int v115; // [rsp+380h] [rbp+110h]
  __int16 v116; // [rsp+384h] [rbp+114h]
  char v117[8]; // [rsp+388h] [rbp+118h] BYREF
  int v118; // [rsp+390h] [rbp+120h]
  __int16 v119; // [rsp+394h] [rbp+124h]
  char v120[8]; // [rsp+398h] [rbp+128h] BYREF
  int v121; // [rsp+3A0h] [rbp+130h]
  __int16 v122; // [rsp+3A4h] [rbp+134h]
  char v123[8]; // [rsp+3A8h] [rbp+138h] BYREF
  int v124; // [rsp+3B0h] [rbp+140h]
  __int16 v125; // [rsp+3B4h] [rbp+144h]
  char v126[8]; // [rsp+3B8h] [rbp+148h] BYREF
  int v127; // [rsp+3C0h] [rbp+150h]
  __int16 v128; // [rsp+3C4h] [rbp+154h]
  char v129[8]; // [rsp+3C8h] [rbp+158h] BYREF
  int v130; // [rsp+3D0h] [rbp+160h]
  __int16 v131; // [rsp+3D4h] [rbp+164h]
  char v132[8]; // [rsp+3D8h] [rbp+168h] BYREF
  int v133; // [rsp+3E0h] [rbp+170h]
  __int16 v134; // [rsp+3E4h] [rbp+174h]
  char v135[8]; // [rsp+3E8h] [rbp+178h] BYREF
  int v136; // [rsp+3F0h] [rbp+180h]
  __int16 v137; // [rsp+3F4h] [rbp+184h]
  char v138[8]; // [rsp+3F8h] [rbp+188h] BYREF
  int v139; // [rsp+400h] [rbp+190h]
  __int16 v140; // [rsp+404h] [rbp+194h]
  char v141[8]; // [rsp+408h] [rbp+198h] BYREF
  int v142; // [rsp+410h] [rbp+1A0h]
  __int16 v143; // [rsp+414h] [rbp+1A4h]
  char v144[8]; // [rsp+418h] [rbp+1A8h] BYREF
  int v145; // [rsp+420h] [rbp+1B0h]
  __int16 v146; // [rsp+424h] [rbp+1B4h]
  char v147[8]; // [rsp+428h] [rbp+1B8h] BYREF
  int v148; // [rsp+430h] [rbp+1C0h]
  __int16 v149; // [rsp+434h] [rbp+1C4h]
  char v150[8]; // [rsp+438h] [rbp+1C8h] BYREF
  int v151; // [rsp+440h] [rbp+1D0h]
  __int16 v152; // [rsp+444h] [rbp+1D4h]
  char v153[8]; // [rsp+448h] [rbp+1D8h] BYREF
  int v154; // [rsp+450h] [rbp+1E0h]
  __int16 v155; // [rsp+454h] [rbp+1E4h]
  char String[8]; // [rsp+458h] [rbp+1E8h] BYREF
  int v157; // [rsp+460h] [rbp+1F0h]
  __int16 v158; // [rsp+464h] [rbp+1F4h]
  char v159[8]; // [rsp+468h] [rbp+1F8h] BYREF
  int v160; // [rsp+470h] [rbp+200h]
  __int16 v161; // [rsp+474h] [rbp+204h]
  char v162[8]; // [rsp+478h] [rbp+208h] BYREF
  int v163; // [rsp+480h] [rbp+210h]
  __int16 v164; // [rsp+484h] [rbp+214h]
  char v165[8]; // [rsp+488h] [rbp+218h] BYREF
  int v166; // [rsp+490h] [rbp+220h]
  __int16 v167; // [rsp+494h] [rbp+224h]
  char v168[8]; // [rsp+498h] [rbp+228h] BYREF
  int v169; // [rsp+4A0h] [rbp+230h]
  __int16 v170; // [rsp+4A4h] [rbp+234h]
  char v171[8]; // [rsp+4A8h] [rbp+238h] BYREF
  int v172; // [rsp+4B0h] [rbp+240h]
  __int16 v173; // [rsp+4B4h] [rbp+244h]
  char v174[8]; // [rsp+4B8h] [rbp+248h] BYREF
  int v175; // [rsp+4C0h] [rbp+250h]
  __int16 v176; // [rsp+4C4h] [rbp+254h]
  char v177[8]; // [rsp+4C8h] [rbp+258h] BYREF
  int v178; // [rsp+4D0h] [rbp+260h]
  __int16 v179; // [rsp+4D4h] [rbp+264h]
  char v180[8]; // [rsp+4D8h] [rbp+268h] BYREF
  int v181; // [rsp+4E0h] [rbp+270h]
  __int16 v182; // [rsp+4E4h] [rbp+274h]
  char v183[8]; // [rsp+4E8h] [rbp+278h] BYREF
  int v184; // [rsp+4F0h] [rbp+280h]
  __int16 v185; // [rsp+4F4h] [rbp+284h]
  char v186[8]; // [rsp+4F8h] [rbp+288h] BYREF
  int v187; // [rsp+500h] [rbp+290h]
  __int16 v188; // [rsp+504h] [rbp+294h]
  char v189[8]; // [rsp+508h] [rbp+298h] BYREF
  int v190; // [rsp+510h] [rbp+2A0h]
  __int16 v191; // [rsp+514h] [rbp+2A4h]
  _QWORD v192[2]; // [rsp+518h] [rbp+2A8h] BYREF
  __int16 v193; // [rsp+528h] [rbp+2B8h]
  char v194[8]; // [rsp+530h] [rbp+2C0h] BYREF
  __int64 v195; // [rsp+538h] [rbp+2C8h]
  int v196; // [rsp+540h] [rbp+2D0h]
  char v197; // [rsp+544h] [rbp+2D4h]
  _BYTE v198[96]; // [rsp+550h] [rbp+2E0h] BYREF
  char v199[208]; // [rsp+5B0h] [rbp+340h] BYREF
  _BYTE v200[208]; // [rsp+680h] [rbp+410h] BYREF
  _BYTE v201[256]; // [rsp+750h] [rbp+4E0h] BYREF
  _BYTE v202[400]; // [rsp+850h] [rbp+5E0h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+9E0h] [rbp+770h] BYREF
  _BYTE v204[2016]; // [rsp+DF0h] [rbp+B80h] BYREF

  v4 = 0;
  *(_QWORD *)String = 0;
  v157 = 0;
  v158 = 0;
  *(_QWORD *)v186 = 0;
  v187 = 0;
  v188 = 0;
  *(_QWORD *)v47 = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  *(_QWORD *)v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  *(_QWORD *)v153 = 0;
  v154 = 0;
  v155 = 0;
  *(_QWORD *)v57 = 0;
  v58 = 0;
  v59 = 0;
  *(_QWORD *)v162 = 0;
  v163 = 0;
  v164 = 0;
  *(_QWORD *)v63 = 0;
  v64 = 0;
  v65 = 0;
  *(_QWORD *)v141 = 0;
  v142 = 0;
  v143 = 0;
  *(_QWORD *)v69 = 0;
  v70 = 0;
  v71 = 0;
  *(_QWORD *)v168 = 0;
  v169 = 0;
  v170 = 0;
  *(_QWORD *)v75 = 0;
  v76 = 0;
  v77 = 0;
  *(_QWORD *)v147 = 0;
  v148 = 0;
  v149 = 0;
  *(_QWORD *)v81 = 0;
  v82 = 0;
  v83 = 0;
  *(_QWORD *)v174 = 0;
  v175 = 0;
  v176 = 0;
  *(_QWORD *)v87 = 0;
  v88 = 0;
  v89 = 0;
  *(_QWORD *)v180 = 0;
  v181 = 0;
  v182 = 0;
  *(_QWORD *)v93 = 0;
  v94 = 0;
  v95 = 0;
  *(_QWORD *)v171 = 0;
  v172 = 0;
  v173 = 0;
  *(_QWORD *)v99 = 0;
  v100 = 0;
  v101 = 0;
  *(_QWORD *)v159 = 0;
  v160 = 0;
  v161 = 0;
  *(_QWORD *)v105 = 0;
  v106 = 0;
  v107 = 0;
  *(_QWORD *)v183 = 0;
  v184 = 0;
  v185 = 0;
  *(_QWORD *)v111 = 0;
  v112 = 0;
  v113 = 0;
  *(_QWORD *)v165 = 0;
  v166 = 0;
  v167 = 0;
  *(_QWORD *)v117 = 0;
  v118 = 0;
  v119 = 0;
  *(_QWORD *)v177 = 0;
  v178 = 0;
  v179 = 0;
  *(_QWORD *)v123 = 0;
  v124 = 0;
  v125 = 0;
  *(_QWORD *)v150 = 0;
  v151 = 0;
  v152 = 0;
  *(_QWORD *)v129 = 0;
  v130 = 0;
  v131 = 0;
  *(_QWORD *)v51 = 0;
  v52 = 0;
  v53 = 0;
  *(_QWORD *)v135 = 0;
  v136 = 0;
  v137 = 0;
  *(_QWORD *)v54 = 0;
  v55 = 0;
  v56 = 0;
  *(_QWORD *)v60 = 0;
  v61 = 0;
  v62 = 0;
  *(_QWORD *)v66 = 0;
  v67 = 0;
  v68 = 0;
  *(_QWORD *)v72 = 0;
  v73 = 0;
  v74 = 0;
  *(_QWORD *)v78 = 0;
  v79 = 0;
  v80 = 0;
  *(_QWORD *)v84 = 0;
  v85 = 0;
  v86 = 0;
  *(_QWORD *)v90 = 0;
  v91 = 0;
  v92 = 0;
  *(_QWORD *)v96 = 0;
  v97 = 0;
  v98 = 0;
  *(_QWORD *)v102 = 0;
  v103 = 0;
  v104 = 0;
  *(_QWORD *)v108 = 0;
  v109 = 0;
  v110 = 0;
  *(_QWORD *)v114 = 0;
  v115 = 0;
  v116 = 0;
  *(_QWORD *)v120 = 0;
  v121 = 0;
  v122 = 0;
  *(_QWORD *)v126 = 0;
  v127 = 0;
  v128 = 0;
  *(_QWORD *)v132 = 0;
  v133 = 0;
  v134 = 0;
  *(_QWORD *)v138 = 0;
  v139 = 0;
  v140 = 0;
  *(_QWORD *)v144 = 0;
  v145 = 0;
  v146 = 0;
  memset(v199, 0, 0xCAu);
  memset(v198, 0, 0x54u);
  memset(v204, 0, 0x7D1u);
  memset(v200, 0, 0xC9u);
  memset(v201, 0, 0xFBu);
  memset(v202, 0, 0x18Cu);
  v192[0] = 0;
  v192[1] = 0;
  v193 = 0;
  memset(MultiByteStr, 0, 0x401u);
  v9 = *(_DWORD *)a4;
  *(_QWORD *)v189 = 0;
  v190 = 0;
  v191 = 0;
  *(_QWORD *)v194 = 0;
  v195 = 0;
  v196 = 0;
  v197 = 0;
  v10 = v9 - 2004;
  if ( v10 != 0 )
  {
    v11 = v10 - 1609;
    if ( v11 != 0 )
    {
      v12 = v11 - 1282;
      if ( v12 != 0 )
      {
        v13 = v12 - 8;
        if ( v13 != 0 && v13 != 16 )
          return 11;
        sub_18013AE60((int *)a4);
      }
      else
      {
        sub_180187E20(a4);
      }
    }
    else
    {
      sub_180187CB0(a4);
    }
  }
  else
  {
    sub_180187B40(a4);
  }
  v15 = sub_180034910((__int64)asc_1804D8B54, 3, a1, v198, a2, a3);
  if ( v15 != 0 )
  {
    if ( v15 != -1 )
    {
      v16 = v198;
      do
      {
        v17 = v16[aError_172 - v198];
        v18 = *v16 - v17;
        if ( v18 != 0 )
          break;
        ++v16;
      }
      while ( v17 != 0 );
      if ( v18 == 0 )
      {
        v19 = (unsigned __int8 *)a2;
        do
        {
          v20 = v19[aTerminalServer_5 - a2];
          v21 = *v19 - v20;
          if ( v21 != 0 )
            break;
          ++v19;
        }
        while ( v20 != 0 );
        if ( v21 == 0 )
          goto LABEL_29;
        v22 = (unsigned __int8 *)a2;
        do
        {
          v23 = v22[aMallocFailed_27 - a2];
          v24 = *v22 - v23;
          if ( v24 != 0 )
            break;
          ++v22;
        }
        while ( v23 != 0 );
        if ( v24 == 0 )
          goto LABEL_29;
        v25 = (unsigned __int8 *)a2;
        do
        {
          v26 = v25[aInternalError_53 - a2];
          v27 = *v25 - v26;
          if ( v27 != 0 )
            break;
          ++v25;
        }
        while ( v26 != 0 );
        if ( v27 == 0 )
        {
LABEL_29:
          strncpy(a3, a2, 0x1D4Cu);
          a3[7500] = 0;
          strncpy(a2, aError_173, 0x1D4Cu);
          a2[7500] = 0;
          return 4294967294LL;
        }
      }
    }
    v28 = 615;
    goto LABEL_32;
  }
  v29 = (char *)(aResponse_24 - a2);
  do
  {
    v30 = (unsigned __int8)v29[(_QWORD)a2];
    v31 = (unsigned __int8)*a2 - v30;
    if ( v31 != 0 )
      break;
    ++a2;
  }
  while ( v30 != 0 );
  if ( v31 != 0 )
    return 4294967294LL;
  if ( (unsigned int)sub_180034910(
                       (__int64)asc_1804D8B6C,
                       59,
                       a3,
                       a4 + 4,
                       a4 + 69,
                       String,
                       v186,
                       v47,
                       v43,
                       v153,
                       v57,
                       v162,
                       v63,
                       v141,
                       v69,
                       v168,
                       v199,
                       v75,
                       v147,
                       v204,
                       v200,
                       v81,
                       v174,
                       v87,
                       v180,
                       v93,
                       v171,
                       v99,
                       v159,
                       v105,
                       v183,
                       v111,
                       v165,
                       v201,
                       v117,
                       v177,
                       v123,
                       v150,
                       v129,
                       v51,
                       v135,
                       v54,
                       v60,
                       v66,
                       v72,
                       v78,
                       v84,
                       v90,
                       v96,
                       v202,
                       v102,
                       v108,
                       v114,
                       v120,
                       v126,
                       v132,
                       v192,
                       MultiByteStr,
                       v138,
                       v144,
                       v189,
                       v194,
                       0) != 0
    && (unsigned int)sub_180034910(
                       (__int64)asc_1804D8B9C,
                       58,
                       a3,
                       a4 + 4,
                       a4 + 69,
                       String,
                       v186,
                       v47,
                       v43,
                       v153,
                       v57,
                       v162,
                       v63,
                       v141,
                       v69,
                       v168,
                       v199,
                       v75,
                       v147,
                       v204,
                       v200,
                       v81,
                       v174,
                       v87,
                       v180,
                       v93,
                       v171,
                       v99,
                       v159,
                       v105,
                       v183,
                       v111,
                       v165,
                       v201,
                       v117,
                       v177,
                       v123,
                       v150,
                       v129,
                       v51,
                       v135,
                       v54,
                       v60,
                       v66,
                       v72,
                       v78,
                       v84,
                       v90,
                       v96,
                       v202,
                       v102,
                       v108,
                       v114,
                       v120,
                       v126,
                       v132,
                       v192,
                       MultiByteStr,
                       v138,
                       v144,
                       v189) != 0
    && (unsigned int)sub_180034910(
                       (__int64)asc_1804D8BBC,
                       57,
                       a3,
                       a4 + 4,
                       a4 + 69,
                       String,
                       v186,
                       v47,
                       v43,
                       v153,
                       v57,
                       v162,
                       v63,
                       v141,
                       v69,
                       v168,
                       v199,
                       v75,
                       v147,
                       v204,
                       v200,
                       v81,
                       v174,
                       v87,
                       v180,
                       v93,
                       v171,
                       v99,
                       v159,
                       v105,
                       v183,
                       v111,
                       v165,
                       v201,
                       v117,
                       v177,
                       v123,
                       v150,
                       v129,
                       v51,
                       v135,
                       v54,
                       v60,
                       v66,
                       v72,
                       v78,
                       v84,
                       v90,
                       v96,
                       v202,
                       v102,
                       v108,
                       v114,
                       v120,
                       v126,
                       v132,
                       v192,
                       MultiByteStr,
                       v138,
                       v144) != 0 )
  {
    v28 = 835;
LABEL_32:
    sub_180025630(4u, off_1804D8C00[0], v28, (const char *)0xA);
    return 10;
  }
  if ( *(_DWORD *)a4 == 3613 )
  {
    *(_DWORD *)(a4 + 134) = atoi(String);
    *(_DWORD *)(a4 + 138) = atoi(v186);
    *(_QWORD *)(a4 + 142) = atoi_0(v47);
    *(_QWORD *)(a4 + 150) = atoi_0(v43);
    *(_DWORD *)(a4 + 158) = atoi(v153);
    *(_DWORD *)(a4 + 162) = atoi(v57);
    *(_DWORD *)(a4 + 166) = atoi(v162);
    *(_DWORD *)(a4 + 170) = atoi(v63);
    *(_DWORD *)(a4 + 174) = atoi(v141);
    *(_DWORD *)(a4 + 178) = atoi(v69);
    *(_DWORD *)(a4 + 182) = atoi(v168);
    v40 = j_strtok(v199, asc_1804D8920);
    if ( v40 != nullptr )
      sub_18002F740((void *)(a4 + 186), v40, 150);
    for ( i = j_strtok(nullptr, asc_1804D8924); i != nullptr; i = j_strtok(nullptr, asc_1804D8924) )
    {
      sub_18002F7A0((_BYTE *)(a4 + 186), asc_1804D8928, 150);
      sub_18002F7A0((_BYTE *)(a4 + 186), i, 150);
    }
    *(_DWORD *)(a4 + 337) = atoi_0(v75);
    *(_DWORD *)(a4 + 341) = atoi(v147);
    *(_DWORD *)(a4 + 2547) = atoi_0(v81);
    *(_DWORD *)(a4 + 2551) = atoi(v174);
    *(_DWORD *)(a4 + 2555) = atoi(v87);
    *(_DWORD *)(a4 + 2559) = atoi(v180);
    *(_DWORD *)(a4 + 2563) = atoi(v93) == 0;
    v42 = atoi(v171);
    *(_DWORD *)(a4 + 2567) = v42;
    if ( v42 == 2 )
    {
      *(_DWORD *)(a4 + 2567) = 2;
    }
    else
    {
      LOBYTE(v4) = v42 == 1;
      *(_DWORD *)(a4 + 2567) = v4;
    }
    *(_DWORD *)(a4 + 2571) = atoi(v99);
    *(_DWORD *)(a4 + 2575) = atoi(v159);
    *(_DWORD *)(a4 + 2579) = atoi(v105);
    *(_DWORD *)(a4 + 2583) = atoi(v183);
    *(_DWORD *)(a4 + 2587) = atoi(v111);
    *(_DWORD *)(a4 + 2591) = atoi_0(v165);
    *(_DWORD *)(a4 + 2846) = atoi(v117);
    *(_DWORD *)(a4 + 2850) = strtoul(v177, nullptr, 10);
    *(_DWORD *)(a4 + 2854) = atoi(v123);
    *(_DWORD *)(a4 + 2858) = atoi_0(v150);
    *(_DWORD *)(a4 + 2862) = atoi_0(v129);
    *(_DWORD *)(a4 + 2866) = atoi_0(v51);
    *(_DWORD *)(a4 + 2870) = atoi_0(v135);
    *(_DWORD *)(a4 + 2874) = atoi_0(v54);
    *(_DWORD *)(a4 + 2878) = atoi_0(v60);
    *(_DWORD *)(a4 + 2882) = atoi_0(v66);
    *(_DWORD *)(a4 + 2886) = atoi(v72);
    *(_DWORD *)(a4 + 2890) = atoi(v78);
    *(_DWORD *)(a4 + 2894) = atoi(v84);
    *(_DWORD *)(a4 + 2898) = atoi(v90);
    *(_DWORD *)(a4 + 2902) = atoi(v96);
    *(_DWORD *)(a4 + 3302) = atoi(v102);
    *(_DWORD *)(a4 + 3306) = atoi(v108);
    *(_DWORD *)(a4 + 3310) = atoi(v114);
    *(_DWORD *)(a4 + 3314) = atoi(v120);
    *(_DWORD *)(a4 + 3318) = atoi(v126);
    *(_DWORD *)(a4 + 3322) = atoi(v132);
    *(_DWORD *)(a4 + 3601) = atoi(v138);
    *(_DWORD *)(a4 + 3605) = atoi(v144);
    sub_18002F740((void *)(a4 + 2346), v200, 201);
    sub_18002F740((void *)(a4 + 2595), v201, 251);
    sub_18002F740((void *)(a4 + 2906), v202, 396);
    sub_18002F740((void *)(a4 + 3326), v192, 18);
    sub_18002F740((void *)(a4 + 3344), MultiByteStr, 257);
    sub_18002F740((void *)(a4 + 345), v204, 2001);
    *(_DWORD *)(a4 + 3609) = atoi(v189);
    sub_1800281C0((_BYTE *)(a4 + 69));
    sub_1800281C0((_BYTE *)(a4 + 345));
    if ( j__atoi64(v47) >= 0x7FFFFFFF )
    {
      *(_QWORD *)(a4 + 142) = -1;
      goto LABEL_70;
    }
    goto LABEL_69;
  }
  if ( *(_DWORD *)a4 != 4895 )
  {
    if ( *(_DWORD *)a4 != 4903 )
    {
      if ( *(_DWORD *)a4 != 4919 )
      {
        *(_DWORD *)(a4 + 134) = atoi(String);
        *(_DWORD *)(a4 + 138) = atoi(v186);
        *(_QWORD *)(a4 + 142) = atoi_0(v47);
        *(_QWORD *)(a4 + 150) = atoi_0(v43);
        *(_DWORD *)(a4 + 158) = atoi(v153);
        *(_DWORD *)(a4 + 162) = atoi(v57);
        *(_DWORD *)(a4 + 166) = atoi(v162);
        *(_DWORD *)(a4 + 170) = atoi(v63);
        *(_DWORD *)(a4 + 174) = atoi(v141);
        *(_DWORD *)(a4 + 178) = atoi(v69);
        *(_DWORD *)(a4 + 182) = atoi(v168);
        v32 = j_strtok(v199, asc_1804D892C);
        if ( v32 != nullptr )
          sub_18002F740((void *)(a4 + 186), v32, 150);
        for ( j = j_strtok(nullptr, asc_1804D8930); j != nullptr; j = j_strtok(nullptr, asc_1804D8930) )
        {
          sub_18002F7A0((_BYTE *)(a4 + 186), asc_1804D8934, 150);
          sub_18002F7A0((_BYTE *)(a4 + 186), j, 150);
        }
        *(_DWORD *)(a4 + 337) = atoi_0(v75);
        *(_DWORD *)(a4 + 341) = atoi(v147);
        *(_DWORD *)(a4 + 942) = atoi_0(v81);
        *(_DWORD *)(a4 + 946) = atoi(v174);
        *(_DWORD *)(a4 + 950) = atoi(v87);
        *(_DWORD *)(a4 + 954) = atoi(v180);
        *(_DWORD *)(a4 + 958) = atoi(v93) == 0;
        v34 = atoi(v171);
        *(_DWORD *)(a4 + 962) = v34;
        if ( v34 == 2 )
        {
          *(_DWORD *)(a4 + 962) = 2;
        }
        else
        {
          LOBYTE(v4) = v34 == 1;
          *(_DWORD *)(a4 + 962) = v4;
        }
        *(_DWORD *)(a4 + 966) = atoi(v99);
        *(_DWORD *)(a4 + 970) = atoi(v159);
        *(_DWORD *)(a4 + 974) = atoi(v105);
        *(_DWORD *)(a4 + 978) = atoi(v183);
        *(_DWORD *)(a4 + 982) = atoi(v111);
        *(_DWORD *)(a4 + 986) = atoi_0(v165);
        *(_DWORD *)(a4 + 1241) = atoi(v117);
        *(_DWORD *)(a4 + 1245) = strtoul(v177, nullptr, 10);
        *(_DWORD *)(a4 + 1249) = atoi(v123);
        *(_DWORD *)(a4 + 1253) = atoi_0(v150);
        *(_DWORD *)(a4 + 1257) = atoi_0(v129);
        *(_DWORD *)(a4 + 1261) = atoi_0(v51);
        *(_DWORD *)(a4 + 1265) = atoi_0(v135);
        *(_DWORD *)(a4 + 1269) = atoi_0(v54);
        *(_DWORD *)(a4 + 1273) = atoi_0(v60);
        *(_DWORD *)(a4 + 1277) = atoi_0(v66);
        *(_DWORD *)(a4 + 1281) = atoi(v72);
        *(_DWORD *)(a4 + 1285) = atoi(v78);
        *(_DWORD *)(a4 + 1289) = atoi(v84);
        *(_DWORD *)(a4 + 1293) = atoi(v90);
        *(_DWORD *)(a4 + 1297) = atoi(v96);
        *(_DWORD *)(a4 + 1697) = atoi(v102);
        *(_DWORD *)(a4 + 1701) = atoi(v108);
        *(_DWORD *)(a4 + 1705) = atoi(v114);
        *(_DWORD *)(a4 + 1709) = atoi(v120);
        *(_DWORD *)(a4 + 1713) = atoi(v126);
        *(_DWORD *)(a4 + 1717) = atoi(v132);
        *(_DWORD *)(a4 + 1996) = atoi(v138);
        *(_DWORD *)(a4 + 2000) = atoi(v144);
        sub_18002F740((void *)(a4 + 741), v200, 201);
        sub_18002F740((void *)(a4 + 990), v201, 251);
        sub_18002F740((void *)(a4 + 1301), v202, 396);
        sub_18002F740((void *)(a4 + 1721), v192, 18);
        sub_18002F740((void *)(a4 + 1739), MultiByteStr, 257);
        sub_18002F740((void *)(a4 + 345), v204, 396);
        sub_1800281C0((_BYTE *)(a4 + 69));
        sub_1800281C0((_BYTE *)(a4 + 345));
        v35 = 395;
        v36 = -1;
        do
          ++v36;
        while ( *(_BYTE *)(a4 + v36 + 345) != 0 );
        if ( (int)v36 > 0 )
          v35 = 395 - v36;
        *(_BYTE *)(v35 + a4 + 1301) = 0;
        goto LABEL_67;
      }
      *(_QWORD *)(a4 + 4903) = j__atoi64(v47);
      *(_QWORD *)(a4 + 4911) = j__atoi64(v43);
    }
    j__atoi64(v194);
    *(_QWORD *)(a4 + 4895) = j__atoi64(v194);
  }
  *(_DWORD *)(a4 + 134) = atoi(String);
  *(_DWORD *)(a4 + 138) = atoi(v186);
  *(_QWORD *)(a4 + 142) = atoi_0(v47);
  *(_QWORD *)(a4 + 150) = atoi_0(v43);
  *(_DWORD *)(a4 + 158) = atoi(v153);
  *(_DWORD *)(a4 + 162) = atoi(v57);
  *(_DWORD *)(a4 + 166) = atoi(v162);
  *(_DWORD *)(a4 + 170) = atoi(v63);
  *(_DWORD *)(a4 + 174) = atoi(v141);
  *(_DWORD *)(a4 + 178) = atoi(v69);
  *(_DWORD *)(a4 + 182) = atoi(v168);
  v37 = j_strtok(v199, asc_1804D8C84);
  if ( v37 != nullptr )
    sub_18002F740((void *)(a4 + 186), v37, 150);
  for ( k = j_strtok(nullptr, asc_1804D8CCC); k != nullptr; k = j_strtok(nullptr, asc_1804D8CCC) )
  {
    sub_18002F7A0((_BYTE *)(a4 + 186), asc_1804D8D2C, 150);
    sub_18002F7A0((_BYTE *)(a4 + 186), k, 150);
  }
  *(_DWORD *)(a4 + 337) = atoi_0(v75);
  *(_DWORD *)(a4 + 341) = atoi(v147);
  *(_DWORD *)(a4 + 2547) = atoi_0(v81);
  *(_DWORD *)(a4 + 2551) = atoi(v174);
  *(_DWORD *)(a4 + 2555) = atoi(v87);
  *(_DWORD *)(a4 + 2559) = atoi(v180);
  *(_DWORD *)(a4 + 2563) = atoi(v93) == 0;
  v39 = atoi(v171);
  *(_DWORD *)(a4 + 2567) = v39;
  if ( v39 == 2 )
    *(_DWORD *)(a4 + 2567) = 2;
  else
    *(_DWORD *)(a4 + 2567) = v39 == 1;
  *(_DWORD *)(a4 + 2571) = atoi(v99);
  *(_DWORD *)(a4 + 2575) = atoi(v159);
  *(_DWORD *)(a4 + 2579) = atoi(v105);
  *(_DWORD *)(a4 + 2583) = atoi(v183);
  *(_DWORD *)(a4 + 2587) = atoi(v111);
  *(_DWORD *)(a4 + 2591) = atoi_0(v165);
  *(_DWORD *)(a4 + 2846) = atoi(v117);
  *(_DWORD *)(a4 + 2850) = strtoul(v177, nullptr, 10);
  *(_DWORD *)(a4 + 2854) = atoi(v123);
  *(_DWORD *)(a4 + 2858) = atoi_0(v150);
  *(_DWORD *)(a4 + 2862) = atoi_0(v129);
  *(_DWORD *)(a4 + 2866) = atoi_0(v51);
  *(_DWORD *)(a4 + 2870) = atoi_0(v135);
  *(_DWORD *)(a4 + 2874) = atoi_0(v54);
  *(_DWORD *)(a4 + 2878) = atoi_0(v60);
  *(_DWORD *)(a4 + 2882) = atoi_0(v66);
  *(_DWORD *)(a4 + 2886) = atoi(v72);
  *(_DWORD *)(a4 + 2890) = atoi(v78);
  *(_DWORD *)(a4 + 2894) = atoi(v84);
  *(_DWORD *)(a4 + 2898) = atoi(v90);
  *(_DWORD *)(a4 + 2902) = atoi(v96);
  *(_DWORD *)(a4 + 3302) = atoi(v102);
  *(_DWORD *)(a4 + 3306) = atoi(v108);
  *(_DWORD *)(a4 + 3310) = atoi(v114);
  *(_DWORD *)(a4 + 3314) = atoi(v120);
  *(_DWORD *)(a4 + 3318) = atoi(v126);
  *(_DWORD *)(a4 + 3322) = atoi(v132);
  *(_DWORD *)(a4 + 4369) = atoi(v138);
  *(_DWORD *)(a4 + 4373) = atoi(v144);
  sub_18002F740((void *)(a4 + 2346), v200, 201);
  sub_18002F740((void *)(a4 + 2595), v201, 251);
  sub_18002F740((void *)(a4 + 2906), v202, 396);
  sub_18002F740((void *)(a4 + 3326), v192, 18);
  sub_18002F740((void *)(a4 + 3344), MultiByteStr, 1025);
  sub_18002F740((void *)(a4 + 345), v204, 2001);
  MultiByteToWideChar(0xFDE9u, 0, MultiByteStr, -1, nullptr, 0);
  MultiByteToWideChar(0xFDE9u, 0, MultiByteStr, -1, (LPWSTR)(a4 + 4381), 256);
  *(_DWORD *)(a4 + 4377) = atoi(v189);
  sub_1800281C0((_BYTE *)(a4 + 69));
  sub_1800281C0((_BYTE *)(a4 + 345));
LABEL_67:
  if ( j__atoi64(v47) < 0x7FFFFFFF )
  {
LABEL_69:
    *(_QWORD *)(a4 + 142) = atoi_0(v47);
    goto LABEL_70;
  }
  *(_QWORD *)(a4 + 142) = -1;
LABEL_70:
  if ( j__atoi64(v43) < 0x7FFFFFFF )
    *(_QWORD *)(a4 + 150) = atoi_0(v43);
  else
    *(_QWORD *)(a4 + 150) = -1;
  return 0;
}
