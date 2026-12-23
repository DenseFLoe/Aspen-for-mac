__int64 __fastcall sub_1801F1340(unsigned int *a1, CHAR *a2, __int64 a3, char *a4, __int64 a5)
{
  __int64 v9; // r15
  HANDLE FileA; // r13
  __int64 v12; // r15
  __int64 v13; // rdx
  char *v14; // rcx
  char v15; // al
  char *v16; // rcx
  char v17; // al
  char *v18; // rcx
  char v19; // al
  char *v20; // rcx
  char v21; // al
  char *v22; // rcx
  char v23; // al
  int v24; // eax
  int v25; // r8d
  _BYTE *v26; // r9
  char *v27; // rcx
  char v28; // al
  int v29; // r8d
  _BYTE *v30; // r9
  char *v31; // rcx
  char v32; // al
  int v33; // r8d
  _BYTE *v34; // r9
  char *v35; // rcx
  char v36; // al
  char *v37; // rcx
  char v38; // al
  char *v39; // rcx
  char v40; // al
  char *v41; // rcx
  __int64 v42; // rdx
  char v43; // al
  char *v44; // rcx
  __int64 v45; // r8
  char v46; // al
  char *v47; // rcx
  char v48; // al
  char *v49; // rcx
  char v50; // al
  int v51; // esi
  void **v52; // rbx
  void *v53; // rax
  int v54; // r8d
  void **v55; // r9
  char *v56; // rcx
  __int64 v57; // rdx
  char v58; // al
  int v59; // esi
  void **v60; // rbx
  void *v61; // rax
  int v62; // r8d
  void **v63; // r9
  char *v64; // rcx
  __int64 v65; // rdx
  char v66; // al
  int v67; // esi
  void **v68; // rbx
  void *v69; // rax
  void **v70; // r9
  int i; // r8d
  char *v72; // rcx
  __int64 v73; // rdx
  char v74; // al
  __int64 v75; // rcx
  char v76; // al
  bool v77; // zf
  __int64 v78; // rcx
  __int64 v79; // rdx
  char v80; // al
  __int64 v81; // rcx
  __int64 v82; // rdx
  char v83; // al
  __int64 v84; // rbx
  __int64 v85; // rcx
  char v86; // al
  __int64 v87; // rcx
  char v88; // al
  char *v89; // rdx
  __int64 v90; // rcx
  char v91; // al
  __int64 v92; // rdx
  char v93; // al
  __int64 j; // rbx
  __int64 k; // rbx
  __int64 m; // rbx
  __int64 n; // rbx
  __int64 ii; // rbx
  __int64 jj; // rbx
  FILE *Stream; // [rsp+40h] [rbp-C0h]
  int v101; // [rsp+48h] [rbp-B8h] BYREF
  int v102; // [rsp+4Ch] [rbp-B4h] BYREF
  struct _FILETIME LastWriteTime; // [rsp+50h] [rbp-B0h] BYREF
  int v104; // [rsp+58h] [rbp-A8h] BYREF
  int v105; // [rsp+5Ch] [rbp-A4h] BYREF
  int v106; // [rsp+60h] [rbp-A0h] BYREF
  void *Block[3]; // [rsp+68h] [rbp-98h] BYREF
  void *v108[3]; // [rsp+80h] [rbp-80h] BYREF
  void *v109[3]; // [rsp+98h] [rbp-68h] BYREF
  struct _FILETIME LastAccessTime; // [rsp+B0h] [rbp-50h] BYREF
  char v111[40]; // [rsp+B8h] [rbp-48h] BYREF
  char Destination[608]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v113[1040]; // [rsp+340h] [rbp+240h] BYREF
  _BYTE v114[1040]; // [rsp+750h] [rbp+650h] BYREF

  memset(Destination, 0, 600);
  v9 = sub_1801EC620(*a1);
  if ( v9 == 0 )
    return 821;
  memset(Block, 0, sizeof(Block));
  memset(v109, 0, sizeof(v109));
  memset(v108, 0, sizeof(v108));
  memset(Destination, 0, 0x258u);
  if ( (unsigned int)sub_1801BAF00(a2, 0) == -1 )
  {
    sub_1801EBB00(v9, (__int64)&off_1804DED60, 813, 2, a2);
    return 813;
  }
  if ( (unsigned int)sub_18019C650(a1, a2, (__int64)v114, 1040) != 0 )
  {
    sub_1801EBB00(v9, (__int64)&off_1804DED60, 810, 2);
    return 810;
  }
  FileA = CreateFileA(a2, 0x80000000, 1u, nullptr, 3u, 0, nullptr);
  if ( FileA == (HANDLE)-1LL )
    return 813;
  Stream = sub_1801493D0(a2, aRb_39);
  if ( Stream == nullptr )
  {
    sub_1801EBB00(v9, (__int64)&off_1804DED60, 813, 2, a2);
    return 813;
  }
  v12 = -1;
  if ( (sub_18018BE40() & 1) != 0 )
  {
    v13 = -1;
    do
      ++v13;
    while ( Destination[v13] != 0 );
    sub_1801AF1D0((__int64)Destination, v13);
    sub_18019F060(Destination);
  }
  else if ( (sub_18018BE40() & 2) != 0 )
  {
    strcpy(Destination, "localhost");
    strcpy(v111, "127.0.0.1");
  }
  if ( a3 != 0 )
  {
    v14 = (char *)(a3 + 8);
    *(_DWORD *)a5 = *(_DWORD *)a3;
    do
    {
      v15 = *v14++;
      v14[a5 - (a3 + 8) + 7] = v15;
    }
    while ( v15 != 0 );
    v16 = (char *)(a3 + 1064);
    do
    {
      v17 = *v16++;
      v16[a5 - (a3 + 1064) + 1063] = v17;
    }
    while ( v17 != 0 );
    v18 = (char *)(a3 + 2104);
    do
    {
      v19 = *v18++;
      v18[a5 - (a3 + 2104) + 2103] = v19;
    }
    while ( v19 != 0 );
    v20 = Destination;
    *(_QWORD *)(a5 + 1056) = *(_QWORD *)(a3 + 1056);
    do
    {
      v21 = *v20++;
      v20[a5 - (_QWORD)Destination + 3143] = v21;
    }
    while ( v21 != 0 );
    v22 = v111;
    do
    {
      v23 = *v22++;
      v22[a5 - (_QWORD)v111 + 4183] = v23;
    }
    while ( v23 != 0 );
    *(_DWORD *)(a5 + 4) = *(_DWORD *)(a3 + 4) + 1;
    GetFileTime(FileA, nullptr, nullptr, &LastWriteTime);
    sub_1800979B0(&LastWriteTime, (__int64 *)(a5 + 5224));
    *(_DWORD *)(a5 + 1048) = GetFileSize(FileA, nullptr);
    CloseHandle(FileA);
    v24 = sub_18019CB40(a1, Stream);
    v25 = 0;
    v26 = (_BYTE *)(a3 + 5236);
    *(_DWORD *)(a5 + 1052) = v24;
    *(_DWORD *)(a5 + 5232) = *(_DWORD *)(a3 + 5232);
    do
    {
      if ( *v26 == 0 )
        break;
      v27 = (char *)(1040LL * v25 + a3 + 5236);
      do
      {
        v28 = *v27++;
        v27[a5 - (a3 + 5236) + 5235] = v28;
      }
      while ( v28 != 0 );
      ++v25;
      v26 += 1040;
    }
    while ( v25 < 3 );
    v29 = 0;
    v30 = (_BYTE *)(a3 + 8356);
    do
    {
      if ( *v30 == 0 )
        break;
      v31 = (char *)(1040LL * v29 + a3 + 8356);
      do
      {
        v32 = *v31++;
        v31[a5 - (a3 + 8356) + 8355] = v32;
      }
      while ( v32 != 0 );
      ++v29;
      v30 += 1040;
    }
    while ( v29 < 3 );
    v33 = 0;
    v34 = (_BYTE *)(a3 + 11476);
    do
    {
      if ( *v34 == 0 )
        break;
      v35 = (char *)(1040LL * v33 + a3 + 11476);
      do
      {
        v36 = *v35++;
        v35[a5 - (a3 + 11476) + 11475] = v36;
      }
      while ( v36 != 0 );
      ++v33;
      v34 += 1040;
    }
    while ( v33 < 3 );
    v37 = (char *)(a3 + 14612);
    *(_DWORD *)(a5 + 14596) = *(_DWORD *)(a3 + 14596);
    *(_DWORD *)(a5 + 14600) = *(_DWORD *)(a3 + 14600);
    *(_DWORD *)(a5 + 14604) = *(_DWORD *)(a3 + 14604);
    *(_DWORD *)(a5 + 14608) = *(_DWORD *)(a3 + 14608);
    do
    {
      v38 = *v37++;
      v37[a5 - (a3 + 14612) + 14611] = v38;
    }
    while ( v38 != 0 );
    *(_DWORD *)(a5 + 15652) = 0;
LABEL_112:
    fclose(Stream);
    CloseHandle(FileA);
    return 0;
  }
  else
  {
    *(_DWORD *)a5 = 1;
    GetFileTime(FileA, nullptr, &LastAccessTime, &LastWriteTime);
    sub_1800979B0(&LastAccessTime, (__int64 *)(a5 + 1056));
    sub_1800979B0(&LastWriteTime, (__int64 *)(a5 + 5224));
    *(_DWORD *)(a5 + 1048) = GetFileSize(FileA, nullptr);
    *(_DWORD *)(a5 + 1052) = sub_18019CB40(a1, Stream);
    v39 = v114;
    do
    {
      v40 = *v39++;
      v39[a5 - (_QWORD)v114 + 7] = v40;
    }
    while ( v40 != 0 );
    v41 = Destination;
    v42 = a5 - (_QWORD)Destination;
    do
    {
      v43 = *v41++;
      v41[v42 + 1063] = v43;
    }
    while ( v43 != 0 );
    v44 = v111;
    v45 = a5 - (_QWORD)v111;
    do
    {
      v46 = *v44++;
      v44[v45 + 2103] = v46;
    }
    while ( v46 != 0 );
    v47 = Destination;
    do
    {
      v48 = *v47++;
      v47[v42 + 3143] = v48;
    }
    while ( v48 != 0 );
    v49 = v111;
    do
    {
      v50 = *v49++;
      v49[v45 + 4183] = v50;
    }
    while ( v50 != 0 );
    *(_DWORD *)(a5 + 4) = 1;
    sub_1801ECBA0((int *)a1, &v105);
    v51 = 0;
    *(_DWORD *)(a5 + 5232) = v105;
    v52 = Block;
    while ( 1 )
    {
      v53 = sub_18019E280(0x410u);
      *v52 = v53;
      if ( v53 == nullptr )
        break;
      memset(v53, 0, 0x410u);
      ++v51;
      ++v52;
      if ( v51 >= 3 )
      {
        sub_1801ECBD0((int *)a1, (__int64 *)Block);
        v54 = 0;
        v55 = Block;
        do
        {
          v56 = (char *)*v55;
          if ( *v55 == nullptr )
            break;
          v57 = a5 + 1040LL * v54 - (_QWORD)v56;
          do
          {
            v58 = *v56++;
            v56[v57 + 5235] = v58;
          }
          while ( v58 != 0 );
          ++v54;
          ++v55;
        }
        while ( v54 < 3 );
        v59 = 0;
        v60 = v109;
        while ( 1 )
        {
          v61 = sub_18019E280(0x410u);
          *v60 = v61;
          if ( v61 == nullptr )
            goto LABEL_113;
          memset(v61, 0, 0x410u);
          ++v59;
          ++v60;
          if ( v59 >= 3 )
          {
            sub_1801ECC40((int *)a1, (__int64 *)v109);
            v62 = 0;
            v63 = v109;
            do
            {
              v64 = (char *)*v63;
              if ( *v63 == nullptr )
                break;
              v65 = a5 + 1040LL * v62 - (_QWORD)v64;
              do
              {
                v66 = *v64++;
                v64[v65 + 8355] = v66;
              }
              while ( v66 != 0 );
              ++v62;
              ++v63;
            }
            while ( v62 < 3 );
            v67 = 0;
            v68 = v108;
            while ( 1 )
            {
              v69 = sub_18019E280(0x410u);
              *v68 = v69;
              if ( v69 == nullptr )
                goto LABEL_113;
              memset(v69, 0, 0x410u);
              ++v67;
              ++v68;
              if ( v67 >= 3 )
              {
                sub_1801ECCB0((int *)a1, (__int64 *)v108);
                v70 = v108;
                for ( i = 0; i < 3; ++i )
                {
                  v72 = (char *)*v70;
                  if ( *v70 == nullptr )
                    break;
                  v73 = a5 + 1040LL * i - (_QWORD)v72;
                  do
                  {
                    v74 = *v72++;
                    v72[v73 + 11475] = v74;
                  }
                  while ( v74 != 0 );
                  ++v70;
                }
                sub_1801ECAE0((int *)a1, &v102);
                *(_DWORD *)(a5 + 14596) = v102;
                sub_1801ECB10((int *)a1, &v106);
                *(_DWORD *)(a5 + 14600) = v106;
                sub_1801ECB40((int *)a1, &v104);
                *(_DWORD *)(a5 + 14604) = v104;
                sub_1801ECB70((int *)a1, &v101);
                *(_DWORD *)(a5 + 14608) = v101;
                if ( a4 != nullptr && *a4 != 0 )
                {
                  v75 = a5 - (_QWORD)a4;
                  do
                  {
                    v76 = *a4++;
                    a4[v75 + 14611] = v76;
                  }
                  while ( v76 != 0 );
                  do
                    v77 = *(_BYTE *)(a5 + 14612 + v12++ + 1) == 0;
                  while ( !v77 );
                  if ( *(_BYTE *)(v12 + a5 + 14611) != 92 )
                  {
                    v78 = a5 + 14611;
                    do
                      v77 = *(_BYTE *)++v78 == 0;
                    while ( !v77 );
                    v79 = 0;
                    do
                    {
                      v80 = asc_1804E39B4[v79++];
                      *(_BYTE *)(v78 + v79 - 1) = v80;
                    }
                    while ( v80 != 0 );
                  }
                  sub_1801F64D0(v114, v113, 1040, 1);
                  sub_18019BCE0((__int64)v113);
                  v81 = a5 + 14611;
                  do
                    v77 = *(_BYTE *)++v81 == 0;
                  while ( !v77 );
                  v82 = 0;
                  do
                  {
                    v83 = v113[v82++];
                    *(_BYTE *)(v81 + v82 - 1) = v83;
                  }
                  while ( v83 != 0 );
                  v84 = a5 + 14611;
                  do
                    v77 = *(_BYTE *)++v84 == 0;
                  while ( !v77 );
                  v85 = 0;
                  do
                  {
                    v86 = aTgz_15[v85++];
                    *(_BYTE *)(v84 + v85 - 1) = v86;
                  }
                  while ( v86 != 0 );
                }
                else
                {
                  v87 = 0;
                  do
                  {
                    v88 = v114[v87++];
                    Destination[v87 + 607] = v88;
                  }
                  while ( v88 != 0 );
                  sub_18019BCE0((__int64)v113);
                  v89 = v113;
                  v90 = a5 + 14611;
                  do
                  {
                    v91 = *v89++;
                    v89[a5 - (_QWORD)v113 + 14611] = v91;
                  }
                  while ( v91 != 0 );
                  do
                    v77 = *(_BYTE *)++v90 == 0;
                  while ( !v77 );
                  v92 = 0;
                  do
                  {
                    v93 = aTgz_16[v92++];
                    *(_BYTE *)(v90 + v92 - 1) = v93;
                  }
                  while ( v93 != 0 );
                }
                *(_DWORD *)(a5 + 15652) = 0;
                for ( j = 0; j < 3; ++j )
                {
                  free(Block[j]);
                  Block[j] = nullptr;
                }
                for ( k = 0; k < 3; ++k )
                {
                  free(v109[k]);
                  v109[k] = nullptr;
                }
                for ( m = 0; m < 3; ++m )
                {
                  free(v108[m]);
                  v108[m] = nullptr;
                }
                goto LABEL_112;
              }
            }
          }
        }
      }
    }
LABEL_113:
    for ( n = 0; n < 3; ++n )
    {
      free(Block[n]);
      Block[n] = nullptr;
    }
    for ( ii = 0; ii < 3; ++ii )
    {
      free(v109[ii]);
      v109[ii] = nullptr;
    }
    for ( jj = 0; jj < 3; ++jj )
    {
      free(v108[jj]);
      v108[jj] = nullptr;
    }
    fclose(Stream);
    CloseHandle(FileA);
    return 818;
  }
}
