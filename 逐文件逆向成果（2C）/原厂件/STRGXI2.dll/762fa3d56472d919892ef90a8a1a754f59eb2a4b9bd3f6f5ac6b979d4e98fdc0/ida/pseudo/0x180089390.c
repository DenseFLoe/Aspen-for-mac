__int64 __fastcall sub_180089390(
        __int64 a1,
        const char *a2,
        int a3,
        int a4,
        unsigned __int8 **a5,
        __int64 a6,
        int *a7,
        int *a8,
        __int64 a9)
{
  int *v9; // r13
  int v10; // r12d
  __int64 v11; // rdi
  int v13; // eax
  SOCKET v15; // rbx
  __int64 *v16; // rbx
  __int64 v17; // rsi
  int v18; // eax
  int v19; // eax
  char *v20; // rax
  int v21; // eax
  char *v22; // rax
  __time64_t v23; // rax
  __int64 v24; // r8
  __int64 v25; // r15
  int v26; // esi
  unsigned int v27; // ebx
  __int64 v28; // r14
  char *v29; // rax
  int v30; // eax
  __int64 v31; // rbx
  bool v32; // zf
  int v33; // eax
  int v34; // ebx
  char v35; // al
  int v36; // eax
  _QWORD *v37; // rax
  __int64 v38; // rbx
  int v39; // eax
  char *v40; // rax
  int v41; // eax
  int v42; // r15d
  unsigned __int8 **v43; // rbx
  int v44; // esi
  char **v45; // r14
  int v46; // eax
  int v47; // ecx
  int v48; // eax
  int v49; // eax
  int v50; // eax
  int v51; // eax
  char *v52; // rax
  unsigned int v53; // ebx
  int v54; // eax
  int v55; // eax
  int *v56; // rsi
  __int64 v57; // rax
  int v58; // r15d
  __int64 v59; // r13
  unsigned __int8 **v60; // r12
  int v61; // edi
  char *v62; // r14
  void **v63; // rbx
  void **v64; // rsi
  unsigned __int8 *v65; // rax
  int v66; // ecx
  int v67; // edx
  void *v68; // rcx
  __int64 v69; // r15
  int v70; // ebx
  __int64 v71; // rdi
  int v72; // edx
  _DWORD *i; // rax
  __int128 v74; // xmm0
  __int128 v75; // xmm1
  __int128 v76; // xmm2
  __int64 v77; // rcx
  __int128 v78; // xmm3
  __int128 v79; // xmm4
  __int128 v80; // xmm5
  char v81; // [rsp+50h] [rbp-B0h]
  __int64 v82; // [rsp+58h] [rbp-A8h] BYREF
  int v83; // [rsp+60h] [rbp-A0h] BYREF
  char optval[4]; // [rsp+64h] [rbp-9Ch] BYREF
  int v85; // [rsp+68h] [rbp-98h] BYREF
  __int64 v86; // [rsp+70h] [rbp-90h]
  int *v87; // [rsp+78h] [rbp-88h]
  int v88; // [rsp+80h] [rbp-80h]
  __int64 v89; // [rsp+88h] [rbp-78h]
  unsigned __int8 **v90; // [rsp+90h] [rbp-70h]
  int v91; // [rsp+98h] [rbp-68h] BYREF
  __int64 v92; // [rsp+A0h] [rbp-60h]
  __int64 v93; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD v94[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v95[6]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v96[40]; // [rsp+E8h] [rbp-18h] BYREF
  int v97; // [rsp+110h] [rbp+10h] BYREF
  __int64 v98; // [rsp+118h] [rbp+18h]
  _DWORD v99[2]; // [rsp+320h] [rbp+220h] BYREF
  int v100; // [rsp+328h] [rbp+228h]
  char Destination[1428]; // [rsp+32Ch] [rbp+22Ch] BYREF
  _DWORD v102[3]; // [rsp+8C0h] [rbp+7C0h] BYREF
  char v103[1428]; // [rsp+8CCh] [rbp+7CCh] BYREF
  char Buffer[16]; // [rsp+E60h] [rbp+D60h] BYREF
  char v105[64]; // [rsp+E70h] [rbp+D70h] BYREF
  char v106[112]; // [rsp+EB0h] [rbp+DB0h] BYREF
  _BYTE v107[1040]; // [rsp+F20h] [rbp+E20h] BYREF
  char v108[1040]; // [rsp+1330h] [rbp+1230h] BYREF
  char v109[1040]; // [rsp+1740h] [rbp+1640h] BYREF
  char v110[1040]; // [rsp+1B50h] [rbp+1A50h] BYREF

  v9 = a7;
  v10 = 0;
  v89 = a6;
  v11 = 0;
  LODWORD(v86) = a4;
  v88 = a3;
  v92 = a9;
  v90 = a5;
  v87 = a7;
  v82 = 0;
  v83 = 0;
  v93 = 0;
  v81 = 0;
  if ( (int)sub_180009610() < 0 )
  {
    v13 = sub_18002AFD0(0x17u, 2u, 0);
    if ( v13 < 0 )
    {
      sub_180025630(4u, off_1804A1158[0], 406, (const char *)0x1A);
      return 3355447311LL;
    }
    sub_180009580(v13);
  }
  v15 = (int)sub_180009610();
  v91 = 1;
  *(_DWORD *)optval = 0;
  if ( (int)sub_18002AA20(v15, 0x29u, 0xAu, (__int64)&v91, 4) < 0 )
  {
    sub_180025630(4u, off_1804A1178, 1615, (const char *)0x3B);
    return 3355447311LL;
  }
  *(_DWORD *)optval = 1;
  setsockopt(v15, 41, 11, optval, 4);
  sub_180024E30(&v82);
  v16 = (__int64 *)a5;
  if ( *a5 != nullptr )
  {
    do
    {
      v17 = *v16;
      v11 = (__int64)malloc(0x30u);
      if ( v11 == 0 )
        return 3355447311LL;
      v18 = sub_18000A140();
      if ( (unsigned int)sub_18002B140(v17, (__int64)v105, 1, 23, 2u, (_QWORD *)v11, v18) == -1 )
      {
        free((void *)v11);
        v11 = 0;
        break;
      }
      sub_180024E40(&v82, v11);
      ++v16;
    }
    while ( *v16 != 0 );
  }
  if ( dword_1804A11DC != 0 )
  {
    sub_180024E30(&qword_18051D0A0);
    v95[1] = 0x1100000002LL;
    v95[0] = 0x1700000004LL;
    memset(&v95[2], 0, 32);
    v19 = sub_18000A140();
    sprintf(Buffer, "%d", v19);
    v20 = (char *)qword_1804EF6E0;
    if ( qword_1804EF6E0 == 0 )
    {
      v20 = sub_180017290(0);
      qword_1804EF6E0 = (__int64)v20;
    }
    v21 = ((__int64 (__fastcall *)(char *, char *, _QWORD *, __int64 *))v20)(aFf021, Buffer, v95, &v93);
    WSASetLastError(v21);
    sub_180024E40(&qword_18051D0A0, v93);
    if ( sub_180024DA0(qword_18051D0A0) )
    {
      sub_180025630(4u, off_1804A1158[0], 495, (const char *)0x38);
      sub_180009610();
      sub_180016B80(v11);
      return 3355447311LL;
    }
    dword_1804A11DC = 0;
  }
  if ( j__time64(nullptr) >= 0 )
  {
    v23 = j__time64(nullptr);
    v100 = -1;
    v99[1] = 0;
    v99[0] = v23 % 0x2000;
    memset(Destination, 0, 0x58Cu);
    v24 = -1;
    do
      ++v24;
    while ( a2[v24] != 0 );
    strncpy(Destination, a2, v24 + 1);
    v25 = qword_18051D0A0;
    v26 = 0;
    if ( !sub_180024DA0(qword_18051D0A0) )
    {
      do
      {
        v11 = sub_180024DB0(v25);
        v27 = *(_DWORD *)(v11 + 16);
        v28 = *(_QWORD *)(v11 + 32);
        v29 = (char *)qword_1804EF6E8;
        if ( qword_1804EF6E8 == 0 )
        {
          v29 = sub_180017290(1u);
          qword_1804EF6E8 = (__int64)v29;
        }
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD, char *, __int64, char *, __int64, int))v29)(
                v28,
                v27,
                v109,
                1025,
                v110,
                1025,
                10);
        WSASetLastError(v30);
        v31 = -1;
        do
          v32 = Destination[++v31] == 0;
        while ( !v32 );
        v33 = sub_180009610();
        if ( (unsigned int)sub_18002AB00(
                             v33,
                             (__int64)v99,
                             (int)v31 + 13,
                             0,
                             *(_QWORD *)(v11 + 32),
                             *(_DWORD *)(v11 + 16)) == 1432 )
        {
          ++v26;
        }
        else
        {
          sub_180025630(4u, off_1804A1158[0], 581, (const char *)0x34);
          v34 = sub_18000B470(v106);
          v11 = (__int64)malloc(0x30u);
          v35 = v81;
          if ( v11 != 0 )
            v35 = 1;
          v81 = v35;
          if ( v34 != 0 )
          {
            v37 = malloc(0x1Cu);
            *(_DWORD *)(v11 + 8) = 2;
            *(_DWORD *)(v11 + 4) = 23;
            *(_QWORD *)(v11 + 16) = 28;
            *(_QWORD *)(v11 + 40) = 0;
            *(_QWORD *)(v11 + 32) = v37;
            *(_WORD *)v37 = 23;
            v37[1] = 0;
            v37[2] = 0x100000000000000LL;
          }
          else
          {
            v36 = sub_18000A140();
            sub_18002B140((__int64)v106, (__int64)v105, 1, 23, 2u, (_QWORD *)v11, v36);
          }
          sub_180024E40(&v82, v11);
        }
        v25 = sub_180024DF0(v25);
      }
      while ( !sub_180024DA0(v25) );
      v9 = v87;
    }
    sub_180009610();
    while ( !sub_180024DA0(v82) )
    {
      v11 = sub_180024DB0(v82);
      v38 = *(_QWORD *)(v11 + 32);
      v39 = sub_180009610();
      if ( (unsigned int)sub_18002AB00(v39, (__int64)v99, 0x598u, 0, v38, 28) == 1432 )
        ++v26;
      else
        sub_180025630(4u, off_1804A1158[0], 644, (const char *)0x34);
      sub_180024F90((__int64)&v82, v11);
      if ( v81 != 0 )
      {
        free((void *)v11);
        v11 = 0;
      }
      else
      {
        v40 = (char *)qword_1804EF6F0;
        if ( qword_1804EF6F0 == 0 )
        {
          v40 = sub_180017290(2u);
          qword_1804EF6F0 = (__int64)v40;
        }
        ((void (__fastcall *)(__int64))v40)(v11);
      }
    }
    if ( v26 == 0 )
    {
      sub_180009610();
      sub_180025630(4u, off_1804A1158[0], 658, (const char *)0x34);
      return 3355447311LL;
    }
    v41 = j__time64(nullptr);
    v42 = v86;
    v43 = v90;
    v44 = v41 + v88;
    v45 = (char **)&unk_18051D0D0;
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v94[1] = 0;
            v46 = j__time64(nullptr);
            v97 = 0;
            v47 = v44 - v46;
            if ( v44 - v46 < 0 )
              v47 = 0;
            v94[0] = v47;
            v48 = sub_180009610();
            ++v97;
            v98 = v48;
            v49 = sub_180009610();
            v50 = sub_18002A9A0(v49 + 1, (__int64)&v97, 0, 0, (__int64)v94);
            if ( v50 == 0 )
            {
LABEL_65:
              sub_180009610();
              v56 = v87;
              if ( *v87 == 0 )
              {
                sub_180025630(4u, off_1804A1158[0], 793, (const char *)0x39);
                return 3355447311LL;
              }
              if ( (v42 & 2) != 0 || *v43 != nullptr )
              {
                v57 = 0;
                v58 = 0;
                v59 = 0;
                v86 = 0;
                if ( *v43 != nullptr )
                {
                  v60 = v43;
                  do
                  {
                    v61 = v58;
                    if ( v58 < *v56 )
                    {
                      v62 = (char *)&unk_18051D0D0 - v89;
                      v63 = (void **)(v89 + 8 * v59);
                      v64 = v63;
                      do
                      {
                        v65 = *v60;
                        do
                        {
                          v66 = v65[(_BYTE *)*v63 - *v60];
                          v67 = *v65 - v66;
                          if ( v67 != 0 )
                            break;
                          ++v65;
                        }
                        while ( v66 != 0 );
                        if ( v67 == 0 )
                        {
                          v68 = *(void **)((char *)v64 + (_QWORD)v62);
                          *(void **)((char *)v64 + (_QWORD)v62) = *(void **)((char *)v63 + (_QWORD)v62);
                          *(void **)((char *)v63 + (_QWORD)v62) = v68;
                          sub_18002F740(v107, *v64, 1025);
                          sub_18002F740(*v64, *v63, 1025);
                          sub_18002F740(*v63, v107, 1025);
                          ++v58;
                          ++v59;
                          ++v64;
                        }
                        ++v61;
                        ++v63;
                      }
                      while ( v61 < *v87 );
                      v57 = v86;
                      v56 = v87;
                      v43 = v90;
                      v45 = (char **)&unk_18051D0D0;
                    }
                    v32 = v43[++v57] == nullptr;
                    v60 = &v43[v57];
                    v86 = v57;
                  }
                  while ( !v32 );
                  v10 = 0;
                }
              }
              if ( *v56 > *a8 )
                *v56 = *a8;
              v69 = v92;
              v70 = 0;
              if ( *v56 > 0 )
              {
                v71 = v89 - (_QWORD)&unk_18051D0D0;
                do
                {
                  sub_180040FE0(v69 + 96LL * v70, *(char **)((char *)v45 + v71), *v45);
                  free(*(char **)((char *)v45 + v71));
                  free(*v45);
                  ++v70;
                  ++v45;
                }
                while ( v70 < *v56 );
              }
              v72 = sub_180056210(&v83);
              if ( (v83 & 2) != 0 && (v83 & 1) != 0 && *v56 > 0 )
              {
                for ( i = (_DWORD *)(v69 + 72); v72 > *i; i += 24 )
                {
                  if ( ++v10 >= *v56 )
                    return 0;
                }
                if ( v10 != 0 )
                {
                  v74 = *(_OWORD *)v69;
                  v75 = *(_OWORD *)(v69 + 16);
                  v76 = *(_OWORD *)(v69 + 32);
                  v77 = 96LL * v10;
                  v78 = *(_OWORD *)(v69 + 48);
                  v79 = *(_OWORD *)(v69 + 64);
                  v80 = *(_OWORD *)(v69 + 80);
                  *(_QWORD *)v69 = *(_QWORD *)(v77 + v69);
                  *(_QWORD *)(v69 + 8) = *(_QWORD *)(v77 + v69 + 8);
                  *(_QWORD *)(v69 + 16) = *(_QWORD *)(v77 + v69 + 16);
                  *(_QWORD *)(v69 + 24) = *(_QWORD *)(v77 + v69 + 24);
                  *(_QWORD *)(v69 + 32) = *(_QWORD *)(v77 + v69 + 32);
                  *(_QWORD *)(v69 + 40) = *(_QWORD *)(v77 + v69 + 40);
                  *(_QWORD *)(v69 + 48) = *(_QWORD *)(v77 + v69 + 48);
                  *(_QWORD *)(v69 + 56) = *(_QWORD *)(v77 + v69 + 56);
                  *(_QWORD *)(v69 + 64) = *(_QWORD *)(v77 + v69 + 64);
                  *(_QWORD *)(v69 + 72) = *(_QWORD *)(v77 + v69 + 72);
                  *(_QWORD *)(v69 + 80) = *(_QWORD *)(v77 + v69 + 80);
                  *(_QWORD *)(v69 + 88) = *(_QWORD *)(v77 + v69 + 88);
                  *(_OWORD *)(v77 + v69) = v74;
                  *(_OWORD *)(v77 + v69 + 16) = v75;
                  *(_OWORD *)(v77 + v69 + 32) = v76;
                  *(_OWORD *)(v77 + v69 + 48) = v78;
                  *(_OWORD *)(v77 + v69 + 64) = v79;
                  *(_OWORD *)(v77 + v69 + 80) = v80;
                }
              }
              return 0;
            }
            if ( v50 != -1 )
              break;
            if ( *errno() != 4 )
            {
              sub_180025630(4u, off_1804A1158[0], 694, (const char *)0x3C);
              sub_180009610();
            }
          }
          v85 = 28;
          v51 = sub_180009610();
          if ( (unsigned int)sub_18002AB80(v51, (__int64)v102, 0x598u, 0, (__int64)v96, (__int64)&v85) != -1 )
            break;
          sub_180025630(4u, off_1804A1158[0], 722, (const char *)0x35);
        }
      }
      while ( v102[0] != v99[0] || v102[2] != v100 );
      v52 = (char *)qword_1804EF6E8;
      v53 = v85;
      if ( qword_1804EF6E8 == 0 )
      {
        v52 = sub_180017290(1u);
        qword_1804EF6E8 = (__int64)v52;
      }
      v54 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, char *, __int64, _QWORD, _QWORD, int))v52)(
              v96,
              v53,
              v108,
              1025,
              0,
              0,
              2);
      WSASetLastError(v54);
      v43 = v90;
      v55 = sub_180042600(v90, (__int64)v103, v108, v42, 1, v89, v9, (__int64)&unk_18051D0D0);
      if ( v55 == -939519993 )
        break;
      if ( v55 == 0 )
        goto LABEL_65;
    }
    sub_180025630(4u, off_1804A1158[0], 770, (const char *)0x12);
    if ( v11 == 0 )
      return 3355447311LL;
    free((void *)v11);
    return 3355447311LL;
  }
  else
  {
    v22 = (char *)qword_1804EF6F0;
    if ( qword_1804EF6F0 == 0 )
    {
      v22 = sub_180017290(2u);
      qword_1804EF6F0 = (__int64)v22;
    }
    ((void (__fastcall *)(__int64))v22)(v11);
    return 3355447311LL;
  }
}
