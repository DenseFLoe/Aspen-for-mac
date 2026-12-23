__int64 __fastcall sub_180183080(_BYTE *a1, __int64 a2, const char *a3, _BYTE *a4)
{
  int v8; // r12d
  __int64 v9; // rbx
  int v10; // edx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  int v22; // eax
  bool v23; // cc
  char *v24; // rcx
  char v25; // al
  char *v26; // rcx
  char v27; // al
  int v28; // ecx
  __int64 v29; // rax
  char *v30; // rdx
  char v31; // al
  int v32; // eax
  __int64 v33; // rcx
  int v34; // edx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  char *v47; // rcx
  char v48; // al
  int v49; // eax
  char *v50; // rcx
  char v51; // al
  char *v52; // rcx
  char v53; // al
  char *v54; // rcx
  char v55; // al
  char *v56; // rcx
  char v57; // al
  char *v58; // rcx
  char v59; // al
  char v60[8]; // [rsp+B0h] [rbp-80h] BYREF
  int v61; // [rsp+B8h] [rbp-78h]
  char v62[8]; // [rsp+C0h] [rbp-70h] BYREF
  int v63; // [rsp+C8h] [rbp-68h]
  char v64[8]; // [rsp+D0h] [rbp-60h] BYREF
  int v65; // [rsp+D8h] [rbp-58h]
  char v66[8]; // [rsp+E0h] [rbp-50h] BYREF
  int v67; // [rsp+E8h] [rbp-48h]
  char v68[8]; // [rsp+F0h] [rbp-40h] BYREF
  int v69; // [rsp+F8h] [rbp-38h]
  char v70[8]; // [rsp+100h] [rbp-30h] BYREF
  __int64 v71; // [rsp+108h] [rbp-28h]
  int v72; // [rsp+110h] [rbp-20h]
  char v73; // [rsp+114h] [rbp-1Ch]
  char v74[8]; // [rsp+118h] [rbp-18h] BYREF
  __int64 v75; // [rsp+120h] [rbp-10h]
  int v76; // [rsp+128h] [rbp-8h]
  char v77; // [rsp+12Ch] [rbp-4h]
  char v78[8]; // [rsp+130h] [rbp+0h] BYREF
  __int64 v79; // [rsp+138h] [rbp+8h]
  int v80; // [rsp+140h] [rbp+10h]
  char v81; // [rsp+144h] [rbp+14h]
  char String[8]; // [rsp+148h] [rbp+18h] BYREF
  int v83; // [rsp+150h] [rbp+20h]
  char v84[8]; // [rsp+158h] [rbp+28h] BYREF
  int v85; // [rsp+160h] [rbp+30h]
  char v86[8]; // [rsp+168h] [rbp+38h] BYREF
  int v87; // [rsp+170h] [rbp+40h]
  char v88[8]; // [rsp+178h] [rbp+48h] BYREF
  int v89; // [rsp+180h] [rbp+50h]
  char v90[8]; // [rsp+188h] [rbp+58h] BYREF
  int v91; // [rsp+190h] [rbp+60h]
  _QWORD v92[2]; // [rsp+198h] [rbp+68h] BYREF
  int v93; // [rsp+1A8h] [rbp+78h]
  _QWORD v94[4]; // [rsp+1B0h] [rbp+80h] BYREF
  __int16 v95; // [rsp+1D0h] [rbp+A0h]
  char v96; // [rsp+1D2h] [rbp+A2h]
  char v97[8]; // [rsp+1D8h] [rbp+A8h] BYREF
  int v98; // [rsp+1E0h] [rbp+B0h]
  _QWORD v99[2]; // [rsp+1E8h] [rbp+B8h] BYREF
  int v100; // [rsp+1F8h] [rbp+C8h]
  _QWORD v101[6]; // [rsp+200h] [rbp+D0h] BYREF
  __int16 v102; // [rsp+230h] [rbp+100h]
  _QWORD v103[8]; // [rsp+240h] [rbp+110h] BYREF
  _BYTE v104[1520]; // [rsp+280h] [rbp+150h] BYREF

  v8 = 0;
  memset(v103, 0, sizeof(v103));
  *(_QWORD *)String = 0;
  v83 = 0;
  *(_QWORD *)v86 = 0;
  v87 = 0;
  *(_QWORD *)v88 = 0;
  v89 = 0;
  *(_QWORD *)v84 = 0;
  v85 = 0;
  memset(v94, 0, sizeof(v94));
  v95 = 0;
  v96 = 0;
  memset(v101, 0, sizeof(v101));
  v102 = 0;
  v92[0] = 0;
  v92[1] = 0;
  v93 = 0;
  *(_QWORD *)v90 = 0;
  v91 = 0;
  v99[0] = 0;
  v99[1] = 0;
  v100 = 0;
  *(_QWORD *)v97 = 0;
  v98 = 0;
  *(_QWORD *)v78 = 0;
  v79 = 0;
  v80 = 0;
  v81 = 0;
  *(_QWORD *)v74 = 0;
  v75 = 0;
  v76 = 0;
  v77 = 0;
  *(_QWORD *)v66 = 0;
  v67 = 0;
  *(_QWORD *)v64 = 0;
  v65 = 0;
  *(_QWORD *)v68 = 0;
  v69 = 0;
  *(_QWORD *)v62 = 0;
  v63 = 0;
  *(_QWORD *)v60 = 0;
  v61 = 0;
  *(_QWORD *)v70 = 0;
  v71 = 0;
  v72 = 0;
  v73 = 0;
  memset(v104, 0, 0x5EDu);
  if ( a4 == nullptr )
  {
    if ( a3 != nullptr )
      v8 = atoi_0(a3);
    if ( (unsigned int)sub_180034910(
                         (__int64)asc_1804D85B0,
                         19,
                         a1,
                         String,
                         v86,
                         v88,
                         v84,
                         v94,
                         v101,
                         v92,
                         v99,
                         v97,
                         v78,
                         v74,
                         v66,
                         v64,
                         v68,
                         v62,
                         v60,
                         v70,
                         v90,
                         v104) == -1 )
      return 25;
    *(_DWORD *)(a2 + 4) = atoi(String);
    *(_DWORD *)(a2 + 8) = atoi(v86);
    v49 = atoi(v84);
    v23 = *(_DWORD *)(a2 + 4) < 8;
    *(_DWORD *)(a2 + 16) = v49;
    if ( v23 )
    {
      if ( v49 >= 1 )
        *(_DWORD *)(a2 + 12) = 0;
    }
    else
    {
      *(_DWORD *)(a2 + 12) = atoi(v88);
    }
    v50 = (char *)v94;
    do
    {
      v51 = *v50++;
      v50[a2 - (_QWORD)v94 + 19] = v51;
    }
    while ( v51 != 0 );
    v52 = (char *)v101;
    do
    {
      v53 = *v52++;
      v52[a2 - (_QWORD)v101 + 54] = v53;
    }
    while ( v53 != 0 );
    v54 = (char *)v92;
    do
    {
      v55 = *v54++;
      v54[a2 - (_QWORD)v92 + 104] = v55;
    }
    while ( v55 != 0 );
    v56 = (char *)v99;
    do
    {
      v57 = *v56++;
      v56[a2 - (_QWORD)v99 + 131] = v57;
    }
    while ( v57 != 0 );
    *(_DWORD *)(a2 + 152) = atoi_0(v97);
    *(_DWORD *)(a2 + 184) = atoi_0(v66);
    *(_DWORD *)(a2 + 188) = atoi(v64);
    *(_DWORD *)(a2 + 192) = atoi(v68);
    *(_DWORD *)(a2 + 200) = atoi(v60);
    *(_DWORD *)(a2 + 196) = atoi(v62);
    *(_DWORD *)(a2 + 128) = atoi_0(v90);
    if ( j__atoi64(v78) < 0x7FFFFFFF )
      *(_QWORD *)(a2 + 168) = j__atoi64(v78);
    else
      *(_QWORD *)(a2 + 168) = 0x7FFFFFFF;
    if ( j__atoi64(v74) < 0x7FFFFFFF )
      *(_QWORD *)(a2 + 176) = j__atoi64(v74);
    else
      *(_QWORD *)(a2 + 176) = 0x7FFFFFFF;
    if ( j__atoi64(v70) < 0x7FFFFFFF )
      *(_DWORD *)(a2 + 204) = atoi_0(v70);
    else
      *(_DWORD *)(a2 + 204) = 0x7FFFFFFF;
    if ( v8 == 1768 )
    {
      *(_DWORD *)(a2 + 1736) = atoi_0(v66);
      *(_DWORD *)(a2 + 1740) = atoi(v64);
      *(_DWORD *)(a2 + 1744) = atoi(v68);
      *(_DWORD *)(a2 + 1752) = atoi(v60);
      *(_DWORD *)(a2 + 1748) = atoi(v62);
      *(_QWORD *)(a2 + 1720) = j__atoi64(v78);
      *(_QWORD *)(a2 + 1728) = j__atoi64(v74);
      *(_QWORD *)(a2 + 1760) = j__atoi64(v70);
    }
    *(_DWORD *)(a2 + 160) = 40;
    sub_18000DD80(a2 + 208, (__int64)v104);
    sub_180026F30(a2 + 280, v103, 64);
    *(_QWORD *)(a2 + 280) = 0;
    *(_QWORD *)(a2 + 288) = 0;
    *(_QWORD *)(a2 + 296) = 0;
    *(_QWORD *)(a2 + 304) = 0;
    *(_QWORD *)(a2 + 312) = 0;
    *(_QWORD *)(a2 + 320) = 0;
    *(_QWORD *)(a2 + 328) = 0;
    *(_QWORD *)(a2 + 336) = 0;
    v58 = (char *)v103;
    do
    {
      v59 = *v58++;
      v58[a2 - (_QWORD)v103 + 279] = v59;
    }
    while ( v59 != 0 );
    goto LABEL_96;
  }
  v9 = -1;
  if ( (*a4 & 1) != 0 )
  {
    v10 = sub_180034910((__int64)asc_1804D85A0, 6, a1, String, v86, v88, v84, v94, v92);
    v11 = -1;
    do
      ++v11;
    while ( *((_BYTE *)v92 + v11) != 0 );
    v12 = -1;
    do
      ++v12;
    while ( *((_BYTE *)v94 + v12) != 0 );
    v13 = v12 + v11;
    v14 = -1;
    do
      ++v14;
    while ( v84[v14] != 0 );
    v15 = v14 + v13;
    v16 = -1;
    do
      ++v16;
    while ( v88[v16] != 0 );
    v17 = v16 + v15;
    v18 = -1;
    do
      ++v18;
    while ( v86[v18] != 0 );
    v19 = v18 + v17;
    v20 = -1;
    do
      ++v20;
    while ( String[v20] != 0 );
    a1 += v20 + v19 + 18;
    if ( v10 == -1 )
      return 25;
    *(_DWORD *)(a2 + 4) = atoi(String);
    *(_DWORD *)(a2 + 8) = atoi(v86);
    v22 = atoi(v84);
    v23 = *(_DWORD *)(a2 + 4) < 8;
    *(_DWORD *)(a2 + 16) = v22;
    if ( v23 )
    {
      if ( v22 >= 1 )
        *(_DWORD *)(a2 + 12) = 0;
    }
    else
    {
      *(_DWORD *)(a2 + 12) = atoi(v88);
    }
    v24 = (char *)v94;
    do
    {
      v25 = *v24++;
      v24[a2 - (_QWORD)v94 + 19] = v25;
    }
    while ( v25 != 0 );
    v26 = (char *)v92;
    do
    {
      v27 = *v26++;
      v26[a2 - (_QWORD)v92 + 104] = v27;
    }
    while ( v27 != 0 );
  }
  if ( (*a4 & 2) != 0 )
  {
    v28 = sub_180034910((__int64)asc_1804D85A4, 1, a1, v101);
    v29 = -1;
    do
      ++v29;
    while ( *((_BYTE *)v101 + v29) != 0 );
    a1 += v29 + 3;
    if ( v28 == -1 )
      return 25;
    v30 = (char *)v101;
    do
    {
      v31 = *v30++;
      v30[a2 - (_QWORD)v101 + 54] = v31;
    }
    while ( v31 != 0 );
  }
  if ( (*a4 & 4) != 0 )
  {
    if ( a3 != nullptr )
      v8 = atoi_0(a3);
    v32 = sub_180034910((__int64)asc_1804D85A8, 8, a1, v78, v74, v66, v64, v68, v62, v60, v70);
    v33 = -1;
    v34 = v32;
    do
      ++v33;
    while ( v70[v33] != 0 );
    v35 = -1;
    do
      ++v35;
    while ( v60[v35] != 0 );
    v36 = v35 + v33;
    v37 = -1;
    do
      ++v37;
    while ( v62[v37] != 0 );
    v38 = v37 + v36;
    v39 = -1;
    do
      ++v39;
    while ( v68[v39] != 0 );
    v40 = v39 + v38;
    v41 = -1;
    do
      ++v41;
    while ( v64[v41] != 0 );
    v42 = v41 + v40;
    v43 = -1;
    do
      ++v43;
    while ( v66[v43] != 0 );
    v44 = v43 + v42;
    v45 = -1;
    do
      ++v45;
    while ( v74[v45] != 0 );
    v46 = v45 + v44;
    do
      ++v9;
    while ( v78[v9] != 0 );
    a1 += v9 + v46 + 24;
    if ( v34 == -1 )
      return 25;
    *(_DWORD *)(a2 + 184) = atoi_0(v66);
    *(_DWORD *)(a2 + 188) = atoi(v64);
    *(_DWORD *)(a2 + 192) = atoi(v68);
    *(_DWORD *)(a2 + 200) = atoi(v60);
    *(_DWORD *)(a2 + 196) = atoi(v62);
    if ( j__atoi64(v78) < 0x7FFFFFFF )
      *(_QWORD *)(a2 + 168) = j__atoi64(v78);
    else
      *(_QWORD *)(a2 + 168) = 0x7FFFFFFF;
    if ( j__atoi64(v74) < 0x7FFFFFFF )
      *(_QWORD *)(a2 + 176) = j__atoi64(v74);
    else
      *(_QWORD *)(a2 + 176) = 0x7FFFFFFF;
    if ( j__atoi64(v70) < 0x7FFFFFFF )
      *(_DWORD *)(a2 + 204) = atoi_0(v70);
    else
      *(_DWORD *)(a2 + 204) = 0x7FFFFFFF;
    if ( v8 == 1768 )
    {
      *(_DWORD *)(a2 + 1736) = atoi_0(v66);
      *(_DWORD *)(a2 + 1740) = atoi(v64);
      *(_DWORD *)(a2 + 1744) = atoi(v68);
      *(_DWORD *)(a2 + 1752) = atoi(v60);
      *(_DWORD *)(a2 + 1748) = atoi(v62);
      *(_QWORD *)(a2 + 1720) = j__atoi64(v78);
      *(_QWORD *)(a2 + 1728) = j__atoi64(v74);
      *(_QWORD *)(a2 + 1760) = j__atoi64(v70);
    }
    *(_DWORD *)(a2 + 160) = 40;
  }
  if ( (*a4 & 8) != 0 )
  {
    if ( (unsigned int)sub_180034910((__int64)asc_1804D85AC, 2, a1, v90, v104) != -1 )
    {
      *(_DWORD *)(a2 + 128) = atoi_0(v90);
      sub_18000DD80(a2 + 208, (__int64)v104);
      sub_180026F30(a2 + 280, v103, 64);
      *(_QWORD *)(a2 + 280) = 0;
      *(_QWORD *)(a2 + 288) = 0;
      *(_QWORD *)(a2 + 296) = 0;
      *(_QWORD *)(a2 + 304) = 0;
      *(_QWORD *)(a2 + 312) = 0;
      *(_QWORD *)(a2 + 320) = 0;
      *(_QWORD *)(a2 + 328) = 0;
      *(_QWORD *)(a2 + 336) = 0;
      v47 = (char *)v103;
      do
      {
        v48 = *v47++;
        v47[a2 - (_QWORD)v103 + 279] = v48;
      }
      while ( v48 != 0 );
LABEL_96:
      *(_DWORD *)(a2 + 1707) = 0;
      return 0;
    }
    return 25;
  }
  return 0;
}
