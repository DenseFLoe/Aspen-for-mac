void *__fastcall sub_18003F5A0(_BYTE *Src, char *Source)
{
  int v4; // r13d
  void *result; // rax
  void *v6; // r12
  char v7; // al
  __int64 v8; // r15
  int v9; // ebx
  int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // r8d
  int v13; // eax
  char *v14; // rcx
  char v15; // al
  _QWORD *v16; // rax
  unsigned __int64 v17; // rax
  size_t v18; // rsi
  void *v19; // rax
  void *v20; // rax
  int v21; // eax
  _DWORD *v22; // rcx
  void *v23; // rax
  void *v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // r12
  __int64 v27; // rax
  _QWORD *v28; // rax
  char *v29; // rbx
  unsigned __int16 v30; // ax
  void *v31; // rcx
  __int64 v32; // rbx
  unsigned __int16 v33; // ax
  int v34; // eax
  char *v35; // rdx
  char *v36; // rcx
  __int64 v37; // r14
  __int64 v38; // r8
  unsigned __int64 v39; // rax
  __int64 v40; // rsi
  unsigned int v41; // r14d
  int v42; // eax
  int v43; // r9d
  __int64 v44; // rdx
  int v45; // r8d
  float v46; // xmm1_4
  int v47; // ecx
  int v48; // eax
  int v49; // r12d
  int v50; // edi
  unsigned int v51; // eax
  _BYTE *v52; // rdx
  void *v53; // rbx
  char *v54; // rcx
  __int64 v55; // rdx
  char v56; // al
  void *v57; // rcx
  char *v58; // rdx
  __int64 v59; // r8
  char v60; // al
  __int64 v61; // rdx
  __int64 v62; // rsi
  __int64 v63; // r13
  int v64; // r15d
  int v65; // eax
  int v66; // eax
  int v67; // eax
  int v68; // eax
  int v69; // ebx
  int v70; // eax
  int v71; // eax
  int v72; // eax
  int v73; // eax
  __int64 (*v74)(void); // rax
  __int64 v75; // rbx
  __int64 (*v76)(void); // rax
  unsigned __int8 *v77; // rax
  int v78; // ecx
  int v79; // edx
  int v80; // eax
  unsigned int v81; // eax
  __int64 v82; // rcx
  char v83; // al
  void *Block; // [rsp+30h] [rbp-D0h]
  int v85; // [rsp+38h] [rbp-C8h]
  int v86; // [rsp+38h] [rbp-C8h]
  _DWORD *v87; // [rsp+40h] [rbp-C0h]
  int v88; // [rsp+4Ch] [rbp-B4h] BYREF
  _DWORD v89[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v90[3]; // [rsp+58h] [rbp-A8h] BYREF
  int v91; // [rsp+70h] [rbp-90h] BYREF
  __int64 v92; // [rsp+78h] [rbp-88h]
  __int64 v93; // [rsp+280h] [rbp+180h]
  int v94; // [rsp+288h] [rbp+188h]
  _DWORD v95[2]; // [rsp+290h] [rbp+190h]
  int v96; // [rsp+298h] [rbp+198h]
  char Sourcea[64]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _BYTE v98[40]; // [rsp+2E0h] [rbp+1E0h] BYREF
  char v99[40]; // [rsp+308h] [rbp+208h] BYREF
  char Destination[64]; // [rsp+330h] [rbp+230h] BYREF

  v4 = 0;
  result = sub_180025470(0x1D4Cu);
  v6 = result;
  Block = result;
  if ( result == nullptr )
    return result;
  sub_180026F30((__int64)Source, Destination, 64);
  v7 = sub_18001DBC0();
  v8 = 2;
  if ( (v7 & 1) != 0 )
  {
    v9 = 1;
  }
  else
  {
    if ( (v7 & 2) == 0 )
    {
LABEL_32:
      free(v6);
      return nullptr;
    }
    v9 = 2;
  }
  v85 = v9;
  v10 = sub_180009610();
  v11 = 6;
  if ( v10 < 0 )
  {
    if ( v9 == 2 )
    {
      v12 = 1000;
    }
    else
    {
      v12 = 0;
      v11 = 2;
    }
    v13 = sub_18002A930(v11, 2u, v12);
    if ( v13 < 0 )
    {
      sub_180025630(4u, off_180493710[0], 3497, (const char *)0x1A);
      free(v6);
      return nullptr;
    }
    sub_180009580(v13);
  }
  if ( v9 == 2 )
  {
    sub_180042530("Going to send msg to host %s\n", Source);
    v14 = Source;
    do
    {
      v15 = *v14++;
      v14[Sourcea - Source - 1] = v15;
    }
    while ( v15 != 0 );
    goto LABEL_16;
  }
  if ( (unsigned int)sub_18001C750(Destination) == 0 )
  {
    sub_180025630(4u, off_180493710[0], 3528, (const char *)0x19);
    free(v6);
    return nullptr;
  }
  if ( (unsigned int)sub_18000B480(Destination) != 0 )
  {
    sub_180025630(4u, off_180493710[0], 3538, (const char *)0x19);
    goto LABEL_32;
  }
LABEL_16:
  if ( dword_180493624 != 0 )
  {
    v16 = (_QWORD *)sub_1800093D0();
    if ( v16 != nullptr )
      sub_180024E30(v16);
    dword_180493624 = 0;
  }
  v17 = -1;
  do
    ++v17;
  while ( Src[v17] != 0 );
  v18 = 1420;
  if ( v17 <= 0x58C )
  {
    v4 = 1;
    v23 = sub_180025470(0x598u);
    qword_1804F68F0 = v23;
    if ( v23 != nullptr )
    {
      memset(v23, 0, 0x598u);
      v24 = sub_180025470(0x598u);
      qword_1804F68F8 = v24;
      if ( v24 == nullptr )
      {
        if ( qword_1804F68F0 != nullptr )
        {
          free(qword_1804F68F0);
          qword_1804F68F0 = nullptr;
        }
        goto LABEL_27;
      }
      memset(v24, 0, 0x598u);
      goto LABEL_41;
    }
LABEL_27:
    free(v6);
    return nullptr;
  }
  v19 = sub_180025470(0x1D58u);
  qword_1804F68E0 = v19;
  if ( v19 == nullptr )
    goto LABEL_27;
  memset(v19, 0, 0x1D58u);
  v20 = sub_180025470(0x1D58u);
  *(_QWORD *)buf = v20;
  if ( v20 == nullptr )
  {
    if ( qword_1804F68E0 != nullptr )
    {
      free(qword_1804F68E0);
      qword_1804F68E0 = nullptr;
    }
    goto LABEL_27;
  }
  memset(v20, 0, 0x1D58u);
  if ( qword_1804F68E0 != nullptr )
  {
    v21 = sub_180009340();
    v22 = qword_1804F68E0;
    goto LABEL_42;
  }
LABEL_41:
  v21 = sub_180009340();
  v22 = qword_1804F68F0;
LABEL_42:
  v22[2] = v21;
  v25 = (_QWORD *)sub_1800093D0();
  v26 = v25;
  if ( v25 == nullptr )
  {
    sub_180025630(4u, off_180493710[0], 3618, (const char *)0x5E);
    goto LABEL_158;
  }
  v27 = sub_180040F20(*v25, Source, Sourcea);
  v87 = (_DWORD *)v27;
  if ( v27 != 0 )
  {
    v32 = v27;
  }
  else
  {
    v28 = malloc(0xE0u);
    v87 = v28;
    if ( v28 == nullptr )
    {
      sub_180025630(4u, off_180493710[0], 3639, (const char *)0x12);
LABEL_158:
      v31 = Block;
LABEL_159:
      free(v31);
      if ( v4 != 0 )
      {
        if ( qword_1804F68F0 != nullptr )
        {
          free(qword_1804F68F0);
          qword_1804F68F0 = nullptr;
        }
        if ( qword_1804F68F8 != nullptr )
        {
          free(qword_1804F68F8);
          qword_1804F68F8 = nullptr;
        }
      }
      else
      {
        if ( qword_1804F68E0 != nullptr )
        {
          free(qword_1804F68E0);
          qword_1804F68E0 = nullptr;
        }
        if ( *(_QWORD *)buf != 0 )
        {
          free(*(void **)buf);
          *(_QWORD *)buf = 0;
        }
      }
      return nullptr;
    }
    if ( v9 == 2 )
    {
      v29 = (char *)(v28 + 1);
      v28[1] = 0;
      v28[2] = 0;
      *((_WORD *)v28 + 4) = 6;
      v30 = sub_18000A140();
      *((_WORD *)v29 + 6) = (unsigned __int16)sub_18002AC50(v30);
      sub_180042530("host %s has IPX address %s\n", Source, Sourcea);
      if ( (unsigned int)sub_180041360(Sourcea, v29) == 0 )
      {
        sub_180025630(4u, off_180493710[0], 3666, (const char *)0x19);
        free(Block);
        v31 = v87;
        goto LABEL_159;
      }
      sub_180042530("VLM_IPXaddrtosockaddr(%s) succeeded.\n", Sourcea);
      v32 = (__int64)v87;
    }
    else
    {
      v32 = (__int64)v28;
      v28[1] = 0;
      v28[2] = 0;
      *((_WORD *)v28 + 4) = 2;
      v33 = sub_18000A140();
      *((_WORD *)v87 + 5) = (unsigned __int16)sub_18002AC50(v33);
      v34 = sub_18002A8A0((__int64)Sourcea);
      v87[3] = v34;
      if ( v34 == -1 )
      {
        sub_180025630(4u, off_180493710[0], 3710, (const char *)0x19);
        free(Block);
        v31 = v87;
        goto LABEL_159;
      }
    }
    strncpy((char *)(v32 + 24), Source, 0x63u);
    *(_BYTE *)(v32 + 123) = 0;
    strncpy((char *)(v32 + 124), Sourcea, 0x63u);
    *(_BYTE *)(v32 + 223) = 0;
    *(_DWORD *)v32 = 1;
    sub_180024E40(v26, v32);
  }
  v35 = (char *)qword_1804F68F0;
  v36 = (char *)qword_1804F68E0;
  if ( v4 != 0 || qword_1804F68E0 == nullptr )
  {
    *(_DWORD *)qword_1804F68F0 = *(_DWORD *)v32 & 0x1FFF;
    if ( v4 != 0 )
      goto LABEL_64;
  }
  else
  {
    *(_DWORD *)qword_1804F68E0 = *(_DWORD *)v32 & 0x1FFF;
  }
  if ( v36 == nullptr )
  {
LABEL_64:
    v37 = -1;
    v39 = -1;
    do
      ++v39;
    while ( Src[v39] != 0 );
    if ( v39 < 0x58C )
    {
      v40 = -1;
      do
        ++v40;
      while ( Src[v40] != 0 );
      v18 = v40 + 1;
    }
    memmove(v35 + 12, Src, v18);
    do
      ++v37;
    while ( Src[v37] != 0 );
    goto LABEL_72;
  }
  v37 = -1;
  v38 = -1;
  do
    ++v38;
  while ( Src[v38] != 0 );
  memmove(v36 + 12, Src, v38 + 1);
  do
    ++v37;
  while ( Src[v37] != 0 );
LABEL_72:
  v41 = v37 + 13;
  memset(&dword_1804F6AC0, 0, 0x1D58u);
  v42 = sub_18000A2C0();
  v43 = v42;
  v44 = 0;
  v45 = 0;
  v93 = 0x3FA666663F800000LL;
  v94 = 1071141354;
  do
  {
    v46 = (float)((float)v42 * *(float *)((char *)&v93 + v44 * 4)) / 3.9899998f;
    v47 = (int)v46;
    v95[v44] = (int)v46;
    if ( v42 > 0 )
    {
      if ( (float)(v46 - (float)v47) > 0.5 )
        v95[v44] = ++v47;
      if ( v47 < 1 )
        v47 = 1;
    }
    v95[v44++] = v47;
    v45 += v47;
    --v8;
  }
  while ( v8 != 0 );
  v48 = v42 - v45;
  if ( v43 - v45 < 0 )
    v48 = 0;
  v96 = v48;
  if ( v43 > 0 )
  {
    if ( v48 < 1 )
      v48 = 1;
    v96 = v48;
  }
  v49 = 1;
  v50 = 0;
  if ( v4 == 1 )
  {
    memset(qword_1804F68F8, 0, 0x598u);
    *(_DWORD *)qword_1804F68F8 = (unsigned int)sub_18002AC90(*(_DWORD *)qword_1804F68F0);
    *((_DWORD *)qword_1804F68F8 + 1) = (unsigned int)sub_18002AC90(*((_DWORD *)qword_1804F68F0 + 1));
    v51 = (unsigned int)sub_18002AC90(*((_DWORD *)qword_1804F68F0 + 2));
    v52 = qword_1804F68F8;
    v53 = qword_1804F68F0;
    v54 = (char *)qword_1804F68F0 + 12;
    *((_DWORD *)qword_1804F68F8 + 2) = v51;
    v55 = v52 - v54;
    do
    {
      v56 = *v54++;
      v54[v55 + 11] = v56;
    }
    while ( v56 != 0 );
    v57 = qword_1804F68E0;
  }
  else
  {
    memset(*(void **)buf, 0, 0x1D58u);
    **(_DWORD **)buf = (unsigned int)sub_18002AC90(*(_DWORD *)qword_1804F68E0);
    *(_DWORD *)(*(_QWORD *)buf + 4LL) = (unsigned int)sub_18002AC90(*((_DWORD *)qword_1804F68E0 + 1));
    *(_DWORD *)(*(_QWORD *)buf + 8LL) = (unsigned int)sub_18002AC90(*((_DWORD *)qword_1804F68E0 + 2));
    v57 = qword_1804F68E0;
    v58 = (char *)qword_1804F68E0 + 12;
    v59 = *(_QWORD *)buf + 12LL;
    do
    {
      v60 = *v58;
      ++v59;
      ++v58;
      *(_BYTE *)(v59 - 1) = v60;
    }
    while ( v60 != 0 );
    v53 = qword_1804F68F0;
  }
  v61 = 0;
  v62 = v4;
  v63 = v85;
  v64 = 0;
LABEL_93:
  v93 = v61;
  while ( 2 )
  {
    if ( v61 >= 3 )
    {
LABEL_144:
      if ( v57 != nullptr )
      {
        free(v57);
        qword_1804F68E0 = nullptr;
      }
      if ( v53 != nullptr )
      {
        free(v53);
        qword_1804F68F0 = nullptr;
      }
      if ( *(_QWORD *)buf != 0 )
      {
        free(*(void **)buf);
        *(_QWORD *)buf = 0;
      }
      if ( qword_1804F68F8 != nullptr )
      {
        free(qword_1804F68F8);
        qword_1804F68F8 = nullptr;
      }
      ++*v87;
      if ( v50 != 1 )
      {
        sub_180025630(4u, off_180493710[0], 4156, (const char *)0x1B);
        goto LABEL_155;
      }
      strncpy((char *)Block, byte_1804F6ACC, 0x1D4Cu);
      return Block;
    }
    if ( v63 == 2 )
    {
      v65 = sub_180009610();
      connect(v65, (const struct sockaddr *)(v87 + 2), 16);
      if ( v49 != 0 )
      {
        v66 = sub_180009610();
        if ( send(v66, buf, v41, 0) != v41 )
        {
          WSAGetLastError();
          sub_180025630(4u, off_180493710[0], 3896, (const char *)0x34);
          goto LABEL_155;
        }
      }
    }
    if ( *(_QWORD *)buf != 0 && v49 != 0 )
    {
      v67 = sub_180009610();
      if ( (unsigned int)sub_18002AB00(v67, *(__int64 *)buf, v41, 0, (__int64)(v87 + 2), 16) != v41 )
      {
        sub_180025630(4u, off_180493710[0], 3910, (const char *)0x34);
        sub_18002AEC0();
        sub_180025630(4u, off_180493710[0], 3917, (const char *)0x34);
        free(Block);
        if ( *(_QWORD *)buf != 0 )
        {
          free(*(void **)buf);
          *(_QWORD *)buf = 0;
        }
        if ( qword_1804F68E0 != nullptr )
        {
          free(qword_1804F68E0);
          qword_1804F68E0 = nullptr;
        }
        return nullptr;
      }
    }
    if ( qword_1804F68F8 != nullptr && v49 != 0 )
    {
      v68 = sub_180009610();
      if ( (unsigned int)sub_18002AB00(v68, (__int64)qword_1804F68F8, v41, 0, (__int64)(v87 + 2), 16) != v41 )
      {
        sub_180025630(4u, off_180493710[0], 3933, (const char *)0x34);
        sub_18002AEC0();
        sub_180025630(4u, off_180493710[0], 3940, (const char *)0x34);
        free(Block);
        if ( qword_1804F68F8 != nullptr )
        {
          free(qword_1804F68F8);
          qword_1804F68F8 = nullptr;
        }
        if ( qword_1804F68F0 != nullptr )
        {
          free(qword_1804F68F0);
          qword_1804F68F0 = nullptr;
        }
        return nullptr;
      }
    }
    v69 = v95[v93];
    v49 = 0;
    v86 = v69;
    while ( 1 )
    {
      v91 = 0;
      v70 = sub_180009610();
      ++v91;
      v89[0] = v69;
      v89[1] = 0;
      v92 = v70;
      v71 = sub_180009610();
      v72 = sub_18002A9A0(v71 + 1, (__int64)&v91, 0, 0, (__int64)v89);
      if ( v72 == -1 )
        break;
      if ( v72 == 0 )
      {
        v57 = qword_1804F68E0;
        v53 = qword_1804F68F0;
        v61 = v93 + 1;
        v49 = 1;
        goto LABEL_93;
      }
      v88 = 16;
      v90[0] = 0;
      v90[1] = 0;
      memset(dword_1804F8820, 0, 0x1D58u);
      v73 = sub_180009610();
      if ( v63 == 2 )
      {
        if ( recv(v73, dword_1804F8820, 7512, 0) != 7512 )
        {
          sub_180025630(4u, off_180493710[0], 4019, (const char *)0x35);
          goto LABEL_155;
        }
      }
      else if ( (unsigned int)sub_18002AB80(v73, (__int64)dword_1804F8820, 0x1D58u, 0, (__int64)v90, (__int64)&v88) == -1 )
      {
        if ( WSAGetLastError() != 10054 )
        {
          sub_180025630(4u, off_180493710[0], 4077, (const char *)0x35);
          goto LABEL_155;
        }
        v74 = sub_18002A8F0();
        sub_18002F740(v98, v74, 32);
        v75 = qword_1804F6900;
        if ( !sub_180024DA0(qword_1804F6900) )
        {
          sub_180024DB0(v75);
          v76 = sub_18002A8F0();
          sub_18002F740(v99, v76, 32);
          v77 = v98;
          do
          {
            v78 = v77[40];
            v79 = *v77 - v78;
            if ( v79 != 0 )
              break;
            ++v77;
          }
          while ( v78 != 0 );
          if ( v79 == 0 )
          {
            v64 = 1;
LABEL_119:
            v80 = sub_180009610();
            if ( (unsigned int)sub_18002AB80(v80, (__int64)dword_1804F8820, 0x1D58u, 0, (__int64)v90, (__int64)&v88) == -1 )
            {
              sub_180025630(4u, off_180493710[0], 4068, (const char *)0x35);
              goto LABEL_155;
            }
            goto LABEL_120;
          }
        }
        if ( v64 == 1 )
          goto LABEL_119;
      }
LABEL_120:
      dword_1804F6AC0 = (unsigned int)sub_18002AC90(*(unsigned int *)dword_1804F8820);
      dword_1804F6AC4 = (unsigned int)sub_18002AC90(dword_1804F8824);
      v81 = (unsigned int)sub_18002AC90(dword_1804F8828);
      v82 = 0;
      dword_1804F6AC8 = v81;
      do
      {
        v83 = dword_1804F8820[v82 + 12];
        *((_BYTE *)&dword_1804F6AC0 + ++v82 + 11) = v83;
      }
      while ( v83 != 0 );
      v53 = qword_1804F68F0;
      v57 = qword_1804F68E0;
      v50 = 0;
      if ( v62 != 0 )
      {
        if ( qword_1804F68F0 == nullptr || dword_1804F6AC0 == *(_DWORD *)qword_1804F68F0 )
        {
LABEL_143:
          v50 = 1;
          goto LABEL_144;
        }
        v69 = v86;
      }
      else
      {
        if ( qword_1804F68E0 == nullptr || dword_1804F6AC0 == *(_DWORD *)qword_1804F68E0 )
          goto LABEL_143;
        v69 = v86;
      }
    }
    if ( *errno() == 4 )
    {
      v57 = qword_1804F68E0;
      v53 = qword_1804F68F0;
      v61 = v93;
      continue;
    }
    break;
  }
  sub_180025630(4u, off_180493710[0], 3980, (const char *)0x3C);
LABEL_155:
  free(Block);
  return nullptr;
}
