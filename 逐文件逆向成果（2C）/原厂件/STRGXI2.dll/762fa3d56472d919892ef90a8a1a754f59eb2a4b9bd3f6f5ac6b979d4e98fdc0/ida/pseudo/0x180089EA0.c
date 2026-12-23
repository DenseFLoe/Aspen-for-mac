void *__fastcall sub_180089EA0(_BYTE *a1, const char *a2)
{
  int v3; // r15d
  void *v5; // r12
  int v6; // eax
  _QWORD *v8; // r13
  int v9; // eax
  _QWORD *v10; // rax
  __int64 v11; // r14
  unsigned __int64 v12; // rax
  size_t v13; // rdi
  void *v14; // rax
  void *v15; // rax
  void *v16; // rcx
  int v17; // eax
  _DWORD *v18; // rcx
  void *v19; // rax
  void *v20; // rax
  __int64 *v21; // rax
  char *v22; // r13
  __int64 *v23; // rcx
  char *v24; // rdx
  char *v25; // rcx
  __int64 v26; // r8
  unsigned __int64 v27; // rax
  __int64 v28; // rdi
  unsigned int v29; // r14d
  int v30; // eax
  int v31; // r10d
  int v32; // r8d
  __int64 v33; // rdx
  __int64 v34; // r9
  float v35; // xmm1_4
  int v36; // ecx
  int v37; // eax
  int v38; // r13d
  int v39; // edi
  unsigned int v40; // eax
  _BYTE *v41; // rdx
  void *v42; // rbx
  char *v43; // rcx
  __int64 v44; // rdx
  char v45; // al
  void *v46; // rcx
  unsigned int v47; // eax
  _BYTE *v48; // r8
  char *v49; // rdx
  __int64 v50; // r8
  char v51; // al
  __int64 v52; // rax
  __int64 v53; // rbx
  int v54; // eax
  void *v55; // r13
  __int64 v56; // rbx
  int v57; // eax
  int v58; // r13d
  int v59; // eax
  int v60; // eax
  int v61; // eax
  int v62; // eax
  __int64 v63; // rbx
  __int64 v64; // rax
  unsigned __int8 *v65; // rax
  int v66; // ecx
  int v67; // edx
  int v68; // eax
  unsigned int v69; // eax
  __int64 v70; // rcx
  char v71; // al
  void *v72; // rcx
  void *v73; // rcx
  int v74; // [rsp+40h] [rbp-C0h]
  void *v75; // [rsp+48h] [rbp-B8h]
  unsigned int v76; // [rsp+50h] [rbp-B0h] BYREF
  void *Block; // [rsp+58h] [rbp-A8h]
  int v78; // [rsp+60h] [rbp-A0h]
  __int64 *v79; // [rsp+68h] [rbp-98h]
  _DWORD v80[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v81[128]; // [rsp+80h] [rbp-80h] BYREF
  int v82; // [rsp+100h] [rbp+0h] BYREF
  __int64 v83; // [rsp+108h] [rbp+8h]
  __int64 v84; // [rsp+310h] [rbp+210h]
  int v85; // [rsp+318h] [rbp+218h]
  _DWORD v86[2]; // [rsp+320h] [rbp+220h]
  int v87; // [rsp+328h] [rbp+228h]
  char v88[32]; // [rsp+330h] [rbp+230h] BYREF
  char Source[64]; // [rsp+350h] [rbp+250h] BYREF
  _BYTE v90[64]; // [rsp+390h] [rbp+290h] BYREF
  _BYTE v91[1040]; // [rsp+3D0h] [rbp+2D0h] BYREF
  _BYTE v92[1040]; // [rsp+7E0h] [rbp+6E0h] BYREF
  char v93[1040]; // [rsp+BF0h] [rbp+AF0h] BYREF

  v3 = 0;
  v5 = sub_180025470(0x1D4Cu);
  if ( v5 == nullptr )
    return nullptr;
  sub_180026F30((__int64)a2, v90, 64);
  if ( (sub_18001DBC0() & 1) == 0 )
  {
LABEL_6:
    free(v5);
    return nullptr;
  }
  if ( (int)sub_180009610() < 0 )
  {
    v6 = sub_18002AFD0(0x17u, 2u, 0);
    if ( v6 < 0 )
    {
      sub_180025630(4u, off_1804A1170[0], 984, (const char *)0x1A);
      goto LABEL_6;
    }
    sub_180009580(v6);
  }
  v8 = sub_180025470(0x30u);
  v75 = v8;
  if ( v8 == nullptr )
  {
    free(v5);
    return nullptr;
  }
  v9 = sub_18000A140();
  if ( (unsigned int)sub_18002B140((__int64)v90, (__int64)Source, 1, 23, 2u, v8, v9) == -1 )
  {
    sub_180025630(4u, off_1804A1170[0], 1006, (const char *)0x19);
    free(v5);
    free(v8);
    return nullptr;
  }
  if ( dword_1804A11FC != 0 )
  {
    v10 = (_QWORD *)sub_1800093D0();
    if ( v10 != nullptr )
      sub_180024E30(v10);
    dword_1804A11FC = 0;
  }
  v11 = -1;
  v12 = -1;
  do
    ++v12;
  while ( a1[v12] != 0 );
  v13 = 1420;
  if ( v12 <= 0x58C )
  {
    v74 = 1;
    v19 = sub_180025470(0x598u);
    qword_18051D0B8 = v19;
    if ( v19 != nullptr )
    {
      memset(v19, 0, 0x598u);
      v20 = sub_180025470(0x598u);
      qword_18051D0C0 = v20;
      if ( v20 != nullptr )
      {
        memset(v20, 0, 0x598u);
        goto LABEL_33;
      }
      if ( qword_18051D0B8 != nullptr )
      {
        free(qword_18051D0B8);
        qword_18051D0B8 = nullptr;
      }
    }
LABEL_31:
    v16 = v5;
    goto LABEL_166;
  }
  v74 = 0;
  v14 = sub_180025470(0x1D58u);
  qword_18051D0A8 = v14;
  if ( v14 == nullptr )
    goto LABEL_31;
  memset(v14, 0, 0x1D58u);
  v15 = sub_180025470(0x1D58u);
  qword_18051D0B0 = v15;
  if ( v15 == nullptr )
  {
    if ( qword_18051D0A8 != nullptr )
    {
      free(qword_18051D0A8);
      qword_18051D0A8 = nullptr;
    }
    v16 = v5;
    goto LABEL_166;
  }
  memset(v15, 0, 0x1D58u);
  if ( qword_18051D0A8 != nullptr )
  {
    v17 = sub_180009340();
    v18 = qword_18051D0A8;
    goto LABEL_34;
  }
LABEL_33:
  v17 = sub_180009340();
  v18 = qword_18051D0B8;
LABEL_34:
  v18[2] = v17;
  v21 = (__int64 *)sub_1800093D0();
  v79 = v21;
  if ( v21 == nullptr )
  {
    sub_180025630(4u, off_1804A1170[0], 1080, (const char *)0x5E);
    free(v5);
    if ( v74 != 0 )
    {
      if ( qword_18051D0B8 != nullptr )
      {
        free(qword_18051D0B8);
        qword_18051D0B8 = nullptr;
      }
      if ( qword_18051D0C0 != nullptr )
      {
        free(qword_18051D0C0);
        qword_18051D0C0 = nullptr;
      }
    }
    else
    {
      if ( qword_18051D0A8 != nullptr )
      {
        free(qword_18051D0A8);
        qword_18051D0A8 = nullptr;
      }
      if ( qword_18051D0B0 != nullptr )
      {
        free(qword_18051D0B0);
        qword_18051D0B0 = nullptr;
      }
    }
    v16 = v8;
    goto LABEL_166;
  }
  v22 = (char *)sub_180089220(*v21, (__int64)a2, (__int64)Source);
  Block = v22;
  if ( v22 == nullptr )
  {
    v22 = (char *)malloc(0xD8u);
    Block = v22;
    if ( v22 == nullptr )
    {
      sub_180025630(4u, off_1804A1170[0], 1102, (const char *)0x12);
      free(v5);
      if ( v74 != 0 )
      {
        if ( qword_18051D0B8 != nullptr )
        {
          free(qword_18051D0B8);
          qword_18051D0B8 = nullptr;
        }
        if ( qword_18051D0C0 != nullptr )
        {
          free(qword_18051D0C0);
          qword_18051D0C0 = nullptr;
        }
      }
      else
      {
        if ( qword_18051D0A8 != nullptr )
        {
          free(qword_18051D0A8);
          qword_18051D0A8 = nullptr;
        }
        if ( qword_18051D0B0 != nullptr )
        {
          free(qword_18051D0B0);
          v16 = v75;
          qword_18051D0B0 = nullptr;
          goto LABEL_166;
        }
      }
      v16 = v75;
      goto LABEL_166;
    }
    *((_QWORD *)v22 + 1) = v75;
    strncpy(v22 + 16, a2, 0x63u);
    v22[115] = 0;
    strncpy(v22 + 116, Source, 0x63u);
    v23 = v79;
    v22[215] = 0;
    *(_DWORD *)v22 = 1;
    sub_180024E40(v23, (__int64)v22);
  }
  v24 = (char *)qword_18051D0B8;
  v25 = (char *)qword_18051D0A8;
  if ( v74 != 0 || qword_18051D0A8 == nullptr )
  {
    *(_DWORD *)qword_18051D0B8 = *(_DWORD *)v22 & 0x1FFF;
    if ( v74 != 0 )
      goto LABEL_58;
  }
  else
  {
    *(_DWORD *)qword_18051D0A8 = *(_DWORD *)v22 & 0x1FFF;
  }
  if ( v25 != nullptr )
  {
    v26 = -1;
    do
      ++v26;
    while ( a1[v26] != 0 );
    memmove(v25 + 12, a1, v26 + 1);
    do
      ++v11;
    while ( a1[v11] != 0 );
    goto LABEL_66;
  }
LABEL_58:
  v27 = -1;
  do
    ++v27;
  while ( a1[v27] != 0 );
  if ( v27 < 0x58C )
  {
    v28 = -1;
    do
      ++v28;
    while ( a1[v28] != 0 );
    v13 = v28 + 1;
  }
  memmove(v24 + 12, a1, v13);
  do
    ++v11;
  while ( a1[v11] != 0 );
LABEL_66:
  v29 = v11 + 13;
  memset(&dword_18051D260, 0, 0x1D58u);
  v30 = sub_18000A2C0();
  v31 = v30;
  v32 = 0;
  v33 = 0;
  v34 = 2;
  v84 = 0x3FA666663F800000LL;
  v85 = 1071141354;
  do
  {
    v35 = (float)((float)v30 * *(float *)((char *)&v84 + v33 * 4)) / 3.9899998f;
    v36 = (int)v35;
    v86[v33] = (int)v35;
    if ( v30 > 0 )
    {
      if ( (float)(v35 - (float)v36) > 0.5 )
        v86[v33] = ++v36;
      if ( v36 < 1 )
        v36 = 1;
    }
    v86[v33++] = v36;
    v32 += v36;
    --v34;
  }
  while ( v34 != 0 );
  v37 = v30 - v32;
  if ( v31 - v32 < 0 )
    v37 = 0;
  v87 = v37;
  if ( v31 > 0 )
  {
    if ( v37 < 1 )
      v37 = 1;
    v87 = v37;
  }
  v38 = 1;
  v39 = 0;
  if ( v74 == 1 )
  {
    memset(qword_18051D0C0, 0, 0x598u);
    *(_DWORD *)qword_18051D0C0 = (unsigned int)sub_18002AC90(*(_DWORD *)qword_18051D0B8);
    *((_DWORD *)qword_18051D0C0 + 1) = (unsigned int)sub_18002AC90(*((_DWORD *)qword_18051D0B8 + 1));
    v40 = (unsigned int)sub_18002AC90(*((_DWORD *)qword_18051D0B8 + 2));
    v41 = qword_18051D0C0;
    v42 = qword_18051D0B8;
    v43 = (char *)qword_18051D0B8 + 12;
    *((_DWORD *)qword_18051D0C0 + 2) = v40;
    v44 = v41 - v43;
    do
    {
      v45 = *v43++;
      v43[v44 + 11] = v45;
    }
    while ( v45 != 0 );
    v46 = qword_18051D0A8;
  }
  else
  {
    memset(qword_18051D0B0, 0, 0x1D58u);
    *(_DWORD *)qword_18051D0B0 = (unsigned int)sub_18002AC90(*(_DWORD *)qword_18051D0A8);
    *((_DWORD *)qword_18051D0B0 + 1) = (unsigned int)sub_18002AC90(*((_DWORD *)qword_18051D0A8 + 1));
    v47 = (unsigned int)sub_18002AC90(*((_DWORD *)qword_18051D0A8 + 2));
    v48 = qword_18051D0B0;
    v46 = qword_18051D0A8;
    v49 = (char *)qword_18051D0A8 + 12;
    *((_DWORD *)qword_18051D0B0 + 2) = v47;
    v50 = v48 - v49;
    do
    {
      v51 = *v49++;
      v49[v50 + 11] = v51;
    }
    while ( v51 != 0 );
    v42 = qword_18051D0B8;
  }
  v52 = 0;
LABEL_87:
  v84 = v52;
  while ( 2 )
  {
    if ( v52 >= 3 )
    {
LABEL_135:
      if ( v46 != nullptr )
      {
        free(v46);
        qword_18051D0A8 = nullptr;
      }
      if ( v42 != nullptr )
      {
        free(v42);
        qword_18051D0B8 = nullptr;
      }
      if ( qword_18051D0B0 != nullptr )
      {
        free(qword_18051D0B0);
        qword_18051D0B0 = nullptr;
      }
      if ( qword_18051D0C0 != nullptr )
      {
        free(qword_18051D0C0);
        qword_18051D0C0 = nullptr;
      }
      ++*(_DWORD *)Block;
      if ( v39 == 1 )
      {
        strncpy((char *)v5, byte_18051D26C, 0x1D4Cu);
        return v5;
      }
      sub_180025630(4u, off_1804A1170[0], 1544, (const char *)0x1B);
      free(v5);
      v16 = v75;
LABEL_166:
      free(v16);
      return nullptr;
    }
    if ( qword_18051D0B0 != nullptr && v38 != 0 )
    {
      v53 = *((_QWORD *)Block + 1);
      v54 = sub_180009610();
      if ( (unsigned int)sub_18002AB00(
                           v54,
                           (__int64)qword_18051D0B0,
                           v29,
                           0,
                           *(_QWORD *)(v53 + 32),
                           *(_DWORD *)(v53 + 16)) != v29 )
      {
        sub_180025630(4u, off_1804A1170[0], 1269, (const char *)0x34);
        sub_18002AEC0();
        sub_180025630(4u, off_1804A1170[0], 1276, (const char *)0x34);
        free(v5);
        if ( qword_18051D0B0 != nullptr )
        {
          free(qword_18051D0B0);
          qword_18051D0B0 = nullptr;
        }
        if ( qword_18051D0A8 != nullptr )
        {
          free(qword_18051D0A8);
          qword_18051D0A8 = nullptr;
        }
        return nullptr;
      }
    }
    if ( qword_18051D0C0 != nullptr && v38 != 0 )
    {
      v55 = Block;
      v56 = *((_QWORD *)Block + 1);
      v57 = sub_180009610();
      if ( (unsigned int)sub_18002AB00(
                           v57,
                           (__int64)qword_18051D0C0,
                           v29,
                           0,
                           *(_QWORD *)(v56 + 32),
                           *(_DWORD *)(v56 + 16)) != v29 )
      {
        sub_180025630(4u, off_1804A1170[0], 1293, (const char *)0x34);
        sub_18002AEC0();
        sub_180025630(4u, off_1804A1170[0], 1300, (const char *)0x34);
        free(v5);
        sub_180024F90((__int64)v79, (__int64)v55);
        free(v55);
        free(v75);
        if ( qword_18051D0C0 != nullptr )
        {
          free(qword_18051D0C0);
          qword_18051D0C0 = nullptr;
        }
        if ( qword_18051D0B8 != nullptr )
        {
          free(qword_18051D0B8);
          qword_18051D0B8 = nullptr;
        }
        return nullptr;
      }
    }
    v58 = v86[v84];
    v78 = 0;
    while ( 1 )
    {
      v82 = 0;
      v59 = sub_180009610();
      ++v82;
      v80[1] = 0;
      v80[0] = v58;
      v83 = v59;
      v60 = sub_180009610();
      v61 = sub_18002A9A0(v60 + 1, (__int64)&v82, 0, 0, (__int64)v80);
      if ( v61 == -1 )
        break;
      if ( v61 == 0 )
      {
        v46 = qword_18051D0A8;
        v42 = qword_18051D0B8;
        v52 = v84 + 1;
        v38 = 1;
        goto LABEL_87;
      }
      v76 = 128;
      memset(v81, 0, sizeof(v81));
      memset(&dword_18051EFC0, 0, 0x1D58u);
      v62 = sub_180009610();
      if ( (unsigned int)sub_18002AB80(v62, (__int64)&dword_18051EFC0, 0x1D58u, 0, (__int64)v81, (__int64)&v76) != -1 )
        goto LABEL_108;
      if ( WSAGetLastError() != 10054 )
      {
        sub_180025630(4u, off_1804A1170[0], 1442, (const char *)0x35);
        goto LABEL_138;
      }
      sub_18002B040((__int64)v81, v76, (__int64)v91, 0x401u, (__int64)v88, 32, 2);
      sub_18002F740(v92, v91, 1025);
      v63 = qword_18051D0A0;
      if ( sub_180024DA0(qword_18051D0A0) )
        goto LABEL_106;
      v64 = sub_180024DB0(v63);
      sub_18002B040(v64, 8u, (__int64)v91, 0x401u, (__int64)v88, 32, 2);
      sub_18002F740(v93, v91, 1025);
      v65 = v92;
      do
      {
        v66 = v65[1040];
        v67 = *v65 - v66;
        if ( v67 != 0 )
          break;
        ++v65;
      }
      while ( v66 != 0 );
      if ( v67 != 0 )
      {
LABEL_106:
        if ( v3 != 1 )
          goto LABEL_108;
      }
      else
      {
        v3 = 1;
      }
      v68 = sub_180009610();
      if ( (unsigned int)sub_18002AB80(v68, (__int64)&dword_18051EFC0, 0x1D58u, 0, (__int64)v81, (__int64)&v76) == -1 )
      {
        sub_180025630(4u, off_1804A1170[0], 1422, (const char *)0x35);
        free(v5);
        free(v75);
        if ( v74 == 0 )
        {
          v72 = qword_18051D0A8;
          if ( qword_18051D0A8 == nullptr )
          {
LABEL_141:
            if ( qword_18051D0B0 != nullptr )
            {
              free(qword_18051D0B0);
              qword_18051D0B0 = nullptr;
            }
            return nullptr;
          }
LABEL_140:
          free(v72);
          qword_18051D0A8 = nullptr;
          goto LABEL_141;
        }
        v73 = qword_18051D0B8;
        if ( qword_18051D0B8 == nullptr )
          goto LABEL_145;
LABEL_144:
        free(v73);
        qword_18051D0B8 = nullptr;
        goto LABEL_145;
      }
LABEL_108:
      dword_18051D260 = (unsigned int)sub_18002AC90(dword_18051EFC0);
      dword_18051D264 = (unsigned int)sub_18002AC90(dword_18051EFC4);
      v69 = (unsigned int)sub_18002AC90(dword_18051EFC8);
      v70 = 0;
      dword_18051D268 = v69;
      do
      {
        v71 = *((_BYTE *)&dword_18051EFC0 + v70 + 12);
        *((_BYTE *)&dword_18051D260 + ++v70 + 11) = v71;
      }
      while ( v71 != 0 );
      v46 = qword_18051D0A8;
      v39 = 0;
      v42 = qword_18051D0B8;
      if ( v74 != 0 )
      {
        if ( qword_18051D0B8 == nullptr || dword_18051D260 == *(_DWORD *)qword_18051D0B8 )
        {
LABEL_134:
          v39 = 1;
          goto LABEL_135;
        }
      }
      else if ( qword_18051D0A8 == nullptr || dword_18051D260 == *(_DWORD *)qword_18051D0A8 )
      {
        goto LABEL_134;
      }
    }
    if ( *errno() == 4 )
    {
      v46 = qword_18051D0A8;
      v42 = qword_18051D0B8;
      v38 = v78;
      v52 = v84;
      continue;
    }
    break;
  }
  sub_180025630(4u, off_1804A1170[0], 1342, (const char *)0x3C);
LABEL_138:
  free(v5);
  free(v75);
  if ( v74 == 0 )
  {
    v72 = qword_18051D0A8;
    if ( qword_18051D0A8 == nullptr )
      goto LABEL_141;
    goto LABEL_140;
  }
  v73 = qword_18051D0B8;
  if ( qword_18051D0B8 != nullptr )
    goto LABEL_144;
LABEL_145:
  if ( qword_18051D0C0 != nullptr )
  {
    free(qword_18051D0C0);
    qword_18051D0C0 = nullptr;
  }
  return nullptr;
}
