__int64 __fastcall sub_1801F29E0(unsigned int *a1, char *a2, __int64 a3)
{
  char *v4; // rbx
  __int64 v6; // r14
  char *v7; // rax
  char *v8; // rdi
  __int64 v9; // rcx
  char v10; // al
  const char *v11; // rax
  int v12; // eax
  const char *v13; // rcx
  const char *v14; // rax
  int v15; // eax
  const char *v16; // rcx
  const char *v17; // rax
  const char *v18; // rcx
  __int64 v19; // rdx
  char v20; // al
  const char *v21; // rax
  int v22; // eax
  const char *v23; // rcx
  const char *v24; // rax
  int v25; // eax
  const char *v26; // rcx
  const char *v27; // rax
  __int64 v28; // rax
  const char *v29; // rcx
  const char *v30; // rax
  const char *v31; // rcx
  __int64 v32; // rdx
  char v33; // al
  const char *v34; // rax
  const char *v35; // rcx
  __int64 v36; // rdx
  char v37; // al
  const char *v38; // rax
  const char *v39; // rcx
  __int64 v40; // rdx
  char v41; // al
  const char *v42; // rax
  const char *v43; // rcx
  __int64 v44; // rdx
  char v45; // al
  const char *v46; // rax
  __int64 v47; // rax
  const char *v48; // rcx
  const char *v49; // rax
  int v50; // eax
  const char *v51; // rcx
  const char *v52; // rbx
  const char *v53; // r12
  const char *v54; // rax
  int v55; // eax
  const char *v56; // rcx
  const char *v57; // rax
  int v58; // eax
  const char *v59; // rcx
  const char *v60; // rax
  int v61; // eax
  const char *v62; // rcx
  const char *v63; // rax
  int v64; // eax
  const char *v65; // rcx
  const char *v66; // rax
  const char *v67; // r9
  char *v68; // r8
  int v69; // ecx
  int v70; // edx
  const char *v71; // rax
  int v72; // r13d
  __int64 v73; // r14
  __int64 v74; // rax
  int v75; // r15d
  bool v76; // zf
  char *v77; // rax
  const char *v78; // r10
  const char *v79; // rcx
  signed __int64 v80; // rdx
  char v81; // al
  __int64 v82; // rax
  const char *i; // rdx
  __int64 v84; // rcx
  __int64 v85; // r8
  char v86; // al
  int v87; // ebx
  __int64 v88; // rax
  char *v89; // rax
  char *v90; // r15
  const char *v91; // rcx
  signed __int64 v92; // rdx
  char v93; // al
  __int64 v94; // rax
  const char *j; // rdx
  __int64 v96; // rcx
  __int64 v97; // r8
  char v98; // al
  const char *v99; // r15
  __int64 v100; // rax
  char *v101; // rax
  char *v102; // rbx
  const char *v103; // rcx
  char *v104; // rdx
  char v105; // al
  const char *k; // rdx
  __int64 v107; // rcx
  __int64 v108; // r8
  char v109; // al
  const char *v110; // [rsp+20h] [rbp-40h] BYREF
  const char *v111; // [rsp+28h] [rbp-38h] BYREF
  void *Block; // [rsp+30h] [rbp-30h]
  const char *v113; // [rsp+38h] [rbp-28h]
  const char *v114; // [rsp+80h] [rbp+20h] BYREF
  const char *v115; // [rsp+98h] [rbp+38h] BYREF

  v4 = a2;
  if ( a1 == nullptr || a2 == nullptr )
    return 805;
  if ( a3 == 0 )
    return 818;
  v6 = sub_1801EC620(*a1);
  v7 = (char *)sub_18019E280(0x401u);
  v8 = v7;
  if ( v7 != nullptr )
  {
    *v7 = 0;
    v9 = v7 - v4;
    do
    {
      v10 = *v4++;
      v4[v9 - 1] = v10;
    }
    while ( v10 != 0 );
    memset((void *)(a3 + 5236), 0, 0xC30u);
    memset((void *)(a3 + 8356), 0, 0xC30u);
    memset((void *)(a3 + 11476), 0, 0xC30u);
    v11 = sub_1801EF9A0(v8, asc_1804E38B0, nullptr, &v114);
    if ( v11 == nullptr )
      goto LABEL_47;
    v12 = atoi(v11);
    v13 = v114;
    *(_DWORD *)a3 = v12;
    v14 = sub_1801EF9A0(v13, asc_1804E38B0, nullptr, &v114);
    if ( v14 == nullptr )
      goto LABEL_47;
    v15 = atoi(v14);
    v16 = v114;
    *(_DWORD *)(a3 + 4) = v15;
    v17 = sub_1801EF9A0(v16, asc_1804E38B0, nullptr, &v114);
    v18 = v17;
    if ( v17 == nullptr )
      goto LABEL_47;
    v19 = a3 - (_QWORD)v17;
    do
    {
      v20 = *v18++;
      v18[v19 + 7] = v20;
    }
    while ( v20 != 0 );
    v21 = sub_1801EF9A0(v114, asc_1804E38B0, nullptr, &v114);
    if ( v21 == nullptr )
      goto LABEL_47;
    v22 = atoi_0(v21);
    v23 = v114;
    *(_DWORD *)(a3 + 1048) = v22;
    v24 = sub_1801EF9A0(v23, asc_1804E38B0, nullptr, &v114);
    if ( v24 == nullptr )
      goto LABEL_47;
    v25 = atoi_0(v24);
    v26 = v114;
    *(_DWORD *)(a3 + 1052) = v25;
    v27 = sub_1801EF9A0(v26, asc_1804E38B0, nullptr, &v114);
    if ( v27 == nullptr )
      goto LABEL_47;
    v28 = j__atoi64_1(v27);
    v29 = v114;
    *(_QWORD *)(a3 + 1056) = v28;
    v30 = sub_1801EF9A0(v29, asc_1804E38B0, nullptr, &v114);
    v31 = v30;
    if ( v30 == nullptr )
      goto LABEL_47;
    v32 = a3 - (_QWORD)v30;
    do
    {
      v33 = *v31++;
      v31[v32 + 1063] = v33;
    }
    while ( v33 != 0 );
    v34 = sub_1801EF9A0(v114, asc_1804E38B0, nullptr, &v114);
    v35 = v34;
    if ( v34 == nullptr )
      goto LABEL_47;
    v36 = a3 - (_QWORD)v34;
    do
    {
      v37 = *v35++;
      v35[v36 + 2103] = v37;
    }
    while ( v37 != 0 );
    v38 = sub_1801EF9A0(v114, asc_1804E38B0, nullptr, &v114);
    v39 = v38;
    if ( v38 == nullptr )
      goto LABEL_47;
    v40 = a3 - (_QWORD)v38;
    do
    {
      v41 = *v39++;
      v39[v40 + 3143] = v41;
    }
    while ( v41 != 0 );
    v42 = sub_1801EF9A0(v114, asc_1804E38B0, nullptr, &v114);
    v43 = v42;
    if ( v42 == nullptr )
      goto LABEL_47;
    v44 = a3 - (_QWORD)v42;
    do
    {
      v45 = *v43++;
      v43[v44 + 4183] = v45;
    }
    while ( v45 != 0 );
    v46 = sub_1801EF9A0(v114, asc_1804E38B0, nullptr, &v114);
    if ( v46 == nullptr )
      goto LABEL_47;
    v47 = j__atoi64_1(v46);
    v48 = v114;
    *(_QWORD *)(a3 + 5224) = v47;
    v49 = sub_1801EF9A0(v48, asc_1804E38B0, nullptr, &v114);
    if ( v49 == nullptr )
      goto LABEL_47;
    v50 = atoi(v49);
    v51 = v114;
    *(_DWORD *)(a3 + 5232) = v50;
    v52 = sub_1801EF9A0(v51, asc_1804E38B0, nullptr, &v114);
    if ( v52 == nullptr )
      goto LABEL_47;
    v113 = sub_1801EF9A0(v114, asc_1804E38B0, nullptr, &v114);
    if ( v113 == nullptr )
      goto LABEL_47;
    v53 = sub_1801EF9A0(v114, asc_1804E38B0, nullptr, &v114);
    if ( v53 == nullptr )
      goto LABEL_47;
    v54 = sub_1801EF9A0(v114, asc_1804E38B0, nullptr, &v114);
    if ( v54 == nullptr )
      goto LABEL_47;
    v55 = atoi(v54);
    v56 = v114;
    *(_DWORD *)(a3 + 14596) = v55;
    v57 = sub_1801EF9A0(v56, asc_1804E38B0, nullptr, &v114);
    if ( v57 == nullptr )
      goto LABEL_47;
    v58 = atoi(v57);
    v59 = v114;
    *(_DWORD *)(a3 + 14600) = v58;
    v60 = sub_1801EF9A0(v59, asc_1804E38B0, nullptr, &v114);
    if ( v60 == nullptr )
      goto LABEL_47;
    v61 = atoi(v60);
    v62 = v114;
    *(_DWORD *)(a3 + 14604) = v61;
    v63 = sub_1801EF9A0(v62, asc_1804E38B0, nullptr, &v114);
    if ( v63 == nullptr )
      goto LABEL_47;
    v64 = atoi(v63);
    v65 = v114;
    *(_DWORD *)(a3 + 14608) = v64;
    v66 = sub_1801EF9A0(v65, asc_1804E38B0, nullptr, &v114);
    v67 = v66;
    if ( v66 == nullptr )
      goto LABEL_47;
    v68 = (char *)(aNobackpath_2 - v66);
    do
    {
      v69 = (unsigned __int8)v68[(_QWORD)v66];
      v70 = *(unsigned __int8 *)v66 - v69;
      if ( v70 != 0 )
        break;
      ++v66;
    }
    while ( v69 != 0 );
    if ( v70 != 0 )
      strncpy((char *)(a3 + 14612), v67, 0x410u);
    else
      *(_BYTE *)(a3 + 14612) = 0;
    v71 = sub_1801EF9A0(v114, asc_1804E38B0, nullptr, &v114);
    if ( v71 != nullptr )
    {
      v72 = 0;
      v73 = -1;
      *(_DWORD *)(a3 + 15652) = atoi(v71);
      v74 = -1;
      v75 = 0;
      do
        v76 = v52[++v74] == 0;
      while ( !v76 );
      v77 = (char *)sub_18019E280((unsigned int)(v74 + 2));
      v78 = v77;
      Block = v77;
      if ( v77 == nullptr )
        return 818;
      v115 = nullptr;
      v79 = v52;
      v80 = v77 - v52;
      do
      {
        v81 = *v79++;
        v79[v80 - 1] = v81;
      }
      while ( v81 != 0 );
      v82 = -1;
      do
        v76 = v52[++v82] == 0;
      while ( !v76 );
      v78[v82 + 1] = 0;
      for ( i = sub_1801EF9A0(v78, asc_1804E38C4, nullptr, &v115);
            i != nullptr;
            i = sub_1801EF9A0(nullptr, asc_1804E38C4, nullptr, &v115) )
      {
        v84 = v75++;
        v85 = 1040 * v84 + a3 + 5236 - (_QWORD)i;
        do
        {
          v86 = *i++;
          i[v85 - 1] = v86;
        }
        while ( v86 != 0 );
      }
      free(Block);
      v87 = 0;
      v88 = -1;
      do
        v76 = v53[++v88] == 0;
      while ( !v76 );
      v89 = (char *)sub_18019E280((unsigned int)(v88 + 2));
      v90 = v89;
      if ( v89 == nullptr )
        return 818;
      v110 = nullptr;
      v91 = v53;
      v92 = v89 - v53;
      do
      {
        v93 = *v91++;
        v91[v92 - 1] = v93;
      }
      while ( v93 != 0 );
      v94 = -1;
      do
        v76 = v53[++v94] == 0;
      while ( !v76 );
      v90[v94 + 1] = 0;
      for ( j = sub_1801EF9A0(v90, asc_1804E38C8, nullptr, &v110);
            j != nullptr;
            j = sub_1801EF9A0(nullptr, asc_1804E38C8, nullptr, &v110) )
      {
        v96 = v87++;
        v97 = 1040 * v96 + a3 + 11476 - (_QWORD)j;
        do
        {
          v98 = *j++;
          j[v97 - 1] = v98;
        }
        while ( v98 != 0 );
      }
      free(v90);
      v99 = v113;
      v100 = -1;
      do
        v76 = v113[++v100] == 0;
      while ( !v76 );
      v101 = (char *)sub_18019E280((unsigned int)(v100 + 2));
      v102 = v101;
      if ( v101 != nullptr )
      {
        v111 = nullptr;
        v103 = v99;
        v104 = (char *)(v101 - v99);
        do
        {
          v105 = *v103++;
          v104[(_QWORD)v103 - 1] = v105;
        }
        while ( v105 != 0 );
        do
          v76 = v99[++v73] == 0;
        while ( !v76 );
        v102[v73 + 1] = 0;
        for ( k = sub_1801EF9A0(v102, asc_1804E38CC, nullptr, &v111);
              k != nullptr;
              k = sub_1801EF9A0(nullptr, asc_1804E38CC, nullptr, &v111) )
        {
          v107 = v72++;
          v108 = 1040 * v107 + a3 + 8356 - (_QWORD)k;
          do
          {
            v109 = *k++;
            k[v108 - 1] = v109;
          }
          while ( v109 != 0 );
        }
        free(v102);
        free(v8);
        return 0;
      }
      else
      {
        return 818;
      }
    }
    else
    {
LABEL_47:
      free(v8);
      return 898;
    }
  }
  else
  {
    sub_1801EBB00(v6, (__int64)&off_1804DED60, 818, 2);
    return 818;
  }
}
