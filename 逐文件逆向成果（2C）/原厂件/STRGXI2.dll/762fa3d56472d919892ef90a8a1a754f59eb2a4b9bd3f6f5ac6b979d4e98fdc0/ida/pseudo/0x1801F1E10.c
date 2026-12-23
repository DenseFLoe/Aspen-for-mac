__int64 __fastcall sub_1801F1E10(__int64 a1, __int64 a2, char *a3)
{
  char *v3; // rbx
  __int64 v6; // rsi
  char *v7; // rcx
  char v8; // al
  char *v9; // rcx
  bool v10; // zf
  __int64 v11; // rdx
  char v12; // al
  char *v13; // rcx
  __int64 v14; // rdx
  char v15; // al
  char *v16; // rcx
  __int64 v17; // rdx
  char v18; // al
  char *v19; // rcx
  __int64 v20; // rdx
  char v21; // al
  char *v22; // rcx
  __int64 v23; // rdx
  char v24; // al
  int v25; // r8d
  char *v26; // rcx
  __int64 v27; // rdx
  char v28; // al
  char *v29; // rcx
  __int64 v30; // rdx
  char v31; // al
  int v32; // r8d
  char *v33; // rcx
  __int64 v34; // rdx
  char v35; // al
  char *v36; // rcx
  __int64 v37; // rdx
  char v38; // al
  __int64 v39; // r8
  char *v40; // rcx
  __int64 v41; // rdx
  char v42; // al
  char *v43; // rcx
  __int64 v44; // rdx
  char v45; // al
  char *v46; // rcx
  __int64 v47; // rdx
  char v48; // al
  char *v49; // rcx
  __int64 v50; // rdx
  char v51; // al
  char *v52; // rcx
  __int64 v53; // rdx
  char v54; // al
  char *v55; // rcx
  __int64 v56; // rdx
  char v57; // al
  char *v58; // rcx
  __int64 v59; // rdx
  char v60; // al
  char *v61; // rcx
  __int64 v62; // rdx
  char v63; // al
  char *v64; // rcx
  __int64 v65; // rdx
  char v66; // al
  char *v67; // rcx
  __int64 v68; // rdx
  char v69; // al
  __int64 v70; // r8
  char *v71; // rcx
  __int64 v72; // rdx
  char v73; // al
  char *v74; // rcx
  __int64 v75; // rdx
  char v76; // al
  int v77; // r8d
  char *v78; // rcx
  __int64 v79; // rdx
  char v80; // al
  char *v81; // rcx
  __int64 v82; // rdx
  char v83; // al
  int v84; // r11d
  _BYTE *v85; // r10
  int i; // r9d
  __int64 v87; // r8
  char *v88; // rcx
  __int64 v89; // rdx
  char v90; // al
  char *v91; // rcx
  __int64 v92; // rdx
  char v93; // al
  char *v94; // rcx
  __int64 v95; // rdx
  char v96; // al
  int v97; // r9d
  _BYTE *v98; // r10
  __int64 v99; // r8
  char *v100; // rcx
  __int64 v101; // rdx
  char v102; // al
  char *v103; // rcx
  __int64 v104; // rdx
  char v105; // al
  char *v106; // rcx
  __int64 v107; // rdx
  char v108; // al
  _BYTE *v109; // r9
  __int64 v110; // r8
  char *v111; // rcx
  __int64 v112; // rdx
  char v113; // al
  char *v114; // rcx
  __int64 v115; // rdx
  char v116; // al
  char *v117; // rcx
  __int64 v118; // rdx
  char v119; // al
  int v120; // r8d
  char *v121; // rcx
  __int64 v122; // rdx
  char v123; // al
  char *v124; // rcx
  __int64 v125; // rdx
  char v126; // al
  int v127; // r8d
  char *v128; // rcx
  __int64 v129; // rdx
  char v130; // al
  char *v131; // rcx
  __int64 v132; // rdx
  char v133; // al
  int v134; // r8d
  char *v135; // rcx
  __int64 v136; // rdx
  char v137; // al
  char *v138; // rcx
  __int64 v139; // rdx
  char v140; // al
  int v141; // r8d
  char *v142; // rcx
  __int64 v143; // rdx
  char v144; // al
  char *v145; // rcx
  __int64 v146; // rdx
  char v147; // al
  char *v148; // rcx
  __int64 v149; // rdx
  char v150; // al
  __int64 v151; // rdx
  char v152; // al
  char *v153; // rcx
  __int64 v154; // rdx
  char v155; // al
  int v156; // r8d
  char *v157; // rcx
  __int64 v158; // rdx
  char v159; // al
  char *v160; // rcx
  __int64 v161; // rdx
  char v162; // al
  __int64 v163; // rcx
  char *v164; // rdx
  char v165; // al
  __int64 j; // rcx
  char *v167; // rcx
  char v168; // al
  char Buffer[1040]; // [rsp+20h] [rbp-E0h] BYREF

  v3 = a3;
  if ( a1 == 0 || a2 == 0 )
    return 805;
  if ( a3 == nullptr )
    return 818;
  memset(Buffer, 0, 0x400u);
  sprintf(Buffer, "%d", *(_DWORD *)a2);
  v6 = v3 - Buffer;
  v7 = Buffer;
  do
  {
    v8 = *v7++;
    v7[v6 - 1] = v8;
  }
  while ( v8 != 0 );
  v9 = v3 - 1;
  do
    v10 = *++v9 == 0;
  while ( !v10 );
  v11 = 0;
  do
  {
    v12 = asc_1804E38D4[v11++];
    v9[v11 - 1] = v12;
  }
  while ( v12 != 0 );
  sprintf(Buffer, "%d", *(_DWORD *)(a2 + 4));
  v13 = v3 - 1;
  do
    v10 = *++v13 == 0;
  while ( !v10 );
  v14 = 0;
  do
  {
    v15 = Buffer[v14++];
    v13[v14 - 1] = v15;
  }
  while ( v15 != 0 );
  v16 = v3 - 1;
  do
    v10 = *++v16 == 0;
  while ( !v10 );
  v17 = 0;
  do
  {
    v18 = asc_1804E38DC[v17++];
    v16[v17 - 1] = v18;
  }
  while ( v18 != 0 );
  v19 = v3 - 1;
  do
    v10 = *++v19 == 0;
  while ( !v10 );
  v20 = 0;
  do
  {
    v21 = *(_BYTE *)(a2 + v20++ + 8);
    v19[v20 - 1] = v21;
  }
  while ( v21 != 0 );
  v22 = v3 - 1;
  do
    v10 = *++v22 == 0;
  while ( !v10 );
  v23 = 0;
  do
  {
    v24 = asc_1804E38E0[v23++];
    v22[v23 - 1] = v24;
  }
  while ( v24 != 0 );
  v25 = *(_DWORD *)(a2 + 1048);
  Buffer[0] = 0;
  sprintf(Buffer, "%ld", v25);
  v26 = v3 - 1;
  do
    v10 = *++v26 == 0;
  while ( !v10 );
  v27 = 0;
  do
  {
    v28 = Buffer[v27++];
    v26[v27 - 1] = v28;
  }
  while ( v28 != 0 );
  v29 = v3 - 1;
  do
    v10 = *++v29 == 0;
  while ( !v10 );
  v30 = 0;
  do
  {
    v31 = asc_1804E38E8[v30++];
    v29[v30 - 1] = v31;
  }
  while ( v31 != 0 );
  v32 = *(_DWORD *)(a2 + 1052);
  Buffer[0] = 0;
  sprintf(Buffer, "%ld", v32);
  v33 = v3 - 1;
  do
    v10 = *++v33 == 0;
  while ( !v10 );
  v34 = 0;
  do
  {
    v35 = Buffer[v34++];
    v33[v34 - 1] = v35;
  }
  while ( v35 != 0 );
  v36 = v3 - 1;
  do
    v10 = *++v36 == 0;
  while ( !v10 );
  v37 = 0;
  do
  {
    v38 = asc_1804E38F0[v37++];
    v36[v37 - 1] = v38;
  }
  while ( v38 != 0 );
  v39 = *(_QWORD *)(a2 + 1056);
  Buffer[0] = 0;
  sprintf(Buffer, "%I64d", v39);
  v40 = v3 - 1;
  do
    v10 = *++v40 == 0;
  while ( !v10 );
  v41 = 0;
  do
  {
    v42 = Buffer[v41++];
    v40[v41 - 1] = v42;
  }
  while ( v42 != 0 );
  v43 = v3 - 1;
  do
    v10 = *++v43 == 0;
  while ( !v10 );
  v44 = 0;
  do
  {
    v45 = asc_1804E38FC[v44++];
    v43[v44 - 1] = v45;
  }
  while ( v45 != 0 );
  v46 = v3 - 1;
  do
    v10 = *++v46 == 0;
  while ( !v10 );
  v47 = 0;
  do
  {
    v48 = *(_BYTE *)(a2 + v47++ + 1064);
    v46[v47 - 1] = v48;
  }
  while ( v48 != 0 );
  v49 = v3 - 1;
  do
    v10 = *++v49 == 0;
  while ( !v10 );
  v50 = 0;
  do
  {
    v51 = asc_1804E3900[v50++];
    v49[v50 - 1] = v51;
  }
  while ( v51 != 0 );
  v52 = v3 - 1;
  do
    v10 = *++v52 == 0;
  while ( !v10 );
  v53 = 0;
  do
  {
    v54 = *(_BYTE *)(a2 + v53++ + 2104);
    v52[v53 - 1] = v54;
  }
  while ( v54 != 0 );
  v55 = v3 - 1;
  do
    v10 = *++v55 == 0;
  while ( !v10 );
  v56 = 0;
  do
  {
    v57 = asc_1804E3904[v56++];
    v55[v56 - 1] = v57;
  }
  while ( v57 != 0 );
  v58 = v3 - 1;
  do
    v10 = *++v58 == 0;
  while ( !v10 );
  v59 = 0;
  do
  {
    v60 = *(_BYTE *)(a2 + v59++ + 3144);
    v58[v59 - 1] = v60;
  }
  while ( v60 != 0 );
  v61 = v3 - 1;
  do
    v10 = *++v61 == 0;
  while ( !v10 );
  v62 = 0;
  do
  {
    v63 = asc_1804E3908[v62++];
    v61[v62 - 1] = v63;
  }
  while ( v63 != 0 );
  v64 = v3 - 1;
  do
    v10 = *++v64 == 0;
  while ( !v10 );
  v65 = 0;
  do
  {
    v66 = *(_BYTE *)(a2 + v65++ + 4184);
    v64[v65 - 1] = v66;
  }
  while ( v66 != 0 );
  v67 = v3 - 1;
  do
    v10 = *++v67 == 0;
  while ( !v10 );
  v68 = 0;
  do
  {
    v69 = asc_1804E390C[v68++];
    v67[v68 - 1] = v69;
  }
  while ( v69 != 0 );
  v70 = *(_QWORD *)(a2 + 5224);
  Buffer[0] = 0;
  sprintf(Buffer, "%I64d", v70);
  v71 = v3 - 1;
  do
    v10 = *++v71 == 0;
  while ( !v10 );
  v72 = 0;
  do
  {
    v73 = Buffer[v72++];
    v71[v72 - 1] = v73;
  }
  while ( v73 != 0 );
  v74 = v3 - 1;
  do
    v10 = *++v74 == 0;
  while ( !v10 );
  v75 = 0;
  do
  {
    v76 = asc_1804E3918[v75++];
    v74[v75 - 1] = v76;
  }
  while ( v76 != 0 );
  v77 = *(_DWORD *)(a2 + 5232);
  Buffer[0] = 0;
  sprintf(Buffer, "%ld", v77);
  v78 = v3 - 1;
  do
    v10 = *++v78 == 0;
  while ( !v10 );
  v79 = 0;
  do
  {
    v80 = Buffer[v79++];
    v78[v79 - 1] = v80;
  }
  while ( v80 != 0 );
  v81 = v3 - 1;
  do
    v10 = *++v81 == 0;
  while ( !v10 );
  v82 = 0;
  do
  {
    v83 = asc_1804E3920[v82++];
    v81[v82 - 1] = v83;
  }
  while ( v83 != 0 );
  v84 = 0;
  v85 = (_BYTE *)(a2 + 5236);
  for ( i = 0; i < 3; ++i )
  {
    v87 = 1040LL * i + a2 + 5236;
    if ( v87 == 0 )
      break;
    if ( *v85 == 0 )
      break;
    v88 = v3 - 1;
    do
      v10 = *++v88 == 0;
    while ( !v10 );
    v89 = 0;
    do
    {
      v90 = *(_BYTE *)(v87 + v89++);
      v88[v89 - 1] = v90;
    }
    while ( v90 != 0 );
    v91 = v3 - 1;
    do
      v10 = *++v91 == 0;
    while ( !v10 );
    v92 = 0;
    do
    {
      v93 = asc_1804E3924[v92++];
      v91[v92 - 1] = v93;
    }
    while ( v93 != 0 );
    v85 += 1040;
  }
  v94 = v3 - 1;
  do
    v10 = *++v94 == 0;
  while ( !v10 );
  v95 = 0;
  do
  {
    v96 = asc_1804E3928[v95++];
    v94[v95 - 1] = v96;
  }
  while ( v96 != 0 );
  v97 = 0;
  v98 = (_BYTE *)(a2 + 8356);
  do
  {
    v99 = 1040LL * v97 + a2 + 8356;
    if ( v99 == 0 )
      break;
    if ( *v98 == 0 )
      break;
    v100 = v3 - 1;
    do
      v10 = *++v100 == 0;
    while ( !v10 );
    v101 = 0;
    do
    {
      v102 = *(_BYTE *)(v99 + v101++);
      v100[v101 - 1] = v102;
    }
    while ( v102 != 0 );
    v103 = v3 - 1;
    do
      v10 = *++v103 == 0;
    while ( !v10 );
    v104 = 0;
    do
    {
      v105 = asc_1804E392C[v104++];
      v103[v104 - 1] = v105;
    }
    while ( v105 != 0 );
    ++v97;
    v98 += 1040;
  }
  while ( v97 < 3 );
  v106 = v3 - 1;
  do
    v10 = *++v106 == 0;
  while ( !v10 );
  v107 = 0;
  do
  {
    v108 = asc_1804E3930[v107++];
    v106[v107 - 1] = v108;
  }
  while ( v108 != 0 );
  v109 = (_BYTE *)(a2 + 11476);
  do
  {
    v110 = 1040LL * v84 + a2 + 11476;
    if ( v110 == 0 )
      break;
    if ( *v109 == 0 )
      break;
    v111 = v3 - 1;
    do
      v10 = *++v111 == 0;
    while ( !v10 );
    v112 = 0;
    do
    {
      v113 = *(_BYTE *)(v110 + v112++);
      v111[v112 - 1] = v113;
    }
    while ( v113 != 0 );
    v114 = v3 - 1;
    do
      v10 = *++v114 == 0;
    while ( !v10 );
    v115 = 0;
    do
    {
      v116 = asc_1804E3934[v115++];
      v114[v115 - 1] = v116;
    }
    while ( v116 != 0 );
    ++v84;
    v109 += 1040;
  }
  while ( v84 < 3 );
  v117 = v3 - 1;
  do
    v10 = *++v117 == 0;
  while ( !v10 );
  v118 = 0;
  do
  {
    v119 = asc_1804E3938[v118++];
    v117[v118 - 1] = v119;
  }
  while ( v119 != 0 );
  v120 = *(_DWORD *)(a2 + 14596);
  Buffer[0] = 0;
  sprintf(Buffer, "%d", v120);
  v121 = v3 - 1;
  do
    v10 = *++v121 == 0;
  while ( !v10 );
  v122 = 0;
  do
  {
    v123 = Buffer[v122++];
    v121[v122 - 1] = v123;
  }
  while ( v123 != 0 );
  v124 = v3 - 1;
  do
    v10 = *++v124 == 0;
  while ( !v10 );
  v125 = 0;
  do
  {
    v126 = asc_1804E3940[v125++];
    v124[v125 - 1] = v126;
  }
  while ( v126 != 0 );
  v127 = *(_DWORD *)(a2 + 14600);
  Buffer[0] = 0;
  sprintf(Buffer, "%d", v127);
  v128 = v3 - 1;
  do
    v10 = *++v128 == 0;
  while ( !v10 );
  v129 = 0;
  do
  {
    v130 = Buffer[v129++];
    v128[v129 - 1] = v130;
  }
  while ( v130 != 0 );
  v131 = v3 - 1;
  do
    v10 = *++v131 == 0;
  while ( !v10 );
  v132 = 0;
  do
  {
    v133 = asc_1804E3948[v132++];
    v131[v132 - 1] = v133;
  }
  while ( v133 != 0 );
  v134 = *(_DWORD *)(a2 + 14604);
  Buffer[0] = 0;
  sprintf(Buffer, "%d", v134);
  v135 = v3 - 1;
  do
    v10 = *++v135 == 0;
  while ( !v10 );
  v136 = 0;
  do
  {
    v137 = Buffer[v136++];
    v135[v136 - 1] = v137;
  }
  while ( v137 != 0 );
  v138 = v3 - 1;
  do
    v10 = *++v138 == 0;
  while ( !v10 );
  v139 = 0;
  do
  {
    v140 = asc_1804E3950[v139++];
    v138[v139 - 1] = v140;
  }
  while ( v140 != 0 );
  v141 = *(_DWORD *)(a2 + 14608);
  Buffer[0] = 0;
  sprintf(Buffer, "%d", v141);
  v142 = v3 - 1;
  do
    v10 = *++v142 == 0;
  while ( !v10 );
  v143 = 0;
  do
  {
    v144 = Buffer[v143++];
    v142[v143 - 1] = v144;
  }
  while ( v144 != 0 );
  v145 = v3 - 1;
  do
    v10 = *++v145 == 0;
  while ( !v10 );
  v146 = 0;
  do
  {
    v147 = asc_1804E3958[v146++];
    v145[v146 - 1] = v147;
  }
  while ( v147 != 0 );
  v148 = v3 - 1;
  if ( *(_BYTE *)(a2 + 14612) != 0 )
  {
    do
      v10 = *++v148 == 0;
    while ( !v10 );
    v151 = 0;
    do
    {
      v152 = *(_BYTE *)(a2 + v151++ + 14612);
      v148[v151 - 1] = v152;
    }
    while ( v152 != 0 );
  }
  else
  {
    do
      v10 = *++v148 == 0;
    while ( !v10 );
    v149 = 0;
    do
    {
      v150 = aNobackpath_1[v149++];
      v148[v149 - 1] = v150;
    }
    while ( v150 != 0 );
  }
  v153 = v3 - 1;
  do
    v10 = *++v153 == 0;
  while ( !v10 );
  v154 = 0;
  do
  {
    v155 = asc_1804E395C[v154++];
    v153[v154 - 1] = v155;
  }
  while ( v155 != 0 );
  v156 = *(_DWORD *)(a2 + 15652);
  Buffer[0] = 0;
  sprintf(Buffer, "%d", v156);
  v157 = v3 - 1;
  do
    v10 = *++v157 == 0;
  while ( !v10 );
  v158 = 0;
  do
  {
    v159 = Buffer[v158++];
    v157[v158 - 1] = v159;
  }
  while ( v159 != 0 );
  v160 = v3 - 1;
  do
    v10 = *++v160 == 0;
  while ( !v10 );
  v161 = 0;
  do
  {
    v162 = asc_1804E3970[v161++];
    v160[v161 - 1] = v162;
  }
  while ( v162 != 0 );
  v163 = -1;
  do
    ++v163;
  while ( v3[v163] != 0 );
  v164 = (char *)(Buffer - v3);
  do
  {
    v165 = *v3++;
    v3[(_QWORD)v164 - 1] = v165;
  }
  while ( v165 != 0 );
  Buffer[(int)v163] = 10;
  for ( j = (int)v163 + 2; j < 1024; ++j )
  {
    if ( (unsigned __int64)j >= 0x401 )
      _report_rangecheckfailure(j, v164);
    Buffer[j] = 0;
  }
  v167 = Buffer;
  do
  {
    v168 = *v167++;
    v167[v6 - 1] = v168;
  }
  while ( v168 != 0 );
  return 0;
}
