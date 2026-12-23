unsigned __int16 *__cdecl sub_102385B0(int a1)
{
  __int16 *v3; // ecx
  _WORD *v4; // edx
  __int16 v5; // ax
  int v6; // ecx
  __int16 *v7; // edx
  _WORD *v8; // esi
  __int16 v9; // ax
  int v10; // edx
  int v11; // ecx
  __int16 *v12; // edx
  _WORD *v13; // esi
  __int16 v14; // ax
  int v15; // edx
  int v16; // ecx
  __int16 *v17; // edx
  _WORD *v18; // esi
  __int16 v19; // ax
  int v20; // edx
  int v21; // ecx
  __int16 *v22; // edx
  _WORD *v23; // esi
  __int16 v24; // ax
  int v25; // edx
  unsigned __int16 *v26; // esi
  char *v27; // eax
  char *v28; // edi
  __int16 *v29; // ecx
  __int16 v30; // ax
  char *v31; // ecx
  __int16 v32; // ax
  char *v33; // edx
  char *v34; // ecx
  __int16 v35; // ax
  unsigned int v36; // edx
  unsigned __int16 *v37; // esi
  unsigned __int16 v38; // ax
  char *v39; // edx
  char *v40; // ecx
  __int16 v41; // ax
  unsigned int v42; // edx
  unsigned __int16 *v43; // edi
  unsigned __int16 v44; // ax
  char *v45; // edx
  char *v46; // ecx
  __int16 v47; // ax
  unsigned int v48; // edx
  unsigned __int16 *v49; // edi
  unsigned __int16 v50; // ax
  char *v51; // edx
  char *v52; // ecx
  __int16 v53; // ax
  unsigned int v54; // edx
  unsigned __int16 *v55; // edi
  unsigned __int16 v56; // ax
  char *v57; // edx
  char *v58; // ecx
  __int16 v59; // ax
  unsigned int v60; // edx
  unsigned __int16 *v61; // edi
  unsigned __int16 v62; // ax
  char *v63; // edi
  char *v64; // edx
  __int16 v65; // ax
  unsigned int v66; // edx
  unsigned __int16 *v67; // edi
  unsigned __int16 v68; // ax
  char *v69; // ecx
  __int16 v70; // ax
  char *v71; // ecx
  char *v72; // eax
  char *v73; // edx
  char *v74; // ecx
  __int16 v75; // ax
  unsigned int v76; // edx
  unsigned __int16 *v77; // edi
  unsigned __int16 v78; // ax
  char *v79; // ecx
  __int16 v80; // ax
  char *v81; // ecx
  unsigned __int16 *v82; // edi
  unsigned __int16 v83; // ax
  char *v84; // edi
  char *v85; // edx
  __int16 v86; // ax
  unsigned int v87; // edx
  unsigned __int16 *v88; // edi
  unsigned __int16 v89; // ax
  char *v90; // ecx
  __int16 v91; // ax
  char *v92; // edi
  char *v93; // edx
  __int16 v94; // ax
  unsigned int v95; // edx
  unsigned __int16 *v96; // edi
  unsigned __int16 v97; // ax
  char *v98; // ecx
  __int16 v99; // ax
  char *v100; // edi
  char *v101; // edx
  __int16 v102; // ax
  unsigned int v103; // edx
  unsigned __int16 *v104; // edi
  unsigned __int16 v105; // ax
  char *v106; // ecx
  __int16 v107; // ax
  char *v108; // edi
  char *v109; // edx
  __int16 v110; // ax
  unsigned int v111; // edx
  unsigned __int16 *v112; // edi
  unsigned __int16 v113; // ax
  char *v114; // ecx
  __int16 v115; // ax
  char *v116; // edi
  char *v117; // edx
  __int16 v118; // ax
  unsigned int v119; // edx
  unsigned __int16 *v120; // edi
  unsigned __int16 v121; // ax
  char *v122; // ecx
  __int16 v123; // ax
  unsigned __int16 *v124; // ebx
  unsigned __int16 *v125; // ecx
  __int16 v126; // ax
  char *v127; // [esp+4h] [ebp-10h]
  char *v128; // [esp+4h] [ebp-10h]
  char *v129; // [esp+4h] [ebp-10h]
  char *v130; // [esp+4h] [ebp-10h]
  char *v131; // [esp+4h] [ebp-10h]
  char *v132; // [esp+4h] [ebp-10h]
  char *Block; // [esp+8h] [ebp-Ch]
  char *Blocka; // [esp+8h] [ebp-Ch]
  char *Blockb; // [esp+8h] [ebp-Ch]
  char *Blockc; // [esp+8h] [ebp-Ch]
  char *Blockd; // [esp+8h] [ebp-Ch]
  char *Blocke; // [esp+8h] [ebp-Ch]
  char *Blockf; // [esp+8h] [ebp-Ch]
  int v140; // [esp+Ch] [ebp-8h] BYREF
  char *i; // [esp+10h] [ebp-4h]
  unsigned __int16 *v142; // [esp+1Ch] [ebp+8h]

  if ( a1 == 0 )
    return nullptr;
  if ( *(_DWORD *)(a1 + 4) != 0 )
  {
    v3 = *(__int16 **)(a1 + 4);
    v4 = v3 + 1;
    do
      v5 = *v3++;
    while ( v5 != 0 );
    v6 = v3 - v4;
  }
  else
  {
    v6 = 0;
  }
  if ( *(_DWORD *)(a1 + 8) != 0 )
  {
    v7 = *(__int16 **)(a1 + 8);
    v8 = v7 + 1;
    do
      v9 = *v7++;
    while ( v9 != 0 );
    v10 = v7 - v8;
  }
  else
  {
    v10 = 0;
  }
  v11 = v10 + v6;
  if ( *(_DWORD *)(a1 + 12) != 0 )
  {
    v12 = *(__int16 **)(a1 + 12);
    v13 = v12 + 1;
    do
      v14 = *v12++;
    while ( v14 != 0 );
    v15 = v12 - v13;
  }
  else
  {
    v15 = 0;
  }
  v16 = v15 + v11;
  if ( *(_DWORD *)(a1 + 16) != 0 )
  {
    v17 = *(__int16 **)(a1 + 16);
    v18 = v17 + 1;
    do
      v19 = *v17++;
    while ( v19 != 0 );
    v20 = v17 - v18;
  }
  else
  {
    v20 = 0;
  }
  v21 = v20 + v16;
  if ( *(_DWORD *)(a1 + 20) != 0 )
  {
    v22 = *(__int16 **)(a1 + 20);
    v23 = v22 + 1;
    do
      v24 = *v22++;
    while ( v24 != 0 );
    v25 = v22 - v23;
  }
  else
  {
    v25 = 0;
  }
  v26 = (unsigned __int16 *)malloc(2 * (v25 + v21 + 4 * *(_DWORD *)(a1 + 24)) + 700);
  v142 = v26;
  if ( v26 != nullptr )
  {
    v27 = (char *)sub_1023AB30(&unk_102D9F8C);
    v28 = v27;
    if ( v27 != nullptr )
    {
      v29 = (__int16 *)v27;
      do
      {
        v30 = *v29++;
        *(__int16 *)((char *)v29 + (char *)v26 - v28 - 2) = v30;
      }
      while ( v30 != 0 );
      v31 = v28;
      do
      {
        v32 = *(_WORD *)v31;
        v31 += 2;
      }
      while ( v32 != 0 );
      memset(v28, 0, 2 * ((v31 - (v28 + 2)) >> 1));
      free(v28);
    }
    if ( *(_DWORD *)(a1 + 4) != 0 )
    {
      v33 = *(char **)(a1 + 4);
      v34 = v33;
      i = v33;
      do
      {
        v35 = *(_WORD *)v33;
        v33 += 2;
      }
      while ( v35 != 0 );
      v36 = v33 - v34;
      v37 = v26 - 1;
      do
      {
        v38 = v37[1];
        ++v37;
      }
      while ( v38 != 0 );
      qmemcpy(v37, i, v36);
      v26 = v142;
    }
    sub_1023B370(v26, "QgKlzhzfii3");
    if ( *(_DWORD *)(a1 + 8) != 0 )
    {
      v39 = *(char **)(a1 + 8);
      v40 = v39;
      i = v39;
      do
      {
        v41 = *(_WORD *)v39;
        v39 += 2;
      }
      while ( v41 != 0 );
      v42 = v39 - v40;
      v43 = v26 - 1;
      do
      {
        v44 = v43[1];
        ++v43;
      }
      while ( v44 != 0 );
      qmemcpy(v43, i, v42);
      v26 = v142;
    }
    sub_1023B370(v26, &unk_102D9FA4);
    if ( *(_DWORD *)(a1 + 12) != 0 )
    {
      v45 = *(char **)(a1 + 12);
      v46 = v45;
      i = v45;
      do
      {
        v47 = *(_WORD *)v45;
        v45 += 2;
      }
      while ( v47 != 0 );
      v48 = v45 - v46;
      v49 = v26 - 1;
      do
      {
        v50 = v49[1];
        ++v49;
      }
      while ( v50 != 0 );
      qmemcpy(v49, i, v48);
      v26 = v142;
    }
    sub_1023B370(v26, &unk_102D9FB4);
    if ( *(_DWORD *)(a1 + 16) != 0 )
    {
      v51 = *(char **)(a1 + 16);
      v52 = v51;
      i = v51;
      do
      {
        v53 = *(_WORD *)v51;
        v51 += 2;
      }
      while ( v53 != 0 );
      v54 = v51 - v52;
      v55 = v26 - 1;
      do
      {
        v56 = v55[1];
        ++v55;
      }
      while ( v56 != 0 );
      qmemcpy(v55, i, v54);
      v26 = v142;
    }
    sub_1023B370(v26, "QgHyfiln~]hoe3");
    if ( *(_DWORD *)(a1 + 20) != 0 )
    {
      v57 = *(char **)(a1 + 20);
      v58 = v57;
      i = v57;
      do
      {
        v59 = *(_WORD *)v57;
        v57 += 2;
      }
      while ( v59 != 0 );
      v60 = v57 - v58;
      v61 = v26 - 1;
      do
      {
        v62 = v61[1];
        ++v61;
      }
      while ( v62 != 0 );
      qmemcpy(v61, i, v60);
      v26 = v142;
    }
    v63 = (char *)sub_10252A00(*(_DWORD *)(a1 + 24));
    Block = v63;
    sub_1023B370(v26, "QgPhpWhg|ya!");
    if ( v63 != nullptr )
    {
      v64 = v63;
      i = v63;
      do
      {
        v65 = *(_WORD *)v64;
        v64 += 2;
      }
      while ( v65 != 0 );
      v66 = v64 - v63;
      v67 = v26 - 1;
      do
      {
        v68 = v67[1];
        ++v67;
      }
      while ( v68 != 0 );
      qmemcpy(v67, i, v66);
      v69 = Block;
      do
      {
        v70 = *(_WORD *)v69;
        v69 += 2;
      }
      while ( v70 != 0 );
      memset(Block, 0, 2 * ((v69 - (Block + 2)) >> 1));
      free(Block);
      v26 = v142;
    }
    v140 = sub_10244580(*(_DWORD *)(a1 + 28), *(_DWORD *)(a1 + 24));
    sub_1023B370(v26, "QgPhp!");
    v71 = nullptr;
    for ( i = nullptr; (int)v71 < *(_DWORD *)(a1 + 24); i = v71 )
    {
      v72 = (char *)sub_10252A00((unsigned __int8)v71[v140]);
      v127 = v72;
      if ( v72 != nullptr )
      {
        v73 = v72;
        v74 = v72;
        Blocka = v72;
        do
        {
          v75 = *(_WORD *)v73;
          v73 += 2;
        }
        while ( v75 != 0 );
        v76 = v73 - v74;
        v77 = v26 - 1;
        do
        {
          v78 = v77[1];
          ++v77;
        }
        while ( v78 != 0 );
        qmemcpy(v77, Blocka, v76);
        v79 = v127;
        do
        {
          v80 = *(_WORD *)v79;
          v79 += 2;
        }
        while ( v80 != 0 );
        memset(v127, 0, 2 * ((v79 - (v127 + 2)) >> 1));
        free(v127);
        v26 = v142;
      }
      v81 = i;
      if ( (int)i < *(_DWORD *)(a1 + 24) - 1 )
      {
        v82 = v26 - 1;
        do
        {
          v83 = v82[1];
          ++v82;
        }
        while ( v83 != 0 );
        *(_DWORD *)v82 = 32;
      }
      v71 = v81 + 1;
    }
    sub_1023EE40((int)&v140, *(_DWORD *)(a1 + 24));
    v84 = (char *)sub_10252A00(*(_DWORD *)a1);
    Blockb = v84;
    sub_1023B370(v26, &unk_102D9FF4);
    if ( v84 != nullptr )
    {
      v85 = v84;
      v128 = v84;
      do
      {
        v86 = *(_WORD *)v85;
        v85 += 2;
      }
      while ( v86 != 0 );
      v87 = v85 - v84;
      v88 = v26 - 1;
      do
      {
        v89 = v88[1];
        ++v88;
      }
      while ( v89 != 0 );
      qmemcpy(v88, v128, v87);
      v90 = Blockb;
      do
      {
        v91 = *(_WORD *)v90;
        v90 += 2;
      }
      while ( v91 != 0 );
      memset(Blockb, 0, 2 * ((v90 - (Blockb + 2)) >> 1));
      free(Blockb);
      v26 = v142;
    }
    v92 = (char *)sub_10252AE0(*(_DWORD *)(a1 + 36));
    Blockc = v92;
    sub_1023B370(v26, &unk_102DA008);
    if ( v92 != nullptr )
    {
      v93 = v92;
      v129 = v92;
      do
      {
        v94 = *(_WORD *)v93;
        v93 += 2;
      }
      while ( v94 != 0 );
      v95 = v93 - v92;
      v96 = v26 - 1;
      do
      {
        v97 = v96[1];
        ++v96;
      }
      while ( v97 != 0 );
      qmemcpy(v96, v129, v95);
      v98 = Blockc;
      do
      {
        v99 = *(_WORD *)v98;
        v98 += 2;
      }
      while ( v99 != 0 );
      memset(Blockc, 0, 2 * ((v98 - (Blockc + 2)) >> 1));
      free(Blockc);
      v26 = v142;
    }
    v100 = (char *)sub_10252AE0(*(_DWORD *)(a1 + 40));
    Blockd = v100;
    sub_1023B370(v26, "QgOdd~Olozl~cZ~cm!");
    if ( v100 != nullptr )
    {
      v101 = v100;
      v130 = v100;
      do
      {
        v102 = *(_WORD *)v101;
        v101 += 2;
      }
      while ( v102 != 0 );
      v103 = v101 - v100;
      v104 = v26 - 1;
      do
      {
        v105 = v104[1];
        ++v104;
      }
      while ( v105 != 0 );
      qmemcpy(v104, v130, v103);
      v106 = Blockd;
      do
      {
        v107 = *(_WORD *)v106;
        v106 += 2;
      }
      while ( v107 != 0 );
      memset(Blockd, 0, 2 * ((v106 - (Blockd + 2)) >> 1));
      free(Blockd);
      v26 = v142;
    }
    v108 = (char *)sub_10252A00(*(unsigned __int8 *)(a1 + 48));
    Blocke = v108;
    sub_1023B370(v26, &unk_102DA034);
    if ( v108 != nullptr )
    {
      v109 = v108;
      v131 = v108;
      do
      {
        v110 = *(_WORD *)v109;
        v109 += 2;
      }
      while ( v110 != 0 );
      v111 = v109 - v108;
      v112 = v26 - 1;
      do
      {
        v113 = v112[1];
        ++v112;
      }
      while ( v113 != 0 );
      qmemcpy(v112, v131, v111);
      v114 = Blocke;
      do
      {
        v115 = *(_WORD *)v114;
        v114 += 2;
      }
      while ( v115 != 0 );
      memset(Blocke, 0, 2 * ((v114 - (Blocke + 2)) >> 1));
      free(Blocke);
      v26 = v142;
    }
    v116 = (char *)sub_10252AE0(*(_DWORD *)(a1 + 56));
    Blockf = v116;
    sub_1023B370(v26, &unk_102DA050);
    if ( v116 != nullptr )
    {
      v117 = v116;
      v132 = v116;
      do
      {
        v118 = *(_WORD *)v117;
        v117 += 2;
      }
      while ( v118 != 0 );
      v119 = v117 - v116;
      v120 = v26 - 1;
      do
      {
        v121 = v120[1];
        ++v120;
      }
      while ( v121 != 0 );
      qmemcpy(v120, v132, v119);
      v122 = Blockf;
      do
      {
        v123 = *(_WORD *)v122;
        v122 += 2;
      }
      while ( v123 != 0 );
      memset(Blockf, 0, 2 * ((v122 - (Blockf + 2)) >> 1));
      free(Blockf);
      v26 = v142;
    }
    v124 = (unsigned __int16 *)sub_10252AE0(*(_DWORD *)(a1 + 60));
    sub_1023B370(v26, &unk_102DA064);
    if ( v124 != nullptr )
    {
      wcscat(v26, v124);
      v125 = v124;
      do
        v126 = *v125++;
      while ( v126 != 0 );
      memset(v124, 0, 2 * (v125 - (v124 + 1)));
      free(v124);
      return v142;
    }
  }
  return v26;
}
