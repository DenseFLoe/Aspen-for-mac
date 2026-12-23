__int64 __fastcall sub_180338030(int *a1, _DWORD *a2, int a3)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // eax
  int v40; // eax
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int v44; // eax
  int v45; // eax
  int v46; // eax
  int v47; // eax
  int v48; // eax
  int v49; // eax
  int v50; // eax
  int v51; // eax
  int v52; // eax
  int v53; // eax
  int v54; // eax
  int v55; // eax
  int v56; // eax
  int v57; // eax
  int v58; // eax
  int v59; // eax
  int v60; // eax
  int v61; // eax
  int v62; // eax
  int v63; // eax
  int v64; // eax
  int v65; // eax
  int v66; // eax
  __int64 result; // rax
  int v68; // [rsp+20h] [rbp-18h]
  unsigned int v69; // [rsp+20h] [rbp-18h]
  unsigned int v70; // [rsp+20h] [rbp-18h]
  unsigned int v71; // [rsp+20h] [rbp-18h]
  unsigned int v72; // [rsp+20h] [rbp-18h]
  int v73; // [rsp+20h] [rbp-18h]
  int v74; // [rsp+20h] [rbp-18h]
  int v75; // [rsp+20h] [rbp-18h]
  int v76; // [rsp+20h] [rbp-18h]
  int v77; // [rsp+20h] [rbp-18h]
  int v78; // [rsp+20h] [rbp-18h]
  int v79; // [rsp+20h] [rbp-18h]
  int v80; // [rsp+20h] [rbp-18h]
  int v81; // [rsp+20h] [rbp-18h]
  int v82; // [rsp+20h] [rbp-18h]
  int v83; // [rsp+20h] [rbp-18h]
  int v84; // [rsp+20h] [rbp-18h]
  int v85; // [rsp+24h] [rbp-14h]
  unsigned int v86; // [rsp+24h] [rbp-14h]
  unsigned int v87; // [rsp+24h] [rbp-14h]
  unsigned int v88; // [rsp+24h] [rbp-14h]
  int v89; // [rsp+24h] [rbp-14h]
  int v90; // [rsp+24h] [rbp-14h]
  int v91; // [rsp+24h] [rbp-14h]
  int v92; // [rsp+24h] [rbp-14h]
  int v93; // [rsp+24h] [rbp-14h]
  int v94; // [rsp+24h] [rbp-14h]
  int v95; // [rsp+24h] [rbp-14h]
  int v96; // [rsp+24h] [rbp-14h]
  int v97; // [rsp+24h] [rbp-14h]
  int v98; // [rsp+24h] [rbp-14h]
  int v99; // [rsp+24h] [rbp-14h]
  int v100; // [rsp+24h] [rbp-14h]
  unsigned int v101; // [rsp+28h] [rbp-10h]
  unsigned int v102; // [rsp+28h] [rbp-10h]
  unsigned int v103; // [rsp+28h] [rbp-10h]
  unsigned int v104; // [rsp+28h] [rbp-10h]
  int v105; // [rsp+28h] [rbp-10h]
  int v106; // [rsp+28h] [rbp-10h]
  int v107; // [rsp+28h] [rbp-10h]
  int v108; // [rsp+28h] [rbp-10h]
  int v109; // [rsp+28h] [rbp-10h]
  int v110; // [rsp+28h] [rbp-10h]
  int v111; // [rsp+28h] [rbp-10h]
  int v112; // [rsp+28h] [rbp-10h]
  int v113; // [rsp+28h] [rbp-10h]
  int v114; // [rsp+28h] [rbp-10h]
  int v115; // [rsp+28h] [rbp-10h]
  int v116; // [rsp+28h] [rbp-10h]
  int v117; // [rsp+28h] [rbp-10h]
  int v118; // [rsp+2Ch] [rbp-Ch]
  unsigned int v119; // [rsp+2Ch] [rbp-Ch]
  unsigned int v120; // [rsp+2Ch] [rbp-Ch]
  unsigned int v121; // [rsp+2Ch] [rbp-Ch]
  unsigned int v122; // [rsp+2Ch] [rbp-Ch]
  int v123; // [rsp+2Ch] [rbp-Ch]
  int v124; // [rsp+2Ch] [rbp-Ch]
  int v125; // [rsp+2Ch] [rbp-Ch]
  int v126; // [rsp+2Ch] [rbp-Ch]
  int v127; // [rsp+2Ch] [rbp-Ch]
  int v128; // [rsp+2Ch] [rbp-Ch]
  int v129; // [rsp+2Ch] [rbp-Ch]
  int v130; // [rsp+2Ch] [rbp-Ch]
  int v131; // [rsp+2Ch] [rbp-Ch]
  int v132; // [rsp+2Ch] [rbp-Ch]
  int v133; // [rsp+2Ch] [rbp-Ch]
  int v134; // [rsp+2Ch] [rbp-Ch]

  v68 = *a1;
  v85 = a1[1];
  v101 = a1[2];
  v118 = a1[3];
  do
  {
    v3 = unknown_libname_1146(v68 + (v118 ^ v85 & (v118 ^ v101)) - 680876936 + *a2, 7);
    v69 = v85 + v3;
    v4 = unknown_libname_1146(v118 + (v101 ^ (v85 + v3) & (v101 ^ v85)) - 389564586 + a2[1], 12);
    v119 = v69 + v4;
    v5 = unknown_libname_1146(v101 + (v85 ^ (v69 + v4) & (v85 ^ v69)) + a2[2] + 606105819, 17);
    v102 = v119 + v5;
    v6 = unknown_libname_1146(v85 + (v69 ^ (v119 + v5) & (v69 ^ v119)) - 1044525330 + a2[3], 22);
    v86 = v102 + v6;
    v7 = unknown_libname_1146(v69 + (v119 ^ (v102 + v6) & (v119 ^ v102)) - 176418897 + a2[4], 7);
    v70 = v86 + v7;
    v8 = unknown_libname_1146(v119 + (v102 ^ (v86 + v7) & (v102 ^ v86)) + a2[5] + 1200080426, 12);
    v120 = v70 + v8;
    v9 = unknown_libname_1146(v102 + (v86 ^ (v70 + v8) & (v86 ^ v70)) - 1473231341 + a2[6], 17);
    v103 = v120 + v9;
    v10 = unknown_libname_1146(v86 + (v70 ^ (v120 + v9) & (v70 ^ v120)) - 45705983 + a2[7], 22);
    v87 = v103 + v10;
    v11 = unknown_libname_1146(v70 + (v120 ^ (v103 + v10) & (v120 ^ v103)) + a2[8] + 1770035416, 7);
    v71 = v87 + v11;
    v12 = unknown_libname_1146(v120 + (v103 ^ (v87 + v11) & (v103 ^ v87)) - 1958414417 + a2[9], 12);
    v121 = v71 + v12;
    v13 = unknown_libname_1146(v103 + (v87 ^ (v71 + v12) & (v87 ^ v71)) - 42063 + a2[10], 17);
    v104 = v121 + v13;
    v14 = unknown_libname_1146(v87 + (v71 ^ (v121 + v13) & (v71 ^ v121)) - 1990404162 + a2[11], 22);
    v88 = v104 + v14;
    v15 = unknown_libname_1146(v71 + (v121 ^ (v104 + v14) & (v121 ^ v104)) + a2[12] + 1804603682, 7);
    v72 = v88 + v15;
    v16 = unknown_libname_1146(v121 + (v104 ^ (v88 + v15) & (v104 ^ v88)) - 40341101 + a2[13], 12);
    v122 = v72 + v16;
    v17 = unknown_libname_1146(v104 + (v88 ^ (v72 + v16) & (v88 ^ v72)) - 1502002290 + a2[14], 17);
    v105 = v122 + v17;
    v18 = unknown_libname_1146(v88 + (v72 ^ (v122 + v17) & (v72 ^ v122)) + a2[15] + 1236535329, 22);
    v89 = v105 + v18;
    v19 = unknown_libname_1146(v72 + (v105 ^ v122 & (v105 ^ (v105 + v18))) - 165796510 + a2[1], 5);
    v73 = v89 + v19;
    v20 = unknown_libname_1146(v122 + (v89 ^ v105 & (v89 ^ (v89 + v19))) - 1069501632 + a2[6], 9);
    v123 = v73 + v20;
    v21 = unknown_libname_1146(v105 + (v73 ^ v89 & (v73 ^ (unsigned int)(v73 + v20))) + a2[11] + 643717713, 14);
    v106 = v123 + v21;
    v22 = unknown_libname_1146(v89 + (v123 ^ v73 & (v123 ^ (unsigned int)(v123 + v21))) - 373897302 + *a2, 20);
    v90 = v106 + v22;
    v23 = unknown_libname_1146(v73 + (v106 ^ v123 & (v106 ^ (unsigned int)(v106 + v22))) - 701558691 + a2[5], 5);
    v74 = v90 + v23;
    v24 = unknown_libname_1146(v123 + (v90 ^ v106 & (v90 ^ (unsigned int)(v90 + v23))) + a2[10] + 38016083, 9);
    v124 = v74 + v24;
    v25 = unknown_libname_1146(v106 + (v74 ^ v90 & (v74 ^ (unsigned int)(v74 + v24))) - 660478335 + a2[15], 14);
    v107 = v124 + v25;
    v26 = unknown_libname_1146(v90 + (v124 ^ v74 & (v124 ^ (unsigned int)(v124 + v25))) - 405537848 + a2[4], 20);
    v91 = v107 + v26;
    v27 = unknown_libname_1146(v74 + (v107 ^ v124 & (v107 ^ (unsigned int)(v107 + v26))) + a2[9] + 568446438, 5);
    v75 = v91 + v27;
    v28 = unknown_libname_1146(v124 + (v91 ^ v107 & (v91 ^ (unsigned int)(v91 + v27))) - 1019803690 + a2[14], 9);
    v125 = v75 + v28;
    v29 = unknown_libname_1146(v107 + (v75 ^ v91 & (v75 ^ (unsigned int)(v75 + v28))) - 187363961 + a2[3], 14);
    v108 = v125 + v29;
    v30 = unknown_libname_1146(v91 + (v125 ^ v75 & (v125 ^ (unsigned int)(v125 + v29))) + a2[8] + 1163531501, 20);
    v92 = v108 + v30;
    v31 = unknown_libname_1146(v75 + (v108 ^ v125 & (v108 ^ (unsigned int)(v108 + v30))) - 1444681467 + a2[13], 5);
    v76 = v92 + v31;
    v32 = unknown_libname_1146(v125 + (v92 ^ v108 & (v92 ^ (unsigned int)(v92 + v31))) - 51403784 + a2[2], 9);
    v126 = v76 + v32;
    v33 = unknown_libname_1146(v108 + (v76 ^ v92 & (v76 ^ (unsigned int)(v76 + v32))) + a2[7] + 1735328473, 14);
    v109 = v126 + v33;
    v34 = unknown_libname_1146(v92 + (v126 ^ v76 & (v126 ^ (unsigned int)(v126 + v33))) - 1926607734 + a2[12], 20);
    v93 = v109 + v34;
    v35 = unknown_libname_1146(v76 + (v126 ^ v109 ^ (unsigned int)(v109 + v34)) - 378558 + a2[5], 4);
    v77 = v93 + v35;
    v36 = unknown_libname_1146(v126 + (v109 ^ v93 ^ (unsigned int)(v93 + v35)) - 2022574463 + a2[8], 11);
    v127 = v77 + v36;
    v37 = unknown_libname_1146(v109 + (v93 ^ v77 ^ (unsigned int)(v77 + v36)) + a2[11] + 1839030562, 16);
    v110 = v127 + v37;
    v38 = unknown_libname_1146(v93 + (v77 ^ v127 ^ (unsigned int)(v127 + v37)) - 35309556 + a2[14], 23);
    v94 = v110 + v38;
    v39 = unknown_libname_1146(v77 + (v127 ^ v110 ^ (unsigned int)(v110 + v38)) - 1530992060 + a2[1], 4);
    v78 = v94 + v39;
    v40 = unknown_libname_1146(v127 + (v110 ^ v94 ^ (unsigned int)(v94 + v39)) + a2[4] + 1272893353, 11);
    v128 = v78 + v40;
    v41 = unknown_libname_1146(v110 + (v94 ^ v78 ^ (unsigned int)(v78 + v40)) - 155497632 + a2[7], 16);
    v111 = v128 + v41;
    v42 = unknown_libname_1146(v94 + (v78 ^ v128 ^ (unsigned int)(v128 + v41)) - 1094730640 + a2[10], 23);
    v95 = v111 + v42;
    v43 = unknown_libname_1146(v78 + (v128 ^ v111 ^ (unsigned int)(v111 + v42)) + a2[13] + 681279174, 4);
    v79 = v95 + v43;
    v44 = unknown_libname_1146(v128 + (v111 ^ v95 ^ (unsigned int)(v95 + v43)) - 358537222 + *a2, 11);
    v129 = v79 + v44;
    v45 = unknown_libname_1146(v111 + (v95 ^ v79 ^ (unsigned int)(v79 + v44)) - 722521979 + a2[3], 16);
    v112 = v129 + v45;
    v46 = unknown_libname_1146(v95 + (v79 ^ v129 ^ (unsigned int)(v129 + v45)) + a2[6] + 76029189, 23);
    v96 = v112 + v46;
    v47 = unknown_libname_1146(v79 + (v129 ^ v112 ^ (unsigned int)(v112 + v46)) - 640364487 + a2[9], 4);
    v80 = v96 + v47;
    v48 = unknown_libname_1146(v129 + (v112 ^ v96 ^ (unsigned int)(v96 + v47)) - 421815835 + a2[12], 11);
    v130 = v80 + v48;
    v49 = unknown_libname_1146(v112 + (v96 ^ v80 ^ (unsigned int)(v80 + v48)) + a2[15] + 530742520, 16);
    v113 = v130 + v49;
    v50 = unknown_libname_1146(v96 + (v80 ^ v130 ^ (unsigned int)(v130 + v49)) - 995338651 + a2[2], 23);
    v97 = v113 + v50;
    v51 = unknown_libname_1146(v80 + (v113 ^ ((v113 + v50) | (unsigned int)~v130)) - 198630844 + *a2, 6);
    v81 = v97 + v51;
    v52 = unknown_libname_1146(v130 + (v97 ^ ((v97 + v51) | (unsigned int)~v113)) + a2[7] + 1126891415, 10);
    v131 = v81 + v52;
    v53 = unknown_libname_1146(v113 + (v81 ^ ((v81 + v52) | (unsigned int)~v97)) - 1416354905 + a2[14], 15);
    v114 = v131 + v53;
    v54 = unknown_libname_1146(v97 + (v131 ^ ((v131 + v53) | (unsigned int)~v81)) - 57434055 + a2[5], 21);
    v98 = v114 + v54;
    v55 = unknown_libname_1146(v81 + (v114 ^ ((v114 + v54) | (unsigned int)~v131)) + a2[12] + 1700485571, 6);
    v82 = v98 + v55;
    v56 = unknown_libname_1146(v131 + (v98 ^ ((v98 + v55) | (unsigned int)~v114)) - 1894986606 + a2[3], 10);
    v132 = v82 + v56;
    v57 = unknown_libname_1146(v114 + (v82 ^ ((v82 + v56) | (unsigned int)~v98)) - 1051523 + a2[10], 15);
    v115 = v132 + v57;
    v58 = unknown_libname_1146(v98 + (v132 ^ ((v132 + v57) | (unsigned int)~v82)) - 2054922799 + a2[1], 21);
    v99 = v115 + v58;
    v59 = unknown_libname_1146(v82 + (v115 ^ ((v115 + v58) | (unsigned int)~v132)) + a2[8] + 1873313359, 6);
    v83 = v99 + v59;
    v60 = unknown_libname_1146(v132 + (v99 ^ ((v99 + v59) | (unsigned int)~v115)) - 30611744 + a2[15], 10);
    v133 = v83 + v60;
    v61 = unknown_libname_1146(v115 + (v83 ^ ((v83 + v60) | (unsigned int)~v99)) - 1560198380 + a2[6], 15);
    v116 = v133 + v61;
    v62 = unknown_libname_1146(v99 + (v133 ^ ((v133 + v61) | (unsigned int)~v83)) + a2[13] + 1309151649, 21);
    v100 = v116 + v62;
    v63 = unknown_libname_1146(v83 + (v116 ^ ((v116 + v62) | (unsigned int)~v133)) - 145523070 + a2[4], 6);
    v84 = v100 + v63;
    v64 = unknown_libname_1146(v133 + (v100 ^ ((v100 + v63) | (unsigned int)~v116)) - 1120210379 + a2[11], 10);
    v134 = v84 + v64;
    v65 = unknown_libname_1146(v116 + (v84 ^ ((v84 + v64) | (unsigned int)~v100)) + a2[2] + 718787259, 15);
    v117 = v134 + v65;
    v66 = unknown_libname_1146(v100 + (v134 ^ ((v134 + v65) | (unsigned int)~v84)) - 343485551 + a2[9], 21);
    v68 = *a1 + v84;
    v85 = a1[1] + v117 + v66;
    *a1 = v68;
    a1[1] = v85;
    v101 = a1[2] + v117;
    v118 = a1[3] + v134;
    a1[2] = v101;
    a1[3] = v118;
    a2 += 16;
    result = (unsigned int)(a3 - 64);
    a3 -= 64;
  }
  while ( a3 > 0 );
  return result;
}
