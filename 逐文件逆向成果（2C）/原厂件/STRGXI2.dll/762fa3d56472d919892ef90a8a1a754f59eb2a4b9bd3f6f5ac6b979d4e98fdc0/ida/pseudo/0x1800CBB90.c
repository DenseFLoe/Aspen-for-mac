__int64 __fastcall sub_1800CBB90(unsigned int a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6, int a7)
{
  _OWORD *v10; // rcx
  __int128 *v11; // rdx
  __int64 v12; // rsi
  __int64 i; // rax
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rax
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  struct Concurrency::details::UMSFreeVirtualProcessorRoot *VirtualProcessorRoot; // rax
  _OWORD *v29; // rcx
  struct Concurrency::details::UMSFreeVirtualProcessorRoot *v30; // r12
  __int128 *v31; // rdx
  __int64 j; // rax
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm1
  __int64 v42; // rax
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int64 v47; // r14
  int v48; // eax
  _OWORD *v49; // rcx
  __int128 *v50; // rdx
  __int64 n; // rax
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm1
  __int64 v61; // rax
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  __int128 v65; // xmm1
  __int64 v66; // rax
  __int64 v67; // rdi
  unsigned __int64 v68; // rax
  __int64 m; // rax
  __int128 v70; // xmm0
  __int128 v71; // xmm1
  __int128 v72; // xmm0
  __int128 v73; // xmm1
  __int128 v74; // xmm0
  __int128 v75; // xmm1
  __int128 v76; // xmm0
  __int128 v77; // xmm1
  __int128 v78; // xmm1
  __int64 v79; // rax
  __int128 v80; // xmm0
  __int128 v81; // xmm1
  __int128 v82; // xmm0
  __int128 v83; // xmm1
  __int64 v84; // rdi
  __int64 v85; // r12
  __int64 k; // rax
  __int128 v87; // xmm0
  __int128 v88; // xmm1
  __int128 v89; // xmm0
  __int128 v90; // xmm1
  __int128 v91; // xmm0
  __int128 v92; // xmm1
  __int128 v93; // xmm0
  __int128 v94; // xmm1
  __int128 v95; // xmm1
  __int64 v96; // rax
  __int128 v97; // xmm0
  __int128 v98; // xmm1
  __int128 v99; // xmm0
  __int128 v100; // xmm1
  _OWORD *v101; // rcx
  __int128 *v102; // rdx
  __int64 ii; // rax
  __int128 v104; // xmm0
  __int128 v105; // xmm1
  __int128 v106; // xmm0
  __int128 v107; // xmm1
  __int128 v108; // xmm0
  __int128 v109; // xmm1
  __int128 v110; // xmm0
  __int128 v111; // xmm1
  __int128 v112; // xmm1
  __int64 v113; // rax
  __int128 v114; // xmm0
  __int128 v115; // xmm1
  __int128 v116; // xmm0
  __int128 v117; // xmm1
  void *v118; // rax
  _OWORD *v119; // rcx
  void *v120; // r15
  __int128 *v121; // rdx
  __int64 jj; // rax
  __int128 v123; // xmm0
  __int128 v124; // xmm1
  __int128 v125; // xmm0
  __int128 v126; // xmm1
  __int128 v127; // xmm0
  __int128 v128; // xmm1
  __int128 v129; // xmm0
  __int128 v130; // xmm1
  __int128 v131; // xmm1
  __int64 v132; // rax
  __int128 v133; // xmm0
  __int128 v134; // xmm1
  __int128 v135; // xmm0
  __int128 v136; // xmm1
  void *v137; // rax
  _OWORD *v138; // rcx
  void *v139; // r14
  __int128 *v140; // rdx
  __int128 v141; // xmm0
  __int128 v142; // xmm1
  __int128 v143; // xmm0
  __int128 v144; // xmm1
  __int128 v145; // xmm0
  __int128 v146; // xmm1
  __int128 v147; // xmm0
  __int128 v148; // xmm1
  __int128 v149; // xmm1
  __int64 v150; // rax
  __int128 v151; // xmm0
  __int128 v152; // xmm1
  __int128 v153; // xmm0
  __int128 v154; // xmm1
  int v155; // esi
  __int64 v156; // rcx
  __int64 v157; // rdx
  int v158; // ebx
  int v159; // eax
  int v160; // [rsp+B0h] [rbp-80h]
  int v161; // [rsp+BCh] [rbp-74h] BYREF
  unsigned int v162; // [rsp+C0h] [rbp-70h]
  BOOL v163; // [rsp+C4h] [rbp-6Ch]
  char *Str1; // [rsp+C8h] [rbp-68h]
  __time64_t v165; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v166; // [rsp+D8h] [rbp-58h]
  struct Concurrency::details::UMSFreeVirtualProcessorRoot *v167; // [rsp+E0h] [rbp-50h]
  __int64 v168; // [rsp+E8h] [rbp-48h]
  _BYTE v169[240]; // [rsp+F0h] [rbp-40h] BYREF

  v162 = 0;
  Str1 = (char *)sub_18005D7A0(a1);
  if ( Str1 == nullptr )
    return 0xFFFFFFFFLL;
  v166 = sub_18005D7D0(a1);
  if ( v166 == 0 )
    return 0xFFFFFFFFLL;
  v160 = sub_1800627E0(a1);
  if ( v160 != 0 )
    sub_180062810(a1, &v161);
  v163 = a7 > 1;
  sub_180071A30(a1);
  v10 = v169;
  v11 = (__int128 *)a2;
  v12 = 1;
  if ( (((unsigned __int8)v169 | (unsigned __int8)a2) & 0xF) != 0 )
  {
    memmove(v169, (const void *)a2, 0xE8u);
  }
  else
  {
    for ( i = 1; i != 0; --i )
    {
      v14 = *v11;
      v15 = v11[1];
      v10 += 8;
      v11 += 8;
      *(v10 - 8) = v14;
      v16 = *(v11 - 6);
      *(v10 - 7) = v15;
      v17 = *(v11 - 5);
      *(v10 - 6) = v16;
      v18 = *(v11 - 4);
      *(v10 - 5) = v17;
      v19 = *(v11 - 3);
      *(v10 - 4) = v18;
      v20 = *(v11 - 2);
      *(v10 - 3) = v19;
      v21 = *(v11 - 1);
      *(v10 - 2) = v20;
      *(v10 - 1) = v21;
    }
    v22 = v11[1];
    v23 = *((_QWORD *)v11 + 12);
    *v10 = *v11;
    v24 = v11[2];
    v10[1] = v22;
    v25 = v11[3];
    v10[2] = v24;
    v26 = v11[4];
    v10[3] = v25;
    v27 = v11[5];
    v10[4] = v26;
    v10[5] = v27;
    *((_QWORD *)v10 + 12) = v23;
  }
  VirtualProcessorRoot = Concurrency::details::UMSThreadProxy::GetVirtualProcessorRoot((Concurrency::details::UMSThreadProxy *)v169);
  v29 = v169;
  v30 = VirtualProcessorRoot;
  v167 = VirtualProcessorRoot;
  v31 = (__int128 *)a2;
  if ( (((unsigned __int8)v169 | (unsigned __int8)a2) & 0xF) != 0 )
  {
    memmove(v169, (const void *)a2, 0xE8u);
  }
  else
  {
    for ( j = 1; j != 0; --j )
    {
      v33 = *v31;
      v34 = v31[1];
      v29 += 8;
      v31 += 8;
      *(v29 - 8) = v33;
      v35 = *(v31 - 6);
      *(v29 - 7) = v34;
      v36 = *(v31 - 5);
      *(v29 - 6) = v35;
      v37 = *(v31 - 4);
      *(v29 - 5) = v36;
      v38 = *(v31 - 3);
      *(v29 - 4) = v37;
      v39 = *(v31 - 2);
      *(v29 - 3) = v38;
      v40 = *(v31 - 1);
      *(v29 - 2) = v39;
      *(v29 - 1) = v40;
    }
    v41 = v31[1];
    v42 = *((_QWORD *)v31 + 12);
    *v29 = *v31;
    v43 = v31[2];
    v29[1] = v41;
    v44 = v31[3];
    v29[2] = v43;
    v45 = v31[4];
    v29[3] = v44;
    v46 = v31[5];
    v29[4] = v45;
    v29[5] = v46;
    *((_QWORD *)v29 + 12) = v42;
  }
  v47 = unknown_libname_1((__int64)v169);
  v168 = v47;
  v48 = sub_180025230(&v165);
  v49 = v169;
  v50 = (__int128 *)a2;
  if ( v48 != 0 )
  {
    v68 = (unsigned __int64)v169 | a2;
    if ( a7 > 1 )
    {
      if ( (v68 & 0xF) != 0 )
      {
        memmove(v169, (const void *)a2, 0xE8u);
      }
      else
      {
        for ( k = 1; k != 0; --k )
        {
          v87 = *v50;
          v88 = v50[1];
          v49 += 8;
          v50 += 8;
          *(v49 - 8) = v87;
          v89 = *(v50 - 6);
          *(v49 - 7) = v88;
          v90 = *(v50 - 5);
          *(v49 - 6) = v89;
          v91 = *(v50 - 4);
          *(v49 - 5) = v90;
          v92 = *(v50 - 3);
          *(v49 - 4) = v91;
          v93 = *(v50 - 2);
          *(v49 - 3) = v92;
          v94 = *(v50 - 1);
          *(v49 - 2) = v93;
          *(v49 - 1) = v94;
        }
        v95 = v50[1];
        v96 = *((_QWORD *)v50 + 12);
        *v49 = *v50;
        v97 = v50[2];
        v49[1] = v95;
        v98 = v50[3];
        v49[2] = v97;
        v99 = v50[4];
        v49[3] = v98;
        v100 = v50[5];
        v49[4] = v99;
        v49[5] = v100;
        *((_QWORD *)v49 + 12) = v96;
      }
      v67 = sub_180070FC0((__int64)v169);
      goto LABEL_41;
    }
    if ( (v68 & 0xF) != 0 )
    {
      memmove(v169, (const void *)a2, 0xE8u);
    }
    else
    {
      for ( m = 1; m != 0; --m )
      {
        v70 = *v50;
        v71 = v50[1];
        v49 += 8;
        v50 += 8;
        *(v49 - 8) = v70;
        v72 = *(v50 - 6);
        *(v49 - 7) = v71;
        v73 = *(v50 - 5);
        *(v49 - 6) = v72;
        v74 = *(v50 - 4);
        *(v49 - 5) = v73;
        v75 = *(v50 - 3);
        *(v49 - 4) = v74;
        v76 = *(v50 - 2);
        *(v49 - 3) = v75;
        v77 = *(v50 - 1);
        *(v49 - 2) = v76;
        *(v49 - 1) = v77;
      }
      v78 = v50[1];
      v79 = *((_QWORD *)v50 + 12);
      *v49 = *v50;
      v80 = v50[2];
      v49[1] = v78;
      v81 = v50[3];
      v49[2] = v80;
      v82 = v50[4];
      v49[3] = v81;
      v83 = v50[5];
      v49[4] = v82;
      v49[5] = v83;
      *((_QWORD *)v49 + 12) = v79;
    }
    v67 = sub_180070FC0((__int64)v169);
    goto LABEL_34;
  }
  if ( (((unsigned __int8)v169 | (unsigned __int8)a2) & 0xF) != 0 )
  {
    memmove(v169, (const void *)a2, 0xE8u);
  }
  else
  {
    for ( n = 1; n != 0; --n )
    {
      v52 = *v50;
      v53 = v50[1];
      v49 += 8;
      v50 += 8;
      *(v49 - 8) = v52;
      v54 = *(v50 - 6);
      *(v49 - 7) = v53;
      v55 = *(v50 - 5);
      *(v49 - 6) = v54;
      v56 = *(v50 - 4);
      *(v49 - 5) = v55;
      v57 = *(v50 - 3);
      *(v49 - 4) = v56;
      v58 = *(v50 - 2);
      *(v49 - 3) = v57;
      v59 = *(v50 - 1);
      *(v49 - 2) = v58;
      *(v49 - 1) = v59;
    }
    v60 = v50[1];
    v61 = *((_QWORD *)v50 + 12);
    *v49 = *v50;
    v62 = v50[2];
    v49[1] = v60;
    v63 = v50[3];
    v49[2] = v62;
    v64 = v50[4];
    v49[3] = v63;
    v65 = v50[5];
    v49[4] = v64;
    v49[5] = v65;
    *((_QWORD *)v49 + 12) = v61;
  }
  v66 = sub_180070FC0((__int64)v169);
  v67 = v165;
  if ( v66 <= v165 )
  {
    v67 = v66;
    if ( a7 > 1 )
      goto LABEL_41;
LABEL_34:
    v84 = v67 - (_QWORD)v30;
    v85 = v84;
    goto LABEL_42;
  }
  if ( a7 <= 1 )
    goto LABEL_34;
LABEL_41:
  v84 = v67 - v47;
  v85 = 0;
LABEL_42:
  v101 = v169;
  v102 = (__int128 *)a2;
  if ( (((unsigned __int8)v169 | (unsigned __int8)a2) & 0xF) != 0 )
  {
    memmove(v169, (const void *)a2, 0xE8u);
  }
  else
  {
    for ( ii = 1; ii != 0; --ii )
    {
      v104 = *v102;
      v105 = v102[1];
      v101 += 8;
      v102 += 8;
      *(v101 - 8) = v104;
      v106 = *(v102 - 6);
      *(v101 - 7) = v105;
      v107 = *(v102 - 5);
      *(v101 - 6) = v106;
      v108 = *(v102 - 4);
      *(v101 - 5) = v107;
      v109 = *(v102 - 3);
      *(v101 - 4) = v108;
      v110 = *(v102 - 2);
      *(v101 - 3) = v109;
      v111 = *(v102 - 1);
      *(v101 - 2) = v110;
      *(v101 - 1) = v111;
    }
    v112 = v102[1];
    v113 = *((_QWORD *)v102 + 12);
    *v101 = *v102;
    v114 = v102[2];
    v101[1] = v112;
    v115 = v102[3];
    v101[2] = v114;
    v116 = v102[4];
    v101[3] = v115;
    v117 = v102[5];
    v101[4] = v116;
    v101[5] = v117;
    *((_QWORD *)v101 + 12) = v113;
  }
  v118 = sub_180070F40((__int64)v169);
  v119 = v169;
  v120 = v118;
  v121 = (__int128 *)a2;
  if ( (((unsigned __int8)v169 | (unsigned __int8)a2) & 0xF) != 0 )
  {
    memmove(v169, (const void *)a2, 0xE8u);
  }
  else
  {
    for ( jj = 1; jj != 0; --jj )
    {
      v123 = *v121;
      v124 = v121[1];
      v119 += 8;
      v121 += 8;
      *(v119 - 8) = v123;
      v125 = *(v121 - 6);
      *(v119 - 7) = v124;
      v126 = *(v121 - 5);
      *(v119 - 6) = v125;
      v127 = *(v121 - 4);
      *(v119 - 5) = v126;
      v128 = *(v121 - 3);
      *(v119 - 4) = v127;
      v129 = *(v121 - 2);
      *(v119 - 3) = v128;
      v130 = *(v121 - 1);
      *(v119 - 2) = v129;
      *(v119 - 1) = v130;
    }
    v131 = v121[1];
    v132 = *((_QWORD *)v121 + 12);
    *v119 = *v121;
    v133 = v121[2];
    v119[1] = v131;
    v134 = v121[3];
    v119[2] = v133;
    v135 = v121[4];
    v119[3] = v134;
    v136 = v121[5];
    v119[4] = v135;
    v119[5] = v136;
    *((_QWORD *)v119 + 12) = v132;
  }
  v137 = sub_180070FF0((__int64)v169);
  v138 = v169;
  v139 = v137;
  v140 = (__int128 *)a2;
  if ( (((unsigned __int8)v169 | (unsigned __int8)a2) & 0xF) != 0 )
  {
    memmove(v169, (const void *)a2, 0xE8u);
  }
  else
  {
    do
    {
      v141 = *v140;
      v142 = v140[1];
      v138 += 8;
      v140 += 8;
      *(v138 - 8) = v141;
      v143 = *(v140 - 6);
      *(v138 - 7) = v142;
      v144 = *(v140 - 5);
      *(v138 - 6) = v143;
      v145 = *(v140 - 4);
      *(v138 - 5) = v144;
      v146 = *(v140 - 3);
      *(v138 - 4) = v145;
      v147 = *(v140 - 2);
      *(v138 - 3) = v146;
      v148 = *(v140 - 1);
      *(v138 - 2) = v147;
      *(v138 - 1) = v148;
      --v12;
    }
    while ( v12 != 0 );
    v149 = v140[1];
    v150 = *((_QWORD *)v140 + 12);
    *v138 = *v140;
    v151 = v140[2];
    v138[1] = v149;
    v152 = v140[3];
    v138[2] = v151;
    v153 = v140[4];
    v138[3] = v152;
    v154 = v140[5];
    v138[4] = v153;
    v138[5] = v154;
    *((_QWORD *)v138 + 12) = v150;
  }
  v155 = sub_1800710D0((__int64)v169);
  if ( dword_1805739F0 == 1 )
  {
    if ( *(_DWORD *)(a2 + 136) != 0 )
      goto LABEL_69;
    v156 = (__int64)v167;
    if ( v163 )
      v156 = v168;
    v162 = sub_18012AD50(
             Str1,
             v84 + v156,
             v85,
             (__int64)v120,
             (__int64)v139,
             a3,
             v155,
             -1,
             -1,
             -1,
             (__int64)&qword_180532B83,
             -1,
             2,
             v160,
             v161,
             a5,
             *(_DWORD *)(a2 + 160),
             a2 + 184);
    if ( dword_1805739F0 == 1 )
    {
LABEL_69:
      if ( *(int *)(a2 + 136) > 0 )
      {
        v157 = *(_QWORD *)(a2 + 72);
        if ( v157 < v165 )
          sub_18012AD50(
            Str1,
            v157,
            0,
            (__int64)v120,
            (__int64)v139,
            (__int64)&qword_180532B83 + 2,
            v155,
            -1,
            -1,
            -1,
            (__int64)&qword_180532B83 + 1,
            -1,
            2,
            v160,
            v161,
            0,
            0,
            a2 + 184);
      }
    }
  }
  v158 = 7;
  if ( a4 == 1 )
    v158 = 3;
  v159 = sub_180071A30(a1);
  sub_180061990(a1, v158, (__int64)v120, (__int64)v139, v84, v159);
  free(v120);
  free(v139);
  return v162;
}
