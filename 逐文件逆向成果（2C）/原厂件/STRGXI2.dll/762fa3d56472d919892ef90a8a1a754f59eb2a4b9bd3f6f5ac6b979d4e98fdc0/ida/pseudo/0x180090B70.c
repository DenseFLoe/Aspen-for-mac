__int64 __fastcall sub_180090B70(unsigned int *a1, const CHAR *a2, __int64 a3, char *a4, __int64 a5)
{
  __int64 v9; // r15
  HANDLE FileA; // r13
  char *v12; // rcx
  char v13; // al
  char *v14; // rcx
  char v15; // al
  char *v16; // rcx
  char v17; // al
  char *v18; // rcx
  char v19; // al
  char *v20; // rcx
  char v21; // al
  FILE *v22; // r15
  int v23; // eax
  int v24; // r8d
  _BYTE *v25; // r9
  char *v26; // rcx
  char v27; // al
  int v28; // r8d
  _BYTE *v29; // r9
  char *v30; // rcx
  char v31; // al
  int v32; // r8d
  _BYTE *v33; // r9
  char *v34; // rcx
  char v35; // al
  char *v36; // rcx
  char v37; // al
  DWORD FileSize; // eax
  FILE *v39; // rdx
  int v40; // eax
  char *v41; // rcx
  char v42; // al
  char *v43; // rcx
  __int64 v44; // rdx
  char v45; // al
  char *v46; // rcx
  __int64 v47; // r8
  char v48; // al
  char *v49; // rcx
  char v50; // al
  char *v51; // rcx
  char v52; // al
  int v53; // esi
  void **v54; // rbx
  void *v55; // rax
  int v56; // r8d
  void **v57; // r9
  char *v58; // rcx
  __int64 v59; // rdx
  char v60; // al
  int v61; // esi
  void **v62; // rbx
  void *v63; // rax
  int v64; // r8d
  void **v65; // r9
  char *v66; // rcx
  __int64 v67; // rdx
  char v68; // al
  int v69; // esi
  void **v70; // rbx
  void *v71; // rax
  void **v72; // r9
  int i; // r8d
  char *v74; // rcx
  __int64 v75; // rdx
  char v76; // al
  __int64 v77; // rcx
  char v78; // al
  __int64 v79; // rax
  bool v80; // zf
  __int64 v81; // rcx
  __int64 v82; // rdx
  char v83; // al
  __int64 v84; // rcx
  __int64 v85; // rdx
  char v86; // al
  __int64 v87; // rbx
  __int64 v88; // rcx
  char v89; // al
  __int64 v90; // rcx
  char v91; // al
  char *v92; // rdx
  __int64 v93; // rcx
  char v94; // al
  __int64 v95; // rdx
  char v96; // al
  __int64 j; // rbx
  __int64 k; // rbx
  __int64 m; // rbx
  __int64 n; // rbx
  __int64 ii; // rbx
  __int64 jj; // rbx
  int v103; // [rsp+40h] [rbp-C0h] BYREF
  struct _FILETIME LastWriteTime; // [rsp+48h] [rbp-B8h] BYREF
  int v105; // [rsp+50h] [rbp-B0h] BYREF
  int v106; // [rsp+54h] [rbp-ACh] BYREF
  int v107; // [rsp+58h] [rbp-A8h] BYREF
  int v108; // [rsp+5Ch] [rbp-A4h] BYREF
  void *v109[3]; // [rsp+60h] [rbp-A0h] BYREF
  void *v110[3]; // [rsp+78h] [rbp-88h] BYREF
  void *Block[3]; // [rsp+90h] [rbp-70h] BYREF
  FILE *Stream; // [rsp+A8h] [rbp-58h]
  struct _FILETIME LastAccessTime; // [rsp+B0h] [rbp-50h] BYREF
  char v114[40]; // [rsp+B8h] [rbp-48h] BYREF
  char v115[608]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v116[1040]; // [rsp+340h] [rbp+240h] BYREF
  _BYTE v117[1040]; // [rsp+750h] [rbp+650h] BYREF

  v9 = sub_1800959D0(*a1);
  if ( v9 == 0 )
    return 821;
  memset(Block, 0, sizeof(Block));
  memset(v110, 0, sizeof(v110));
  memset(v109, 0, sizeof(v109));
  memset(v115, 0, 0x258u);
  if ( (unsigned int)sub_18004A9F0(a2, 0) == -1 )
  {
    sub_180081F10(v9, (__int64)&off_1804AAC00, 813, 2, a2);
    return 813;
  }
  if ( (unsigned int)sub_180098260(a1, a2, v117, 1040) != 0 )
  {
    sub_180081F10(v9, (__int64)&off_1804AAC00, 810, 2);
    return 810;
  }
  FileA = CreateFileA(a2, 0x80000000, 1u, nullptr, 3u, 0, nullptr);
  if ( FileA == (HANDLE)-1LL )
    return 813;
  Stream = sub_180031CA0(a2, aRb_38);
  if ( Stream == nullptr )
  {
    sub_180081F10(v9, (__int64)&off_1804AAC00, 813, 2, a2);
    return 813;
  }
  strcpy(v115, "localhost");
  strcpy(v114, "127.0.0.1");
  if ( a3 != 0 )
  {
    v12 = (char *)(a3 + 8);
    *(_DWORD *)a5 = *(_DWORD *)a3;
    do
    {
      v13 = *v12++;
      v12[a5 - (a3 + 8) + 7] = v13;
    }
    while ( v13 != 0 );
    v14 = (char *)(a3 + 1064);
    do
    {
      v15 = *v14++;
      v14[a5 - (a3 + 1064) + 1063] = v15;
    }
    while ( v15 != 0 );
    v16 = (char *)(a3 + 2104);
    do
    {
      v17 = *v16++;
      v16[a5 - (a3 + 2104) + 2103] = v17;
    }
    while ( v17 != 0 );
    v18 = v115;
    *(_QWORD *)(a5 + 1056) = *(_QWORD *)(a3 + 1056);
    do
    {
      v19 = *v18++;
      v18[a5 - (_QWORD)v115 + 3143] = v19;
    }
    while ( v19 != 0 );
    v20 = v114;
    do
    {
      v21 = *v20++;
      v20[a5 - (_QWORD)v114 + 4183] = v21;
    }
    while ( v21 != 0 );
    *(_DWORD *)(a5 + 4) = *(_DWORD *)(a3 + 4) + 1;
    GetFileTime(FileA, nullptr, nullptr, &LastWriteTime);
    sub_1800979B0(&LastWriteTime, a5 + 5224);
    *(_DWORD *)(a5 + 1048) = GetFileSize(FileA, nullptr);
    CloseHandle(FileA);
    v22 = Stream;
    v23 = sub_180098750(a1, Stream);
    v24 = 0;
    v25 = (_BYTE *)(a3 + 5236);
    *(_DWORD *)(a5 + 1052) = v23;
    *(_DWORD *)(a5 + 5232) = *(_DWORD *)(a3 + 5232);
    do
    {
      if ( *v25 == 0 )
        break;
      v26 = (char *)(1040LL * v24 + a3 + 5236);
      do
      {
        v27 = *v26++;
        v26[a5 - (a3 + 5236) + 5235] = v27;
      }
      while ( v27 != 0 );
      ++v24;
      v25 += 1040;
    }
    while ( v24 < 3 );
    v28 = 0;
    v29 = (_BYTE *)(a3 + 8356);
    do
    {
      if ( *v29 == 0 )
        break;
      v30 = (char *)(1040LL * v28 + a3 + 8356);
      do
      {
        v31 = *v30++;
        v30[a5 - (a3 + 8356) + 8355] = v31;
      }
      while ( v31 != 0 );
      ++v28;
      v29 += 1040;
    }
    while ( v28 < 3 );
    v32 = 0;
    v33 = (_BYTE *)(a3 + 11476);
    do
    {
      if ( *v33 == 0 )
        break;
      v34 = (char *)(1040LL * v32 + a3 + 11476);
      do
      {
        v35 = *v34++;
        v34[a5 - (a3 + 11476) + 11475] = v35;
      }
      while ( v35 != 0 );
      ++v32;
      v33 += 1040;
    }
    while ( v32 < 3 );
    v36 = (char *)(a3 + 14612);
    *(_DWORD *)(a5 + 14596) = *(_DWORD *)(a3 + 14596);
    *(_DWORD *)(a5 + 14600) = *(_DWORD *)(a3 + 14600);
    *(_DWORD *)(a5 + 14604) = *(_DWORD *)(a3 + 14604);
    *(_DWORD *)(a5 + 14608) = *(_DWORD *)(a3 + 14608);
    do
    {
      v37 = *v36++;
      v36[a5 - (a3 + 14612) + 14611] = v37;
    }
    while ( v37 != 0 );
    *(_DWORD *)(a5 + 15652) = 0;
LABEL_107:
    fclose(v22);
    CloseHandle(FileA);
    return 0;
  }
  else
  {
    *(_DWORD *)a5 = 1;
    GetFileTime(FileA, nullptr, &LastAccessTime, &LastWriteTime);
    sub_1800979B0(&LastAccessTime, a5 + 1056);
    sub_1800979B0(&LastWriteTime, a5 + 5224);
    FileSize = GetFileSize(FileA, nullptr);
    v22 = Stream;
    v39 = Stream;
    *(_DWORD *)(a5 + 1048) = FileSize;
    v40 = sub_180098750(a1, v39);
    v41 = v117;
    *(_DWORD *)(a5 + 1052) = v40;
    do
    {
      v42 = *v41++;
      v41[a5 - (_QWORD)v117 + 7] = v42;
    }
    while ( v42 != 0 );
    v43 = v115;
    v44 = a5 - (_QWORD)v115;
    do
    {
      v45 = *v43++;
      v43[v44 + 1063] = v45;
    }
    while ( v45 != 0 );
    v46 = v114;
    v47 = a5 - (_QWORD)v114;
    do
    {
      v48 = *v46++;
      v46[v47 + 2103] = v48;
    }
    while ( v48 != 0 );
    v49 = v115;
    do
    {
      v50 = *v49++;
      v49[v44 + 3143] = v50;
    }
    while ( v50 != 0 );
    v51 = v114;
    do
    {
      v52 = *v51++;
      v51[v47 + 4183] = v52;
    }
    while ( v52 != 0 );
    *(_DWORD *)(a5 + 4) = 1;
    sub_180095F50(a1, &v108);
    v53 = 0;
    *(_DWORD *)(a5 + 5232) = v108;
    v54 = Block;
    while ( 1 )
    {
      v55 = sub_180025470(0x410u);
      *v54 = v55;
      if ( v55 == nullptr )
        break;
      memset(v55, 0, 0x410u);
      ++v53;
      ++v54;
      if ( v53 >= 3 )
      {
        sub_180095F80(a1, Block);
        v56 = 0;
        v57 = Block;
        do
        {
          v58 = (char *)*v57;
          if ( *v57 == nullptr )
            break;
          v59 = a5 + 1040LL * v56 - (_QWORD)v58;
          do
          {
            v60 = *v58++;
            v58[v59 + 5235] = v60;
          }
          while ( v60 != 0 );
          ++v56;
          ++v57;
        }
        while ( v56 < 3 );
        v61 = 0;
        v62 = v110;
        while ( 1 )
        {
          v63 = sub_180025470(0x410u);
          *v62 = v63;
          if ( v63 == nullptr )
            goto LABEL_108;
          memset(v63, 0, 0x410u);
          ++v61;
          ++v62;
          if ( v61 >= 3 )
          {
            sub_180095FF0(a1, v110);
            v64 = 0;
            v65 = v110;
            do
            {
              v66 = (char *)*v65;
              if ( *v65 == nullptr )
                break;
              v67 = a5 + 1040LL * v64 - (_QWORD)v66;
              do
              {
                v68 = *v66++;
                v66[v67 + 8355] = v68;
              }
              while ( v68 != 0 );
              ++v64;
              ++v65;
            }
            while ( v64 < 3 );
            v69 = 0;
            v70 = v109;
            while ( 1 )
            {
              v71 = sub_180025470(0x410u);
              *v70 = v71;
              if ( v71 == nullptr )
                goto LABEL_108;
              memset(v71, 0, 0x410u);
              ++v69;
              ++v70;
              if ( v69 >= 3 )
              {
                sub_180096060(a1, v109);
                v72 = v109;
                for ( i = 0; i < 3; ++i )
                {
                  v74 = (char *)*v72;
                  if ( *v72 == nullptr )
                    break;
                  v75 = a5 + 1040LL * i - (_QWORD)v74;
                  do
                  {
                    v76 = *v74++;
                    v74[v75 + 11475] = v76;
                  }
                  while ( v76 != 0 );
                  ++v72;
                }
                sub_180095E90(a1, &v105);
                *(_DWORD *)(a5 + 14596) = v105;
                sub_180095EC0(a1, &v106);
                *(_DWORD *)(a5 + 14600) = v106;
                sub_180095EF0(a1, &v107);
                *(_DWORD *)(a5 + 14604) = v107;
                sub_180095F20(a1, &v103);
                *(_DWORD *)(a5 + 14608) = v103;
                if ( a4 != nullptr && *a4 != 0 )
                {
                  v77 = a5 - (_QWORD)a4;
                  do
                  {
                    v78 = *a4++;
                    a4[v77 + 14611] = v78;
                  }
                  while ( v78 != 0 );
                  v79 = -1;
                  do
                    v80 = *(_BYTE *)(a5 + 14612 + v79++ + 1) == 0;
                  while ( !v80 );
                  if ( *(_BYTE *)(v79 + a5 + 14611) != 92 )
                  {
                    v81 = a5 + 14611;
                    do
                      v80 = *(_BYTE *)++v81 == 0;
                    while ( !v80 );
                    v82 = 0;
                    do
                    {
                      v83 = asc_1804A1784[v82++];
                      *(_BYTE *)(v81 + v82 - 1) = v83;
                    }
                    while ( v83 != 0 );
                  }
                  sub_1801041F0(v117, v116, 1040, 1);
                  sub_1800978F0(v116);
                  v84 = a5 + 14611;
                  do
                    v80 = *(_BYTE *)++v84 == 0;
                  while ( !v80 );
                  v85 = 0;
                  do
                  {
                    v86 = v116[v85++];
                    *(_BYTE *)(v84 + v85 - 1) = v86;
                  }
                  while ( v86 != 0 );
                  v87 = a5 + 14611;
                  do
                    v80 = *(_BYTE *)++v87 == 0;
                  while ( !v80 );
                  v88 = 0;
                  do
                  {
                    v89 = aTgz_1[v88++];
                    *(_BYTE *)(v87 + v88 - 1) = v89;
                  }
                  while ( v89 != 0 );
                }
                else
                {
                  v90 = 0;
                  do
                  {
                    v91 = v117[v90++];
                    v115[v90 + 607] = v91;
                  }
                  while ( v91 != 0 );
                  sub_1800978F0(v116);
                  v92 = v116;
                  v93 = a5 + 14611;
                  do
                  {
                    v94 = *v92++;
                    v92[a5 - (_QWORD)v116 + 14611] = v94;
                  }
                  while ( v94 != 0 );
                  do
                    v80 = *(_BYTE *)++v93 == 0;
                  while ( !v80 );
                  v95 = 0;
                  do
                  {
                    v96 = aTgz_2[v95++];
                    *(_BYTE *)(v93 + v95 - 1) = v96;
                  }
                  while ( v96 != 0 );
                }
                *(_DWORD *)(a5 + 15652) = 0;
                for ( j = 0; j < 3; ++j )
                {
                  free(Block[j]);
                  Block[j] = nullptr;
                }
                for ( k = 0; k < 3; ++k )
                {
                  free(v110[k]);
                  v110[k] = nullptr;
                }
                for ( m = 0; m < 3; ++m )
                {
                  free(v109[m]);
                  v109[m] = nullptr;
                }
                goto LABEL_107;
              }
            }
          }
        }
      }
    }
LABEL_108:
    for ( n = 0; n < 3; ++n )
    {
      free(Block[n]);
      Block[n] = nullptr;
    }
    for ( ii = 0; ii < 3; ++ii )
    {
      free(v110[ii]);
      v110[ii] = nullptr;
    }
    for ( jj = 0; jj < 3; ++jj )
    {
      free(v109[jj]);
      v109[jj] = nullptr;
    }
    fclose(v22);
    CloseHandle(FileA);
    return 818;
  }
}
