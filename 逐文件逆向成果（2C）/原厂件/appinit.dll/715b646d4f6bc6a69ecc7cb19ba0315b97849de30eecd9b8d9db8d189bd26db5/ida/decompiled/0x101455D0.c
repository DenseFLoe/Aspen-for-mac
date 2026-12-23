void __cdecl sub_101455D0(int *a1, unsigned int *a2, int a3)
{
  int v3; // edx
  int v4; // ebx
  int v5; // ebp
  int v6; // edi
  unsigned int v7; // esi
  int v8; // edx
  int v9; // ebx
  int v10; // edi
  int v11; // ebp
  unsigned int v12; // esi
  int v13; // edx
  int v14; // ebx
  unsigned int v15; // esi
  int v16; // edx
  unsigned int v17; // esi
  int v18; // edx
  int v19; // edi
  unsigned int v20; // esi
  int v21; // edx
  unsigned int v22; // esi
  int v23; // edx
  unsigned int v24; // esi
  int v25; // ebx
  int v26; // edx
  unsigned int v27; // esi
  int v28; // edx
  int v29; // ebp
  int v30; // esi
  int v31; // edx
  unsigned int v32; // esi
  int v33; // edx
  int v34; // ebx
  unsigned int v35; // esi
  int v36; // edx
  unsigned int v37; // esi
  int v38; // esi
  int v39; // eax
  unsigned int v40; // edi
  int v41; // esi
  unsigned int v42; // edi
  int v43; // esi
  unsigned int v44; // edi
  int v45; // esi
  unsigned int v46; // edi
  int v47; // esi
  int v48; // eax
  unsigned int v49; // edi
  int v50; // esi
  char v51; // dl
  int v52; // esi
  int v53; // esi
  int v54; // esi
  int v55; // eax
  int v56; // esi
  int v57; // esi
  _DWORD *v58; // ebp
  int v59; // esi
  _DWORD *v60; // ebx
  int v61; // esi
  unsigned int v62; // edx
  int v63; // esi
  int v64; // esi
  int v65; // ebp
  int v66; // esi
  int v67; // ecx
  int v68; // [esp+0h] [ebp-A0h]
  int v69; // [esp+0h] [ebp-A0h]
  int v70; // [esp+0h] [ebp-A0h]
  int v71; // [esp+0h] [ebp-A0h]
  int v72; // [esp+0h] [ebp-A0h]
  int v73; // [esp+4h] [ebp-9Ch]
  int v74; // [esp+4h] [ebp-9Ch]
  int v75; // [esp+4h] [ebp-9Ch]
  int v76; // [esp+4h] [ebp-9Ch]
  int v77; // [esp+4h] [ebp-9Ch]
  int v78; // [esp+8h] [ebp-98h]
  int v79; // [esp+8h] [ebp-98h]
  int v80; // [esp+8h] [ebp-98h]
  int v81; // [esp+8h] [ebp-98h]
  int v82; // [esp+8h] [ebp-98h]
  int v83; // [esp+Ch] [ebp-94h]
  int v84; // [esp+Ch] [ebp-94h]
  int v85; // [esp+Ch] [ebp-94h]
  int v86; // [esp+Ch] [ebp-94h]
  int v87; // [esp+Ch] [ebp-94h]
  int v88; // [esp+10h] [ebp-90h]
  int v89; // [esp+10h] [ebp-90h]
  int v90; // [esp+10h] [ebp-90h]
  int v91; // [esp+14h] [ebp-8Ch]
  int v92; // [esp+14h] [ebp-8Ch]
  int v93; // [esp+14h] [ebp-8Ch]
  int v94; // [esp+18h] [ebp-88h]
  int v95; // [esp+18h] [ebp-88h]
  _DWORD *v96; // [esp+18h] [ebp-88h]
  int v97; // [esp+1Ch] [ebp-84h]
  int v98; // [esp+1Ch] [ebp-84h]
  int v99; // [esp+1Ch] [ebp-84h]
  int v100; // [esp+20h] [ebp-80h]
  int v101; // [esp+20h] [ebp-80h]
  int v102; // [esp+24h] [ebp-7Ch]
  _DWORD *v103; // [esp+24h] [ebp-7Ch]
  _DWORD *v104; // [esp+24h] [ebp-7Ch]
  int v105; // [esp+28h] [ebp-78h]
  int v106; // [esp+2Ch] [ebp-74h]
  int v107; // [esp+30h] [ebp-70h]
  int v108; // [esp+34h] [ebp-6Ch]
  int v109; // [esp+38h] [ebp-68h]
  int v110; // [esp+3Ch] [ebp-64h]
  int v111; // [esp+40h] [ebp-60h]
  int v112; // [esp+44h] [ebp-5Ch]
  _DWORD *v113; // [esp+48h] [ebp-58h]
  _DWORD *v114; // [esp+4Ch] [ebp-54h]
  _DWORD *v115; // [esp+50h] [ebp-50h]
  _DWORD *v116; // [esp+54h] [ebp-4Ch]
  _DWORD *v117; // [esp+58h] [ebp-48h]
  _DWORD *v118; // [esp+5Ch] [ebp-44h]
  _DWORD v119[16]; // [esp+60h] [ebp-40h] BYREF
  unsigned int *v120; // [esp+A8h] [ebp+8h]
  int v121; // [esp+ACh] [ebp+Ch]

  v3 = a3;
  if ( a3 != 0 )
  {
    v4 = a1[4];
    v105 = *a1;
    v5 = a1[5];
    v110 = a1[2];
    v6 = a1[1];
    v111 = a1[3];
    v108 = v6;
    v106 = v4;
    v109 = v5;
    v107 = a1[6];
    v112 = a1[7];
    do
    {
      v7 = _byteswap_ulong(*a2);
      v121 = v3 - 1;
      v120 = a2 + 1;
      v119[0] = v7;
      v8 = v112 + (__ROR4__(v4, 6) ^ __ROL4__(v4, 7) ^ __ROR4__(v4, 11)) + (v4 & v5 ^ v107 & ~v4) + v7 + 1116352408;
      v9 = v105 ^ v6;
      v10 = v105 & v6;
      v68 = v9;
      v73 = v8 + (__ROR4__(v105, 2) ^ __ROL4__(v105, 10) ^ __ROR4__(v105, 13)) + (v10 ^ v110 & v9);
      v11 = v8 + v111;
      v12 = _byteswap_ulong(*v120++);
      v119[1] = v12;
      v13 = v107
          + (__ROR4__(v11, 6) ^ __ROL4__(v8 + v111, 7) ^ __ROR4__(v8 + v111, 11))
          + (v11 & v106 ^ v109 & ~v11)
          + v12
          + 1899447441;
      v14 = v13 + v110;
      v69 = v13 + (__ROR4__(v73, 2) ^ __ROL4__(v73, 10) ^ __ROR4__(v73, 13)) + (v10 ^ v73 & v68);
      v15 = _byteswap_ulong(*v120++);
      v119[2] = v15;
      v16 = v109
          + (__ROR4__(v14, 6) ^ __ROL4__(v13 + v110, 7) ^ __ROR4__(v13 + v110, 11))
          + (v14 & v11 ^ v106 & ~v14)
          + v15
          - 1245643825;
      v102 = v16 + v108;
      v78 = v16 + (__ROR4__(v69, 2) ^ __ROL4__(v69, 10) ^ __ROR4__(v69, 13)) + (v69 & v105 ^ v73 & (v69 ^ v105));
      v17 = _byteswap_ulong(*v120++);
      v119[3] = v17;
      v18 = v106
          + (__ROR4__(v102, 6) ^ __ROL4__(v16 + v108, 7) ^ __ROR4__(v16 + v108, 11))
          + (v102 & v14 ^ v11 & ~v102)
          + v17
          - 373957723;
      v19 = v18 + v105;
      v83 = v18 + (__ROR4__(v78, 2) ^ __ROL4__(v78, 10) ^ __ROR4__(v78, 13)) + (v78 & v69 ^ v73 & (v78 ^ v69));
      v20 = _byteswap_ulong(*v120++);
      v21 = v11
          + (v19 & v102 ^ v14 & ~v19)
          + 961987163
          + v20
          + (__ROR4__(v19, 6) ^ __ROL4__(v18 + v105, 7) ^ __ROR4__(v18 + v105, 11));
      v119[4] = v20;
      v74 = v21 + v73;
      v97 = v21 + (__ROR4__(v83, 2) ^ __ROL4__(v83, 10) ^ __ROR4__(v83, 13)) + (v83 & v78 ^ v69 & (v83 ^ v78));
      v22 = _byteswap_ulong(*v120++);
      v119[5] = v22;
      v23 = v22
          + (__ROR4__(v74, 6) ^ __ROL4__(v74, 7) ^ __ROR4__(v74, 11))
          + (v19 & v74 ^ v102 & ~v74)
          + v14
          + 1508970993;
      v70 = v23 + v69;
      v94 = v23 + (__ROR4__(v97, 2) ^ __ROL4__(v97, 10) ^ __ROR4__(v97, 13)) + (v97 & v83 ^ v78 & (v97 ^ v83));
      v24 = _byteswap_ulong(*v120);
      v25 = v74;
      ++v120;
      v119[6] = v24;
      v26 = v24
          + (__ROR4__(v70, 6) ^ __ROL4__(v70, 7) ^ __ROR4__(v70, 11))
          + (v70 & v74 ^ v19 & ~v70)
          + v102
          - 1841331548;
      v79 = v26 + v78;
      v75 = v26 + (__ROR4__(v94, 2) ^ __ROL4__(v94, 10) ^ __ROR4__(v94, 13)) + (v94 & v97 ^ v83 & (v94 ^ v97));
      v27 = _byteswap_ulong(*v120++);
      v119[7] = v27;
      v28 = v27
          + (__ROR4__(v79, 6) ^ __ROL4__(v79, 7) ^ __ROR4__(v79, 11))
          + (v79 & v70 ^ v25 & ~v79)
          + v19
          - 1424204075;
      v29 = v28 + v83;
      v30 = v28 + (__ROR4__(v75, 2) ^ __ROL4__(v75, 10) ^ __ROR4__(v75, 13)) + (v75 & v94 ^ v97 & (v75 ^ v94));
      v31 = __ROR4__(v28 + v83, 11);
      v84 = v30;
      v32 = _byteswap_ulong(*v120++);
      v119[8] = v32;
      v33 = v32 + (__ROR4__(v29, 6) ^ __ROL4__(v29, 7) ^ v31) + (v29 & v79 ^ v70 & ~v29) + v25 - 670586216;
      v91 = v33 + (__ROR4__(v84, 2) ^ __ROL4__(v84, 10) ^ __ROR4__(v84, 13)) + (v84 & v75 ^ v94 & (v84 ^ v75));
      v34 = v33 + v97;
      v35 = _byteswap_ulong(*v120++);
      v119[9] = v35;
      v36 = v35
          + (__ROR4__(v34, 6) ^ __ROL4__(v33 + v97, 7) ^ __ROR4__(v33 + v97, 11))
          + (v34 & v29 ^ v79 & ~v34)
          + v70
          + 310598401;
      v95 = v36 + v94;
      v88 = v36 + (__ROR4__(v91, 2) ^ __ROL4__(v91, 10) ^ __ROR4__(v91, 13)) + (v84 & v75 ^ v91 & (v84 ^ v75));
      v37 = _byteswap_ulong(*v120++);
      v119[10] = v37;
      v38 = v37 + (__ROR4__(v95, 6) ^ __ROL4__(v95, 7) ^ __ROR4__(v95, 11)) + (v95 & v34 ^ v29 & ~v95) + v79 + 607225278;
      v76 = v38 + v75;
      v39 = v38 + (__ROR4__(v88, 2) ^ __ROL4__(v88, 10) ^ __ROR4__(v88, 13)) + (v84 & v88 ^ v91 & (v84 ^ v88));
      v40 = _byteswap_ulong(*v120++);
      v119[11] = v40;
      v41 = v40
          + (__ROR4__(v76, 6) ^ __ROL4__(v76, 7) ^ __ROR4__(v76, 11))
          + (v76 & v95 ^ v34 & ~v76)
          + v29
          + 1426881987;
      v85 = v41 + v84;
      v80 = v41 + (__ROR4__(v39, 2) ^ __ROL4__(v39, 10) ^ __ROR4__(v39, 13)) + (v39 & v88 ^ v91 & (v39 ^ v88));
      v42 = _byteswap_ulong(*v120++);
      v119[12] = v42;
      v43 = v42
          + (__ROR4__(v85, 6) ^ __ROL4__(v85, 7) ^ __ROR4__(v85, 11))
          + (v85 & v76 ^ v95 & ~v85)
          + v34
          + 1925078388;
      v92 = v43 + v91;
      v100 = v43 + (__ROR4__(v80, 2) ^ __ROL4__(v80, 10) ^ __ROR4__(v80, 13)) + (v80 & v39 ^ v88 & (v80 ^ v39));
      v44 = _byteswap_ulong(*v120++);
      v119[13] = v44;
      v45 = v44
          + (__ROR4__(v92, 6) ^ __ROL4__(v92, 7) ^ __ROR4__(v92, 11))
          + (v85 & v92 ^ v76 & ~v92)
          + v95
          - 2132889090;
      v89 = v45 + v88;
      v98 = v45 + (__ROR4__(v100, 2) ^ __ROL4__(v100, 10) ^ __ROR4__(v100, 13)) + (v100 & v80 ^ v39 & (v100 ^ v80));
      v46 = _byteswap_ulong(*v120++);
      v119[14] = v46;
      v47 = v46
          + (__ROR4__(v89, 6) ^ __ROL4__(v89, 7) ^ __ROR4__(v89, 11))
          + (v89 & v92 ^ v85 & ~v89)
          + v76
          - 1680079193;
      v48 = v47 + v39;
      v71 = v47 + (__ROR4__(v98, 2) ^ __ROL4__(v98, 10) ^ __ROR4__(v98, 13)) + (v98 & v100 ^ v80 & (v98 ^ v100));
      v49 = _byteswap_ulong(*v120);
      a2 = v120 + 1;
      v119[15] = v49;
      v50 = v49
          + (__ROR4__(v48, 6) ^ __ROL4__(v48, 7) ^ __ROR4__(v48, 11))
          + (v48 & v89 ^ v92 & ~v48)
          + v85
          - 1046744716;
      v81 = v50 + v80;
      v96 = &unk_10380784;
      v51 = 17;
      v86 = v50 + (__ROR4__(v71, 2) ^ __ROL4__(v71, 10) ^ __ROR4__(v71, 13)) + (v71 & v98 ^ v100 & (v71 ^ v98));
      v77 = 17;
      do
      {
        v103 = &v119[v51 & 0xF];
        v116 = &v119[(v51 - 3) & 0xF];
        v115 = &v119[((_BYTE)v77 - 1) & 0xF];
        *v115 += v119[((_BYTE)v77 - 8) & 0xF]
               + ((*v103 >> 3) ^ __ROR4__(*v103, 7) ^ __ROL4__(*v103, 14))
               + ((*v116 >> 10) ^ __ROL4__(*v116, 13) ^ __ROL4__(*v116, 15));
        v52 = v92
            + *v115
            + *(v96 - 1)
            + (v81 & v48 ^ v89 & ~v81)
            + (__ROR4__(v81, 6) ^ __ROL4__(v81, 7) ^ __ROR4__(v81, 11));
        v101 = v52 + v100;
        v93 = v52 + (__ROR4__(v86, 2) ^ __ROL4__(v86, 10) ^ __ROR4__(v86, 13)) + (v86 & v71 ^ v98 & (v86 ^ v71));
        v113 = &v119[((_BYTE)v77 + 1) & 0xF];
        v117 = &v119[((_BYTE)v77 - 2) & 0xF];
        *v103 += v119[((_BYTE)v77 - 7) & 0xF]
               + ((*v113 >> 3) ^ __ROR4__(*v113, 7) ^ __ROL4__(*v113, 14))
               + ((*v117 >> 10) ^ __ROL4__(*v117, 13) ^ __ROL4__(*v117, 15));
        v53 = *v96
            + v89
            + *v103
            + (__ROR4__(v101, 6) ^ __ROL4__(v101, 7) ^ __ROR4__(v101, 11))
            + (v101 & v81 ^ v48 & ~v101);
        v99 = v53 + v98;
        v90 = v53 + (__ROR4__(v93, 2) ^ __ROL4__(v93, 10) ^ __ROR4__(v93, 13)) + (v86 & v71 ^ v93 & (v86 ^ v71));
        v114 = &v119[((_BYTE)v77 + 2) & 0xF];
        *v113 += v119[((_BYTE)v77 - 6) & 0xF]
               + ((*v114 >> 3) ^ __ROR4__(*v114, 7) ^ __ROL4__(*v114, 14))
               + ((*v115 >> 10) ^ __ROL4__(*v115, 13) ^ __ROL4__(*v115, 15));
        v54 = v48
            + *v113
            + v96[1]
            + (v99 & v101 ^ v81 & ~v99)
            + (__ROR4__(v99, 6) ^ __ROL4__(v99, 7) ^ __ROR4__(v99, 11));
        v72 = v54 + v71;
        v55 = v54 + (__ROR4__(v90, 2) ^ __ROL4__(v90, 10) ^ __ROR4__(v90, 13)) + (v86 & v90 ^ v93 & (v86 ^ v90));
        v118 = &v119[((_BYTE)v77 + 3) & 0xF];
        *v114 += v119[((_BYTE)v77 - 5) & 0xF]
               + ((*v118 >> 3) ^ __ROR4__(*v118, 7) ^ __ROL4__(*v118, 14))
               + ((*v103 >> 10) ^ __ROL4__(*v103, 13) ^ __ROL4__(*v103, 15));
        v56 = v81
            + *v114
            + v96[2]
            + (v72 & v99 ^ v101 & ~v72)
            + (__ROR4__(v72, 6) ^ __ROL4__(v72, 7) ^ __ROR4__(v72, 11));
        v87 = v56 + v86;
        v82 = v56 + (__ROR4__(v55, 2) ^ __ROL4__(v55, 10) ^ __ROR4__(v55, 13)) + (v55 & v90 ^ v93 & (v55 ^ v90));
        v104 = &v119[((_BYTE)v77 + 4) & 0xF];
        *v118 += v119[((_BYTE)v77 - 4) & 0xF]
               + ((*v104 >> 3) ^ __ROR4__(*v104, 7) ^ __ROL4__(*v104, 14))
               + ((*v113 >> 10) ^ __ROL4__(*v113, 13) ^ __ROL4__(*v113, 15));
        v57 = v101
            + *v118
            + v96[3]
            + (v87 & v72 ^ v99 & ~v87)
            + (__ROR4__(v87, 6) ^ __ROL4__(v87, 7) ^ __ROR4__(v87, 11));
        v92 = v57 + v93;
        v100 = v57 + (__ROR4__(v82, 2) ^ __ROL4__(v82, 10) ^ __ROR4__(v82, 13)) + (v82 & v55 ^ v90 & (v82 ^ v55));
        v58 = &v119[((_BYTE)v77 + 5) & 0xF];
        *v104 += *v116
               + ((*v58 >> 3) ^ __ROR4__(*v58, 7) ^ __ROL4__(*v58, 14))
               + ((*v114 >> 10) ^ __ROL4__(*v114, 13) ^ __ROL4__(*v114, 15));
        v59 = v99
            + *v104
            + v96[4]
            + (v87 & v92 ^ v72 & ~v92)
            + (__ROR4__(v92, 6) ^ __ROL4__(v92, 7) ^ __ROR4__(v92, 11));
        v89 = v59 + v90;
        v98 = v59 + (__ROR4__(v100, 2) ^ __ROL4__(v100, 10) ^ __ROR4__(v100, 13)) + (v100 & v82 ^ v55 & (v100 ^ v82));
        v60 = &v119[((_BYTE)v77 + 6) & 0xF];
        *v58 += *v117
              + ((*v60 >> 3) ^ __ROR4__(*v60, 7) ^ __ROL4__(*v60, 14))
              + ((*v118 >> 10) ^ __ROL4__(*v118, 13) ^ __ROL4__(*v118, 15));
        v61 = v72 + *v58 + v96[5] + (v89 & v92 ^ v87 & ~v89) + (__ROR4__(v89, 6) ^ __ROL4__(v89, 7) ^ __ROR4__(v89, 11));
        v48 = v61 + v55;
        v71 = v61 + (__ROR4__(v98, 2) ^ __ROL4__(v98, 10) ^ __ROR4__(v98, 13)) + (v98 & v100 ^ v82 & (v98 ^ v100));
        v62 = v119[((_BYTE)v77 + 7) & 0xF];
        *v60 += *v115
              + ((v62 >> 3) ^ __ROR4__(v62, 7) ^ __ROL4__(v62, 14))
              + ((*v104 >> 10) ^ __ROL4__(*v104, 13) ^ __ROL4__(*v104, 15));
        v63 = v96[6] + (v48 & v89 ^ v92 & ~v48) + (__ROR4__(v48, 6) ^ __ROL4__(v48, 7) ^ __ROR4__(v48, 11));
        v96 += 8;
        v64 = v87 + *v60 + v63;
        v65 = v64 + v82;
        v81 = v64 + v82;
        v66 = v64 + (__ROR4__(v71, 2) ^ __ROL4__(v71, 10) ^ __ROR4__(v71, 13)) + (v71 & v98 ^ v100 & (v71 ^ v98));
        v51 = v77 + 8;
        v86 = v66;
        v67 = v77 + 7;
        v77 += 8;
      }
      while ( v67 < 64 );
      v105 += v66;
      *a1 = v105;
      v108 += v71;
      a1[1] = v108;
      v6 = v108;
      v110 += v98;
      a1[2] = v110;
      v4 = v65 + v106;
      v5 = v48 + v109;
      v111 += v100;
      v107 += v89;
      a1[6] = v107;
      a1[3] = v111;
      v3 = v121;
      v106 = v4;
      a1[4] = v4;
      v109 = v5;
      a1[5] = v5;
      v112 += v92;
      a1[7] = v112;
    }
    while ( v121 != 0 );
  }
}
