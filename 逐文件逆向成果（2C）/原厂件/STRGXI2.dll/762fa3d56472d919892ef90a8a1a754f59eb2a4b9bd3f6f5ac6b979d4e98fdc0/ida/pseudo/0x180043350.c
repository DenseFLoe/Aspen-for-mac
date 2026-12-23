__int64 __fastcall sub_180043350(
        const char *a1,
        const char *a2,
        __int64 a3,
        int *a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        char *a8)
{
  char *v8; // rbx
  __int64 v11; // r15
  const char *v13; // rdx
  const char *v14; // r8
  __int64 v15; // r13
  const char *v16; // rcx
  const char *v17; // rax
  unsigned __int64 v18; // rdi
  int v19; // r8d
  _DWORD *v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rax
  __int64 i; // rcx
  __int64 result; // rax
  CHAR *v26; // r12
  __int64 v27; // rax
  unsigned int v28; // r13d
  char *v29; // rax
  size_t v30; // r8
  char *v31; // r13
  char v32; // al
  char *v33; // rcx
  bool v34; // zf
  __int64 v35; // rdx
  char v36; // al
  char *v37; // rcx
  __int64 v38; // rdx
  CHAR v39; // al
  unsigned __int64 v40; // rax
  char *v41; // rcx
  char v42; // al
  unsigned __int64 v43; // rax
  char *v44; // rcx
  char v45; // al
  __int64 v46; // rdx
  int v47; // ecx
  __int64 v48; // rax
  int v49; // eax
  char *v50; // rcx
  char v51; // al
  char *v52; // rbx
  int v53; // r14d
  __int64 v54; // rsi
  char *v55; // rax
  int v56; // ecx
  int v57; // edx
  char *v58; // rax
  int v59; // ecx
  int v60; // edx
  char *v61; // rax
  int v62; // ecx
  int v63; // edx
  char *v64; // rax
  char *v65; // rdi
  int v66; // r10d
  __int64 j; // r9
  const char *v68; // rdx
  unsigned int v69; // ebx
  void **v70; // rcx
  _QWORD v73[50]; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v74[4]; // [rsp+210h] [rbp+110h] BYREF
  char v75[80]; // [rsp+220h] [rbp+120h] BYREF
  CHAR MultiByteStr[112]; // [rsp+270h] [rbp+170h] BYREF
  char Destination[7504]; // [rsp+2E0h] [rbp+1E0h] BYREF

  v8 = a8;
  v11 = 0;
  v13 = (const char *)a3;
  v14 = a8;
  LODWORD(v15) = 0;
  if ( a8 == nullptr )
    v14 = (const char *)&unk_1804FA579;
  if ( a3 == 0 )
    v13 = (const char *)&unk_1804FA57A;
  v16 = a2;
  if ( a2 == nullptr )
    v16 = (const char *)&unk_1804FA57B;
  v17 = a1;
  if ( a1 == nullptr )
    v17 = (const char *)&unk_1804FA57C;
  sub_180025630(2u, off_180493890[0], 528, "( %s, %s, %s, %d, %s )", v17, v16, v13, a6, v14);
  if ( a5 == 0 || a4 == nullptr )
    return 11;
  v18 = -1;
  v19 = 0;
  if ( *a4 > 0 )
  {
    v20 = (_DWORD *)(a5 + 4);
    do
    {
      *((_WORD *)v20 - 2) = -1;
      *((_WORD *)v20 - 1) = -1;
      *v20 = 0;
      v21 = v19++;
      v20 += 24;
      v22 = 96 * v21;
      *(_QWORD *)(v22 + a5 + 8) = 0;
      *(_QWORD *)(v22 + a5 + 16) = 0;
      *(_QWORD *)(v22 + a5 + 24) = 0;
      *(_QWORD *)(v22 + a5 + 32) = 0;
      *(_QWORD *)(v22 + a5 + 40) = 0;
      *(_QWORD *)(v22 + a5 + 48) = 0;
      *(_QWORD *)(v22 + a5 + 56) = 0;
      *(_QWORD *)(v22 + a5 + 64) = 0;
      *(v20 - 7) = -1;
      *(v20 - 6) = -1;
      *(_QWORD *)(v22 + a5 + 80) = 0;
      *(_QWORD *)(v20 - 3) = 0;
    }
    while ( v19 < *a4 );
  }
  v23 = v73;
  for ( i = 6; i != 0; --i )
  {
    *v23 = 0;
    v23[1] = 0;
    v23[2] = 0;
    v23 += 8;
    *(v23 - 5) = 0;
    *(v23 - 4) = 0;
    *(v23 - 3) = 0;
    *(v23 - 2) = 0;
    *(v23 - 1) = 0;
  }
  *v23 = 0;
  v23[1] = 0;
  if ( (unsigned int)sub_18001B2F0() == 0 )
  {
    strcpy((char *)(a5 + 8), "no-net");
    return 0;
  }
  v26 = nullptr;
  if ( (a6 & 4) == 0 )
    v26 = sub_18001B440();
  if ( a8 != nullptr && *a8 != 0 )
  {
    v15 = -1;
    do
      ++v15;
    while ( a8[v15] != 0 );
  }
  if ( v26 != nullptr && *v26 != 0 )
  {
    v27 = -1;
    do
      ++v27;
    while ( v26[v27] != 0 );
  }
  else
  {
    LODWORD(v27) = 0;
  }
  if ( (int)v15 <= 0 && (int)v27 <= 0 )
  {
    v31 = nullptr;
LABEL_50:
    if ( v26 != nullptr )
      free(v26);
    goto LABEL_52;
  }
  v28 = v27 + 2 + v15;
  v29 = (char *)sub_180025470(v28);
  if ( v29 == nullptr )
    return 3355447303LL;
  v30 = (int)v28;
  v31 = v29;
  memset(v29, 0, v30);
  if ( a8 != nullptr && *a8 != 0 )
  {
    do
    {
      v32 = *v8++;
      v8[v31 - a8 - 1] = v32;
    }
    while ( v32 != 0 );
    v33 = v31 - 1;
    do
      v34 = *++v33 == 0;
    while ( !v34 );
    v35 = 0;
    do
    {
      v36 = byte_180493924[v35++];
      v33[v35 - 1] = v36;
    }
    while ( v36 != 0 );
  }
  if ( v26 != nullptr )
  {
    if ( *v26 != 0 )
    {
      v37 = v31 - 1;
      do
        v34 = *++v37 == 0;
      while ( !v34 );
      v38 = 0;
      do
      {
        v39 = v26[v38++];
        v37[v38 - 1] = v39;
      }
      while ( v39 != 0 );
    }
    goto LABEL_50;
  }
LABEL_52:
  if ( a1 != nullptr )
  {
    v40 = -1;
    do
      ++v40;
    while ( a1[v40] != 0 );
    if ( v40 > 0x46 )
      return 11;
    v41 = (char *)(v75 - a1);
    do
    {
      v42 = *a1++;
      v41[(_QWORD)a1 - 1] = v42;
    }
    while ( v42 != 0 );
    sub_180035E30(v75);
    sub_180035E10(v75);
  }
  else
  {
    *(_DWORD *)v75 = dword_180493934;
  }
  result = sub_1800340D0(v75, 71);
  if ( (_DWORD)result != 0 )
    return result;
  if ( a2 == nullptr )
  {
    v74[0] = dword_180493944;
    goto LABEL_70;
  }
  v43 = -1;
  do
    ++v43;
  while ( a2[v43] != 0 );
  if ( v43 > 0xC )
    return 11;
  v44 = (char *)((char *)v74 - a2);
  do
  {
    v45 = *a2++;
    v44[(_QWORD)a2 - 1] = v45;
  }
  while ( v45 != 0 );
  sub_1800348D0(v74);
  sub_180035E10(v74);
LABEL_70:
  memset(Destination, 0, 0x1D4Cu);
  if ( (unsigned int)sub_18002A7E0(MultiByteStr, 100) == -1 )
  {
    strcpy(Destination, "127.0.0.1");
  }
  else if ( v31 != nullptr )
  {
    do
      ++v18;
    while ( v31[v18] != 0 );
    if ( v18 <= 0x1D4C )
    {
      v50 = v31;
      do
      {
        v51 = *v50++;
        v50[Destination - v31 - 1] = v51;
      }
      while ( v51 != 0 );
    }
    else
    {
      strncpy(Destination, v31, 0x1D4Bu);
      v47 = 7500;
      if ( Destination[7500] != 126 )
      {
        v48 = 7500;
        do
        {
          if ( v48 < 0 )
            break;
          --v48;
          --v47;
        }
        while ( Destination[v48] != 126 );
      }
      v49 = v47 + 1;
      if ( (unsigned __int64)(v47 + 1) >= 0x1D4C )
        _report_rangecheckfailure(v49, v46);
      Destination[v49] = 0;
    }
  }
  if ( Destination[0] != 0 )
    v52 = j_strtok(Destination, asc_180493954);
  else
    v52 = nullptr;
  v53 = 0;
  v54 = 0;
  if ( v52 == nullptr )
  {
LABEL_110:
    v69 = sub_180042E20(v75, (__int64)v74, a3, a4, a5, a6, a7, 2, (__int64)v73);
    if ( v31 != nullptr )
      free(v31);
    if ( v73[0] != 0 )
    {
      v70 = (void **)v73;
      do
      {
        free(*v70);
        v70 = (void **)&v73[++v11];
      }
      while ( *v70 != nullptr );
    }
    if ( v69 != 0 )
    {
      if ( v69 == -939519986 )
        return (unsigned int)-939519986;
      return v69;
    }
    sub_180025630(2u, off_180493890[0], 794, aLeavingNoError_9);
    return 0;
  }
  while ( 1 )
  {
    v55 = v52;
    do
    {
      v56 = (unsigned __int8)v55[aNoNet_38 - v52];
      v57 = (unsigned __int8)*v55 - v56;
      if ( v57 != 0 )
        break;
      ++v55;
    }
    while ( v56 != 0 );
    if ( v57 != 0 )
    {
      v58 = v52;
      do
      {
        v59 = (unsigned __int8)v58[aNoNet_39 - v52];
        v60 = (unsigned __int8)*v58 - v59;
        if ( v60 != 0 )
          break;
        ++v58;
      }
      while ( v59 != 0 );
      if ( v60 != 0 )
      {
        v61 = v52;
        do
        {
          v62 = (unsigned __int8)v61[aNoNet_40 - v52];
          v63 = (unsigned __int8)*v61 - v62;
          if ( v63 != 0 )
            break;
          ++v61;
        }
        while ( v62 != 0 );
        if ( v63 != 0 && strcmp(v52, aNoNet_41) != 0 )
          break;
      }
    }
    v68 = asc_1804939AC;
LABEL_109:
    v52 = j_strtok(nullptr, v68);
    if ( v52 == nullptr )
      goto LABEL_110;
  }
  v64 = (char *)sub_180025470(0x84u);
  v65 = v64;
  if ( v64 != nullptr )
  {
    if ( (unsigned int)sub_18001DF90(v52, v64, 132) != 0 )
      goto LABEL_107;
    v66 = 0;
    for ( j = 0; j < v54; ++v66 )
    {
      if ( strcmp(v65, (const char *)v73[j]) == 0 )
        break;
      ++j;
    }
    if ( v66 != v53 )
    {
LABEL_107:
      free(v65);
      v68 = asc_1804939B0;
    }
    else
    {
      v73[v54] = v65;
      ++v53;
      v68 = asc_1804939B0;
      ++v54;
    }
    goto LABEL_109;
  }
  free(v31);
  return 3355447303LL;
}
