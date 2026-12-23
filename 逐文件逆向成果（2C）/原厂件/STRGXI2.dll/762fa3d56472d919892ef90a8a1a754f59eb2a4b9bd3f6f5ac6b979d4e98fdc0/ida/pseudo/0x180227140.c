__int64 __fastcall sub_180227140(char *a1)
{
  __int64 result; // rax
  unsigned __int8 *v2; // rax
  int v3; // edx
  int v4; // r8d
  unsigned __int8 *v5; // rax
  int v6; // edx
  int v7; // r8d
  unsigned __int8 *v8; // rax
  int v9; // edx
  int v10; // r8d
  unsigned __int8 *v11; // rax
  int v12; // edx
  int v13; // r8d
  unsigned __int8 *v14; // rax
  int v15; // edx
  int v16; // r8d
  unsigned __int8 *v17; // rax
  int v18; // edx
  int v19; // r8d
  unsigned __int8 *v20; // rax
  int v21; // edx
  int v22; // r8d
  unsigned __int8 *v23; // rax
  int v24; // edx
  int v25; // r8d
  unsigned __int8 *v26; // rax
  int v27; // edx
  int v28; // r8d
  unsigned __int8 *v29; // rax
  int v30; // edx
  int v31; // r8d
  unsigned __int8 *v32; // rax
  int v33; // edx
  int v34; // r8d
  unsigned __int8 *v35; // rax
  int v36; // edx
  int v37; // r8d
  unsigned __int8 *v38; // rax
  int v39; // edx
  int v40; // r8d
  unsigned __int8 *v41; // rax
  int v42; // edx
  int v43; // r8d
  unsigned __int8 *v44; // rax
  int v45; // edx
  int v46; // r8d
  unsigned __int8 *v47; // rax
  int v48; // edx
  int v49; // r8d
  unsigned __int8 *v50; // rax
  int v51; // edx
  int v52; // r8d
  unsigned __int8 *v53; // rax
  int v54; // edx
  int v55; // r8d
  unsigned __int8 *v56; // rax
  int v57; // edx
  int v58; // r8d
  unsigned __int8 *v59; // rax
  int v60; // edx
  int v61; // r8d
  unsigned __int8 *v62; // rax
  int v63; // edx
  int v64; // r8d
  unsigned __int8 *v65; // rax
  int v66; // edx
  int v67; // r8d
  unsigned __int8 *v68; // rax
  int v69; // edx
  int v70; // r8d
  unsigned __int8 *v71; // rax
  int v72; // edx
  int v73; // r8d
  unsigned __int8 *v74; // rax
  int v75; // edx
  int v76; // r8d
  unsigned __int8 *v77; // rax
  int v78; // edx
  int v79; // r8d
  unsigned __int8 *v80; // rax
  int v81; // edx
  int v82; // r8d
  unsigned __int8 *v83; // rax
  int v84; // edx
  int v85; // r8d
  unsigned __int8 *v86; // rax
  int v87; // edx
  int v88; // r8d
  unsigned __int8 *v89; // rax
  int v90; // edx
  int v91; // r8d
  unsigned __int8 *v92; // rax
  int v93; // edx
  int v94; // r8d
  unsigned __int8 *v95; // rax
  int v96; // edx
  int v97; // r8d
  unsigned __int8 *v98; // rax
  int v99; // edx
  int v100; // r8d
  unsigned __int8 *v101; // rax
  int v102; // edx
  int v103; // r8d
  unsigned __int8 *v104; // rax
  int v105; // edx
  int v106; // r8d
  unsigned __int8 *v107; // rax
  int v108; // edx
  int v109; // r8d
  unsigned __int8 *v110; // rax
  int v111; // edx
  int v112; // r8d
  unsigned __int8 *v113; // rax
  int v114; // edx
  int v115; // r8d
  unsigned __int8 *v116; // rax
  int v117; // edx
  int v118; // r8d
  unsigned __int8 *v119; // rax
  int v120; // edx
  int v121; // r8d
  unsigned __int8 *v122; // rax
  int v123; // edx
  int v124; // r8d
  unsigned __int8 *v125; // rax
  int v126; // edx
  int v127; // r8d
  unsigned __int8 *v128; // rax
  int v129; // edx
  int v130; // r8d
  unsigned __int8 *v131; // rax
  int v132; // edx
  int v133; // r8d
  unsigned __int8 *v134; // rax
  int v135; // edx
  int v136; // r8d
  unsigned __int8 *v137; // rax
  int v138; // edx
  int v139; // r8d
  char *v140; // r8
  int v141; // eax
  int v142; // edx

  if ( a1 == nullptr )
    return 1;
  v2 = (unsigned __int8 *)a1;
  do
  {
    v3 = v2[aVer_1 - a1];
    v4 = *v2 - v3;
    if ( v4 != 0 )
      break;
    ++v2;
  }
  while ( v3 != 0 );
  if ( v4 == 0 )
    return 300;
  v5 = (unsigned __int8 *)a1;
  do
  {
    v6 = v5[aEnc_1 - a1];
    v7 = *v5 - v6;
    if ( v7 != 0 )
      break;
    ++v5;
  }
  while ( v6 != 0 );
  if ( v7 == 0 )
    return 301;
  v8 = (unsigned __int8 *)a1;
  do
  {
    v9 = v8[aMaj_1 - a1];
    v10 = *v8 - v9;
    if ( v10 != 0 )
      break;
    ++v8;
  }
  while ( v9 != 0 );
  if ( v10 == 0 )
    return 302;
  v11 = (unsigned __int8 *)a1;
  do
  {
    v12 = v11[aNserv_1 - a1];
    v13 = *v11 - v12;
    if ( v13 != 0 )
      break;
    ++v11;
  }
  while ( v12 != 0 );
  if ( v13 == 0 )
    return 303;
  v14 = (unsigned __int8 *)a1;
  do
  {
    v15 = v14[aServ_1 - a1];
    v16 = *v14 - v15;
    if ( v16 != 0 )
      break;
    ++v14;
  }
  while ( v15 != 0 );
  if ( v16 == 0 )
    return 304;
  v17 = (unsigned __int8 *)a1;
  do
  {
    v18 = v17[aElan_1 - a1];
    v19 = *v17 - v18;
    if ( v19 != 0 )
      break;
    ++v17;
  }
  while ( v18 != 0 );
  if ( v19 == 0 )
    return 305;
  v20 = (unsigned __int8 *)a1;
  do
  {
    v21 = v20[aCtime_1 - a1];
    v22 = *v20 - v21;
    if ( v22 != 0 )
      break;
    ++v20;
  }
  while ( v21 != 0 );
  if ( v22 == 0 )
    return 306;
  v23 = (unsigned __int8 *)a1;
  do
  {
    v24 = v23[aKtype_1 - a1];
    v25 = *v23 - v24;
    if ( v25 != 0 )
      break;
    ++v23;
  }
  while ( v24 != 0 );
  if ( v25 == 0 )
    return 307;
  v26 = (unsigned __int8 *)a1;
  do
  {
    v27 = v26[aNfeat_1 - a1];
    v28 = *v26 - v27;
    if ( v28 != 0 )
      break;
    ++v26;
  }
  while ( v27 != 0 );
  if ( v28 == 0 )
    return 308;
  v29 = (unsigned __int8 *)a1;
  do
  {
    v30 = v29[aRlf_1 - a1];
    v31 = *v29 - v30;
    if ( v31 != 0 )
      break;
    ++v29;
  }
  while ( v30 != 0 );
  if ( v31 == 0 )
    return 309;
  v32 = (unsigned __int8 *)a1;
  do
  {
    v33 = v32[aPort_1 - a1];
    v34 = *v32 - v33;
    if ( v34 != 0 )
      break;
    ++v32;
  }
  while ( v33 != 0 );
  if ( v34 == 0 )
    return 310;
  v35 = (unsigned __int8 *)a1;
  do
  {
    v36 = v35[aLfe_1 - a1];
    v37 = *v35 - v36;
    if ( v37 != 0 )
      break;
    ++v35;
  }
  while ( v36 != 0 );
  if ( v37 == 0 )
    return 311;
  v38 = (unsigned __int8 *)a1;
  do
  {
    v39 = v38[aCom_1 - a1];
    v40 = *v38 - v39;
    if ( v40 != 0 )
      break;
    ++v38;
  }
  while ( v39 != 0 );
  if ( v40 == 0 )
    return 312;
  v41 = (unsigned __int8 *)a1;
  do
  {
    v42 = v41[aPause_1 - a1];
    v43 = *v41 - v42;
    if ( v43 != 0 )
      break;
    ++v41;
  }
  while ( v42 != 0 );
  if ( v43 == 0 )
    return 999;
  v44 = (unsigned __int8 *)a1;
  do
  {
    v45 = v44[aZ_1 - a1];
    v46 = *v44 - v45;
    if ( v46 != 0 )
      break;
    ++v44;
  }
  while ( v45 != 0 );
  if ( v46 == 0 )
    return 122;
  v47 = (unsigned __int8 *)a1;
  do
  {
    v48 = v47[asc_1804EA670 - a1];
    v49 = *v47 - v48;
    if ( v49 != 0 )
      break;
    ++v47;
  }
  while ( v48 != 0 );
  if ( v49 == 0 )
    return 102;
  v50 = (unsigned __int8 *)a1;
  do
  {
    v51 = v50[aS_115 - a1];
    v52 = *v50 - v51;
    if ( v52 != 0 )
      break;
    ++v50;
  }
  while ( v51 != 0 );
  if ( v52 == 0 )
    return 115;
  v53 = (unsigned __int8 *)a1;
  do
  {
    v54 = v53[asc_1804EA678 - a1];
    v55 = *v53 - v54;
    if ( v55 != 0 )
      break;
    ++v53;
  }
  while ( v54 != 0 );
  if ( v55 == 0 )
    return 108;
  v56 = (unsigned __int8 *)a1;
  do
  {
    v57 = v56[aE_1 - a1];
    v58 = *v56 - v57;
    if ( v58 != 0 )
      break;
    ++v56;
  }
  while ( v57 != 0 );
  if ( v58 == 0 )
    return 101;
  v59 = (unsigned __int8 *)a1;
  do
  {
    v60 = v59[aU_4 - a1];
    v61 = *v59 - v60;
    if ( v61 != 0 )
      break;
    ++v59;
  }
  while ( v60 != 0 );
  if ( v61 == 0 )
    return 117;
  v62 = (unsigned __int8 *)a1;
  do
  {
    v63 = v62[asc_1804EA684 - a1];
    v64 = *v62 - v63;
    if ( v64 != 0 )
      break;
    ++v62;
  }
  while ( v63 != 0 );
  if ( v64 == 0 )
    return 120;
  v65 = (unsigned __int8 *)a1;
  do
  {
    v66 = v65[aCapFlag_1 - a1];
    v67 = *v65 - v66;
    if ( v67 != 0 )
      break;
    ++v65;
  }
  while ( v66 != 0 );
  if ( v67 == 0 )
    return 313;
  v68 = (unsigned __int8 *)a1;
  do
  {
    v69 = v68[aCapUnits_1 - a1];
    v70 = *v68 - v69;
    if ( v70 != 0 )
      break;
    ++v68;
  }
  while ( v69 != 0 );
  if ( v70 == 0 )
    return 314;
  v71 = (unsigned __int8 *)a1;
  do
  {
    v72 = v71[aCap_1 - a1];
    v73 = *v71 - v72;
    if ( v73 != 0 )
      break;
    ++v71;
  }
  while ( v72 != 0 );
  if ( v73 == 0 )
    return 315;
  v74 = (unsigned __int8 *)a1;
  do
  {
    v75 = v74[aUs_1 - a1];
    v76 = *v74 - v75;
    if ( v76 != 0 )
      break;
    ++v74;
  }
  while ( v75 != 0 );
  if ( v76 == 0 )
    return 316;
  v77 = (unsigned __int8 *)a1;
  do
  {
    v78 = v77[aGp_1 - a1];
    v79 = *v77 - v78;
    if ( v79 != 0 )
      break;
    ++v77;
  }
  while ( v78 != 0 );
  if ( v79 == 0 )
    return 317;
  v80 = (unsigned __int8 *)a1;
  do
  {
    v81 = v80[aGpDays_1 - a1];
    v82 = *v80 - v81;
    if ( v82 != 0 )
      break;
    ++v80;
  }
  while ( v81 != 0 );
  if ( v82 == 0 )
    return 318;
  v83 = (unsigned __int8 *)a1;
  do
  {
    v84 = v83[aGpHours_1 - a1];
    v85 = *v83 - v84;
    if ( v85 != 0 )
      break;
    ++v83;
  }
  while ( v84 != 0 );
  if ( v85 == 0 )
    return 319;
  v86 = (unsigned __int8 *)a1;
  do
  {
    v87 = v86[aComMaxDays_1 - a1];
    v88 = *v86 - v87;
    if ( v88 != 0 )
      break;
    ++v86;
  }
  while ( v87 != 0 );
  if ( v88 == 0 )
    return 320;
  v89 = (unsigned __int8 *)a1;
  do
  {
    v90 = v89[aOvd_1 - a1];
    v91 = *v89 - v90;
    if ( v91 != 0 )
      break;
    ++v89;
  }
  while ( v90 != 0 );
  if ( v91 == 0 )
    return 321;
  v92 = (unsigned __int8 *)a1;
  do
  {
    v93 = v92[aOvdHours_1 - a1];
    v94 = *v92 - v93;
    if ( v94 != 0 )
      break;
    ++v92;
  }
  while ( v93 != 0 );
  if ( v94 == 0 )
    return 322;
  v95 = (unsigned __int8 *)a1;
  do
  {
    v96 = v95[aOvdUsers_1 - a1];
    v97 = *v95 - v96;
    if ( v97 != 0 )
      break;
    ++v95;
  }
  while ( v96 != 0 );
  if ( v97 == 0 )
    return 323;
  v98 = (unsigned __int8 *)a1;
  do
  {
    v99 = v98[aLclReqLockcrit_1 - a1];
    v100 = *v98 - v99;
    if ( v100 != 0 )
      break;
    ++v98;
  }
  while ( v99 != 0 );
  if ( v100 == 0 )
    return 324;
  v101 = (unsigned __int8 *)a1;
  do
  {
    v102 = v101[aLrt_1 - a1];
    v103 = *v101 - v102;
    if ( v103 != 0 )
      break;
    ++v101;
  }
  while ( v102 != 0 );
  if ( v103 == 0 )
    return 325;
  v104 = (unsigned __int8 *)a1;
  do
  {
    v105 = v104[aSecret_1 - a1];
    v106 = *v104 - v105;
    if ( v106 != 0 )
      break;
    ++v104;
  }
  while ( v105 != 0 );
  if ( v106 == 0 )
    return 326;
  v107 = (unsigned __int8 *)a1;
  do
  {
    v108 = v107[aMac_1 - a1];
    v109 = *v107 - v108;
    if ( v109 != 0 )
      break;
    ++v107;
  }
  while ( v108 != 0 );
  if ( v109 == 0 )
    return 327;
  v110 = (unsigned __int8 *)a1;
  do
  {
    v111 = v110[aLogon_1 - a1];
    v112 = *v110 - v111;
    if ( v112 != 0 )
      break;
    ++v110;
  }
  while ( v111 != 0 );
  if ( v112 == 0 )
    return 328;
  v113 = (unsigned __int8 *)a1;
  do
  {
    v114 = v113[aPubVendorInfo_1 - a1];
    v115 = *v113 - v114;
    if ( v115 != 0 )
      break;
    ++v113;
  }
  while ( v114 != 0 );
  if ( v115 == 0 )
    return 329;
  v116 = (unsigned __int8 *)a1;
  do
  {
    v117 = v116[aTr_1 - a1];
    v118 = *v116 - v117;
    if ( v118 != 0 )
      break;
    ++v116;
  }
  while ( v117 != 0 );
  if ( v118 == 0 )
    return 330;
  v119 = (unsigned __int8 *)a1;
  do
  {
    v120 = v119[aVm_1 - a1];
    v121 = *v119 - v120;
    if ( v121 != 0 )
      break;
    ++v119;
  }
  while ( v120 != 0 );
  if ( v121 == 0 )
    return 331;
  v122 = (unsigned __int8 *)a1;
  do
  {
    v123 = v122[aBHr_0 - a1];
    v124 = *v122 - v123;
    if ( v124 != 0 )
      break;
    ++v122;
  }
  while ( v123 != 0 );
  if ( v124 == 0 )
    return 335;
  v125 = (unsigned __int8 *)a1;
  do
  {
    v126 = v125[aBMin_0 - a1];
    v127 = *v125 - v126;
    if ( v127 != 0 )
      break;
    ++v125;
  }
  while ( v126 != 0 );
  if ( v127 == 0 )
    return 336;
  v128 = (unsigned __int8 *)a1;
  do
  {
    v129 = v128[aDHr_0 - a1];
    v130 = *v128 - v129;
    if ( v130 != 0 )
      break;
    ++v128;
  }
  while ( v129 != 0 );
  if ( v130 == 0 )
    return 337;
  v131 = (unsigned __int8 *)a1;
  do
  {
    v132 = v131[aDMin_0 - a1];
    v133 = *v131 - v132;
    if ( v133 != 0 )
      break;
    ++v131;
  }
  while ( v132 != 0 );
  if ( v133 == 0 )
    return 338;
  v134 = (unsigned __int8 *)a1;
  do
  {
    v135 = v134[aRt_2 - a1];
    v136 = *v134 - v135;
    if ( v136 != 0 )
      break;
    ++v134;
  }
  while ( v135 != 0 );
  if ( v136 == 0 )
    return 332;
  v137 = (unsigned __int8 *)a1;
  do
  {
    v138 = v137[aSbm_1 - a1];
    v139 = *v137 - v138;
    if ( v139 != 0 )
      break;
    ++v137;
  }
  while ( v138 != 0 );
  if ( v139 == 0 )
    return 339;
  v140 = (char *)(aUsgHostnameUsa_0 - a1);
  do
  {
    v141 = (unsigned __int8)v140[(_QWORD)a1];
    v142 = (unsigned __int8)*a1 - v141;
    if ( v142 != 0 )
      break;
    ++a1;
  }
  while ( v141 != 0 );
  result = 1;
  if ( v142 == 0 )
    return 340;
  return result;
}
