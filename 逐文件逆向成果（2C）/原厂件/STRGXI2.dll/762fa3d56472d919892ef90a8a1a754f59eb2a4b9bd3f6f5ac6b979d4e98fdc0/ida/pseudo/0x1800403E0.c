__int64 __fastcall sub_1800403E0(
        unsigned int a1,
        _BYTE *a2,
        unsigned int a3,
        unsigned int a4,
        char **a5,
        __int64 a6,
        _DWORD *a7,
        int *a8,
        __int128 *a9)
{
  char v13; // al
  void **v14; // rsi
  __int64 v15; // r8
  _DWORD *v16; // rdi
  __int64 v17; // r15
  int v18; // ebx
  int v19; // eax
  int v21; // eax
  char **j; // rdi
  char *v23; // rsi
  _WORD *v24; // rbx
  unsigned __int16 v25; // ax
  int v26; // eax
  _QWORD *v27; // rax
  __int64 v28; // rbx
  int v29; // r8d
  unsigned int v30; // eax
  unsigned __int16 v31; // ax
  __int16 v32; // ax
  __int64 v33; // r8
  __int64 v34; // rdi
  int v35; // esi
  __int64 v36; // rbx
  __int64 v37; // r14
  int v38; // eax
  _DWORD *v39; // rbx
  unsigned __int16 v40; // ax
  int v41; // eax
  int v42; // eax
  __int64 v43; // rbx
  void *v44; // rdi
  int v45; // eax
  unsigned int v46; // eax
  int v47; // eax
  int v48; // ebx
  int v49; // eax
  int v50; // ecx
  int v51; // eax
  int v52; // eax
  int v53; // eax
  int v54; // eax
  unsigned int v55; // eax
  int v56; // eax
  int v57; // eax
  int v58; // eax
  char **v59; // rax
  int *v60; // r12
  int v61; // ebx
  __int64 v62; // r11
  __int64 v63; // r13
  char **v64; // rdi
  int v65; // r10d
  char **v66; // r9
  __int64 v67; // r14
  char *v68; // r15
  char *v69; // rax
  int v70; // ecx
  int v71; // edx
  char *v72; // rcx
  char *v73; // rax
  char *v74; // rdx
  char *v75; // r8
  char v76; // cl
  char *v77; // rcx
  char v78; // al
  char *v79; // rdx
  char *v80; // rcx
  char v81; // al
  int *v82; // r13
  __int64 v83; // rdi
  void **v84; // rbx
  __int128 *v85; // r15
  int v86; // edi
  int v87; // ebx
  __int64 v88; // r14
  int v89; // edx
  _DWORD *i; // rax
  __int128 v91; // xmm0
  __int128 v92; // xmm1
  __int128 v93; // xmm2
  __int64 v94; // rcx
  __int128 v95; // xmm3
  __int128 v96; // xmm4
  __int128 v97; // xmm5
  int v98; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v99; // [rsp+48h] [rbp-B8h] BYREF
  char **v100; // [rsp+50h] [rbp-B0h]
  _DWORD *v101; // [rsp+58h] [rbp-A8h]
  __int64 v102; // [rsp+60h] [rbp-A0h]
  int v103; // [rsp+68h] [rbp-98h] BYREF
  int v104; // [rsp+6Ch] [rbp-94h] BYREF
  __int128 *v105; // [rsp+70h] [rbp-90h]
  _DWORD v106[2]; // [rsp+78h] [rbp-88h] BYREF
  int *v107; // [rsp+80h] [rbp-80h]
  char v108[4]; // [rsp+88h] [rbp-78h] BYREF
  struct _OSVERSIONINFOA VersionInformation; // [rsp+A0h] [rbp-60h] BYREF
  int v110; // [rsp+140h] [rbp+40h] BYREF
  __int64 v111; // [rsp+148h] [rbp+48h]
  _DWORD v112[2]; // [rsp+350h] [rbp+250h] BYREF
  int v113; // [rsp+358h] [rbp+258h]
  _BYTE v114[1428]; // [rsp+35Ch] [rbp+25Ch] BYREF
  _DWORD v115[3]; // [rsp+8F0h] [rbp+7F0h] BYREF
  char v116; // [rsp+8FCh] [rbp+7FCh] BYREF
  _BYTE v117[32]; // [rsp+E90h] [rbp+D90h] BYREF
  char Destination[112]; // [rsp+EB0h] [rbp+DB0h] BYREF

  v100 = a5;
  v107 = a8;
  v105 = a9;
  v102 = a6;
  v101 = a7;
  v99 = 0;
  v103 = 0;
  VersionInformation.dwOSVersionInfoSize = 148;
  GetVersionExA(&VersionInformation);
  v13 = sub_18001DBC0();
  if ( (v13 & 2) != 0 && (v13 & 1) == 0 )
  {
    v14 = (void **)qword_1804F6910;
    v15 = a3;
    v16 = v101;
    v17 = v102;
    if ( VersionInformation.dwPlatformId == 2 )
      v18 = sub_180041450(a1, a2, v15, a4, v100, a6, a7, qword_1804F6910);
    else
      v18 = sub_180041C90(a1, a2, v15, a4, v100, a6, a7, qword_1804F6910);
LABEL_68:
    if ( *v16 != 0 )
    {
      if ( (a4 & 1) == 0 || v18 != -939519985 || a1 != 0 )
      {
        v59 = v100;
        if ( (a4 & 2) != 0 || *v100 != nullptr )
        {
          v60 = v101;
          v61 = 0;
          v62 = 0;
          v63 = 0;
          if ( *v100 != nullptr )
          {
            v64 = v100;
            do
            {
              v65 = v61;
              if ( v61 < *v60 )
              {
                v66 = (char **)(v102 + 8 * v62);
                v67 = v102 - (_QWORD)qword_1804F6910;
                v68 = (char *)qword_1804F6910 - v102;
                do
                {
                  v69 = *v64;
                  do
                  {
                    v70 = (unsigned __int8)v69[*v66 - *v64];
                    v71 = (unsigned __int8)*v69 - v70;
                    if ( v71 != 0 )
                      break;
                    ++v69;
                  }
                  while ( v70 != 0 );
                  if ( v71 == 0 )
                  {
                    v72 = (char *)qword_1804F6910[v62];
                    qword_1804F6910[v62] = *(char **)((char *)v66 + (_QWORD)v68);
                    *(char **)((char *)v66 + (_QWORD)v68) = v72;
                    v73 = *(char **)((char *)&qword_1804F6910[v62] + v67);
                    v74 = v73;
                    v75 = (char *)(Destination - v73);
                    do
                    {
                      v76 = *v73++;
                      v75[(_QWORD)v73 - 1] = v76;
                    }
                    while ( v76 != 0 );
                    v77 = *v66;
                    do
                    {
                      v78 = *v77;
                      ++v74;
                      ++v77;
                      *(v74 - 1) = v78;
                    }
                    while ( v78 != 0 );
                    v79 = *v66;
                    v80 = Destination;
                    do
                    {
                      v81 = *v80;
                      ++v79;
                      ++v80;
                      *(v79 - 1) = v81;
                    }
                    while ( v81 != 0 );
                    ++v61;
                    ++v62;
                  }
                  ++v65;
                  ++v66;
                }
                while ( v65 < *v60 );
                v59 = v100;
              }
              v64 = &v59[++v63];
            }
            while ( *v64 != nullptr );
            v17 = v102;
          }
        }
        else
        {
          v60 = v101;
        }
        v82 = v107;
        v83 = *v107;
        if ( *v60 > (int)v83 )
        {
          v84 = (void **)&qword_1804F6910[v83];
          do
          {
            free(*(void **)((char *)v84 + v17 - (_QWORD)qword_1804F6910));
            free(*v84);
            LODWORD(v83) = v83 + 1;
            ++v84;
          }
          while ( (int)v83 < *v60 );
          *v60 = *v82;
        }
        v85 = v105;
        v86 = 0;
        v87 = 0;
        if ( *v60 > 0 )
        {
          v88 = v102 - (_QWORD)qword_1804F6910;
          do
          {
            sub_180040FE0(&v85[6 * v87], *(void **)((char *)v14 + v88), *v14);
            free(*(void **)((char *)v14 + v88));
            free(*v14);
            ++v87;
            ++v14;
          }
          while ( v87 < *v60 );
        }
        v89 = sub_180056210(&v103);
        if ( (v103 & 2) != 0 && (v103 & 1) != 0 && *v60 > 0 )
        {
          for ( i = (_DWORD *)v85 + 18; v89 > *i; i += 24 )
          {
            if ( ++v86 >= *v60 )
              return 0;
          }
          if ( v86 != 0 )
          {
            v91 = *v85;
            v92 = v85[1];
            v93 = v85[2];
            v94 = 6LL * v86;
            v95 = v85[3];
            v96 = v85[4];
            v97 = v85[5];
            *(_QWORD *)v85 = *(_QWORD *)&v85[v94];
            *((_QWORD *)v85 + 1) = *((_QWORD *)&v85[v94] + 1);
            *((_QWORD *)v85 + 2) = *(_QWORD *)&v85[v94 + 1];
            *((_QWORD *)v85 + 3) = *((_QWORD *)&v85[v94 + 1] + 1);
            *((_QWORD *)v85 + 4) = *(_QWORD *)&v85[v94 + 2];
            *((_QWORD *)v85 + 5) = *((_QWORD *)&v85[v94 + 2] + 1);
            *((_QWORD *)v85 + 6) = *(_QWORD *)&v85[v94 + 3];
            *((_QWORD *)v85 + 7) = *((_QWORD *)&v85[v94 + 3] + 1);
            *((_QWORD *)v85 + 8) = *(_QWORD *)&v85[v94 + 4];
            *((_QWORD *)v85 + 9) = *((_QWORD *)&v85[v94 + 4] + 1);
            *((_QWORD *)v85 + 10) = *(_QWORD *)&v85[v94 + 5];
            *((_QWORD *)v85 + 11) = *((_QWORD *)&v85[v94 + 5] + 1);
            v85[v94] = v91;
            v85[v94 + 1] = v92;
            v85[v94 + 2] = v93;
            v85[v94 + 3] = v95;
            v85[v94 + 4] = v96;
            v85[v94 + 5] = v97;
          }
        }
        return 0;
      }
      sub_180025630(4u, off_1804936F8[0], 1750, (const char *)0x4A);
    }
    else
    {
      sub_180025630(4u, off_1804936F8[0], 1737, (const char *)0x39);
    }
    return 3355447311LL;
  }
  if ( (int)sub_180009610() < 0 )
  {
    v19 = sub_18002A930(2u, 2u, 0);
    if ( v19 < 0 )
    {
      sub_180025630(4u, off_1804936F8[0], 1225, (const char *)0x1A);
      return 3355447311LL;
    }
    sub_180009580(v19);
  }
  v98 = 1;
  v21 = sub_180009610();
  if ( (int)sub_18002AA20(v21, 0xFFFFu, 0x20u, (__int64)&v98, 4) < 0 )
  {
    sub_180025630(4u, off_180493718, 4950, (const char *)0x3B);
    return 3355447311LL;
  }
  sub_180024E30(&v99);
  for ( j = v100; *j != nullptr; ++j )
  {
    v23 = *j;
    v24 = malloc(0x10u);
    if ( v24 == nullptr )
    {
      v29 = 1254;
      goto LABEL_22;
    }
    *v24 = 2;
    v25 = sub_18000A140();
    v24[1] = (unsigned __int16)sub_18002AC50(v25);
    if ( (unsigned int)sub_18000B480(v23) != 0 )
      break;
    v26 = sub_18002A8A0((__int64)v117);
    *((_DWORD *)v24 + 1) = v26;
    if ( v26 == -1 )
      break;
    sub_180024E40(&v99, (__int64)v24);
  }
  if ( dword_1804936D4 != 0 )
  {
    sub_180024E30(&qword_1804F6900);
    v27 = malloc(0x10u);
    v28 = (__int64)v27;
    if ( v27 == nullptr )
    {
      v29 = 1291;
      goto LABEL_22;
    }
    *v27 = 0;
    v27[1] = 0;
    *(_WORD *)v27 = 2;
    v31 = sub_18000A140();
    *(_WORD *)(v28 + 2) = (unsigned __int16)sub_18002AC50(v31);
    *(_DWORD *)(v28 + 4) = -1;
    sub_180024E40(&qword_1804F6900, v28);
    if ( sub_180024DA0(qword_1804F6900) )
    {
      sub_180025630(4u, off_1804936F8[0], 1437, (const char *)0x38);
      goto LABEL_23;
    }
    dword_1804936D4 = 0;
  }
  if ( j__time64(nullptr) < 0 )
    return 3355447311LL;
  v32 = j__time64(nullptr);
  v113 = -1;
  v112[0] = v32 & 0x1FFF;
  v112[1] = 0;
  memset(v114, 0, 0x58Cu);
  v33 = -1;
  do
    ++v33;
  while ( a2[v33] != 0 );
  memmove(v114, a2, v33 + 1);
  v34 = qword_1804F6900;
  v35 = 0;
  if ( sub_180024DA0(qword_1804F6900) )
  {
LABEL_43:
    v98 = 0;
    v42 = sub_180009610();
    if ( (int)sub_18002AA20(v42, 0xFFFFu, 0x20u, (__int64)&v98, 4) < 0 )
      sub_180025630(4u, off_180493718, 4950, (const char *)0x3B);
    while ( !sub_180024DA0(v99) )
    {
      v43 = -1;
      v44 = (void *)sub_180024DB0(v99);
      do
        ++v43;
      while ( v114[v43] != 0 );
      v45 = sub_180009610();
      if ( (unsigned int)sub_18002AB00(v45, (__int64)v112, (int)v43 + 13, 0, (__int64)v44, 16) == (_DWORD)v43 + 13 )
        ++v35;
      else
        sub_180025630(4u, off_1804936F8[0], 1595, (const char *)0x34);
      sub_180024F90((__int64)&v99, (__int64)v44);
      free(v44);
    }
    if ( v35 == 0 )
    {
      v46 = sub_180009610();
      sub_1800411A0(v46, 0);
      sub_180025630(4u, off_1804936F8[0], 1605, (const char *)0x34);
      return 3355447311LL;
    }
    v47 = j__time64(nullptr);
    v16 = v101;
    v14 = (void **)qword_1804F6910;
    v48 = a3 + v47;
    v17 = v102;
    while ( 1 )
    {
      v106[1] = 0;
      v49 = j__time64(nullptr);
      v110 = 0;
      v50 = v48 - v49;
      if ( v48 - v49 < 0 )
        v50 = 0;
      v106[0] = v50;
      v51 = sub_180009610();
      ++v110;
      v111 = v51;
      v52 = sub_180009610();
      v53 = sub_18002A9A0(v52 + 1, (__int64)&v110, 0, 0, (__int64)v106);
      if ( v53 == 0 )
        break;
      if ( v53 == -1 )
      {
        if ( *errno() != 4 )
        {
          sub_180025630(4u, off_1804936F8[0], 1640, (const char *)0x3C);
          v98 = 0;
          v58 = sub_180009610();
          if ( (int)sub_18002AA20(v58, 0xFFFFu, 0x20u, (__int64)&v98, 4) < 0 )
            sub_180025630(4u, off_180493718, 4950, (const char *)0x3B);
        }
      }
      else
      {
        v104 = 16;
        v54 = sub_180009610();
        if ( (unsigned int)sub_18002AB80(v54, (__int64)v115, 0x598u, 0, (__int64)v108, (__int64)&v104) == -1 )
        {
          sub_180025630(4u, off_1804936F8[0], 1668, (const char *)0x35);
        }
        else if ( v115[0] == v112[0] && v115[2] == v113 )
        {
          v55 = (unsigned int)sub_18002A8F0();
          v56 = sub_180042600(
                  (_DWORD)v100,
                  (unsigned int)&v116,
                  v55,
                  a4,
                  1,
                  v17,
                  (__int64)v16,
                  (__int64)qword_1804F6910);
          if ( v56 == -939519993 )
          {
            sub_180025630(4u, off_1804936F8[0], 1715, (const char *)0x12);
            return 3355447311LL;
          }
          if ( v56 == 0 )
            break;
        }
      }
    }
    v18 = 0;
    v98 = 0;
    v57 = sub_180009610();
    if ( (int)sub_18002AA20(v57, 0xFFFFu, 0x20u, (__int64)&v98, 4) < 0 )
      sub_180025630(4u, off_180493718, 4950, (const char *)0x3B);
    goto LABEL_68;
  }
  while ( 1 )
  {
    v36 = -1;
    v37 = sub_180024DB0(v34);
    do
      ++v36;
    while ( v114[v36] != 0 );
    v38 = sub_180009610();
    if ( (unsigned int)sub_18002AB00(v38, (__int64)v112, (int)v36 + 13, 0, v37, 16) != (_DWORD)v36 + 13 )
      break;
    ++v35;
LABEL_42:
    v34 = sub_180024DF0(v34);
    if ( sub_180024DA0(v34) )
      goto LABEL_43;
  }
  sub_180025630(4u, off_1804936F8[0], 1532, (const char *)0x34);
  v39 = malloc(0x10u);
  if ( v39 != nullptr )
  {
    *(_WORD *)v39 = 2;
    v40 = sub_18000A140();
    *((_WORD *)v39 + 1) = (unsigned __int16)sub_18002AC50(v40);
    if ( (unsigned int)sub_18000B470(Destination) != 0 )
      strcpy(Destination, "localhost");
    if ( (unsigned int)sub_18000B480(Destination) != 0 )
    {
      free(v39);
    }
    else
    {
      v41 = sub_18002A8A0((__int64)v117);
      v39[1] = v41;
      if ( v41 != -1 )
        sub_180024E40(&v99, (__int64)v39);
    }
    goto LABEL_42;
  }
  v29 = 1536;
LABEL_22:
  sub_180025630(4u, off_1804936F8[0], v29, (const char *)0x12);
LABEL_23:
  v30 = sub_180009610();
  sub_1800411A0(v30, 0);
  return 3355447311LL;
}
