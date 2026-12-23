__int64 __fastcall sub_18000BB00(__int64 a1, __int16 a2, int a3, void *a4)
{
  int v4; // ebx
  int v5; // r15d
  unsigned int v8; // esi
  __int64 result; // rax
  __int64 v10; // rdi
  char *v11; // rdx
  __int64 v12; // rax
  char *v13; // rdx
  int v14; // r9d
  char *v15; // rdx
  __int64 v16; // rax
  char *v17; // rdx
  char *v18; // rdx
  __int64 v19; // rax
  char *v20; // r10
  __int64 v21; // rax
  int v22; // edx
  char *v23; // rcx
  char *v24; // r8
  __int64 v25; // rax
  int v26; // r9d
  char *v27; // rdx
  __int64 v28; // rax
  int v29; // r9d
  char *v30; // rdx
  __int64 v31; // rax
  char *v32; // rdx
  int v33; // r9d
  char *v34; // rdx
  __int64 v35; // rax
  char *v36; // rdx
  int v37; // eax
  char *v38; // rdx
  unsigned __int8 *v39; // r15
  __int64 v40; // rax
  char *v41; // rdx
  char *v42; // rdx
  char *v43; // rdx
  int v44; // eax
  char v47[1616]; // [rsp+30h] [rbp-D0h] BYREF

  v4 = 0;
  v5 = a3;
  v8 = 0;
  if ( a4 == nullptr )
    return 11;
  memset(a4, 0, 0x65u);
  if ( a1 == 0 )
    return 11;
  if ( (a2 & 0x3FFF) == 0 )
    return 147;
  memset(v47, 0, 0x647u);
  v10 = -1;
  if ( (a2 & 1) == 0 )
  {
    v11 = (char *)&unk_1804EEA7B;
    goto LABEL_13;
  }
  if ( *(_DWORD *)a1 == 0 )
  {
    v11 = asc_180476FA0;
LABEL_13:
    sub_18002F7A0(v47, v11, 1607);
    goto LABEL_14;
  }
  v12 = -1;
  do
    ++v12;
  while ( v47[v12] != 0 );
  snprintf(&v47[v12], 1606 - v12, "%lx", *(_DWORD *)a1);
  v8 = 1;
LABEL_14:
  if ( (a2 & 2) != 0 )
  {
    if ( *(_BYTE *)(a1 + 4) != 0 )
    {
      sub_18002F7A0(v47, a1 + 4, 1607);
      v8 |= 2u;
      goto LABEL_20;
    }
    v13 = asc_180476FC8;
  }
  else
  {
    v13 = (char *)&unk_1804EE9F0;
  }
  sub_18002F7A0(v47, v13, 1607);
LABEL_20:
  if ( (a2 & 4) == 0 )
  {
    v15 = (char *)&unk_1804EE9F1;
    goto LABEL_27;
  }
  v14 = *(_DWORD *)(a1 + 68);
  if ( v14 == 0 )
  {
    v15 = asc_180476600;
LABEL_27:
    sub_18002F7A0(v47, v15, 1607);
    goto LABEL_28;
  }
  v16 = -1;
  do
    ++v16;
  while ( v47[v16] != 0 );
  snprintf(&v47[v16], 1606 - v16, "%lx", v14);
  v8 |= 4u;
LABEL_28:
  if ( (a2 & 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 72) != 0 )
    {
      sub_18002F7A0(v47, a1 + 72, 1607);
      v8 |= 8u;
      goto LABEL_34;
    }
    v17 = asc_180476628;
  }
  else
  {
    v17 = (char *)&unk_1804EE9F2;
  }
  sub_18002F7A0(v47, v17, 1607);
LABEL_34:
  if ( (a2 & 0x10) == 0 )
  {
    v18 = (char *)&unk_1804EE9F3;
    goto LABEL_54;
  }
  if ( *(_BYTE *)(a1 + 136) == 0 )
  {
    v18 = asc_180476638;
LABEL_54:
    sub_18002F7A0(v47, v18, 1607);
    goto LABEL_55;
  }
  v19 = -1;
  do
    ++v19;
  while ( v47[v19] != 0 );
  v20 = &v47[v19];
  v21 = -1;
  do
    ++v21;
  while ( *(_BYTE *)(a1 + v21 + 136) != 0 );
  if ( v21 == 12 )
  {
    v22 = 0;
    v23 = v20;
    v24 = (char *)(a1 + 136);
    do
    {
      ++v23;
      ++v22;
      *(v23 - 1) = *v24;
      if ( (v4 & 1) != 0 && v4 != 11 )
      {
        *v23 = 45;
        ++v22;
        ++v23;
      }
      ++v4;
      ++v24;
    }
    while ( v4 < 12 );
    v20[v22] = 0;
  }
  v25 = -1;
  do
    ++v25;
  while ( *(_BYTE *)(a1 + v25 + 136) != 0 );
  if ( v25 == 17 )
  {
    *(_BYTE *)(a1 + 150) = 45;
    *(_BYTE *)(a1 + 147) = 45;
    *(_BYTE *)(a1 + 144) = 45;
    *(_BYTE *)(a1 + 141) = 45;
    *(_BYTE *)(a1 + 138) = 45;
    sub_18002F7A0(v47, a1 + 136, 1607);
  }
  v8 |= 0x10u;
LABEL_55:
  if ( (a2 & 0x20) == 0 )
  {
    v27 = (char *)&unk_1804EE9F4;
    goto LABEL_62;
  }
  v26 = *(_DWORD *)(a1 + 200);
  if ( v26 == 0 )
  {
    v27 = asc_180476648;
LABEL_62:
    sub_18002F7A0(v47, v27, 1607);
    goto LABEL_63;
  }
  v28 = -1;
  do
    ++v28;
  while ( v47[v28] != 0 );
  snprintf(&v47[v28], 1606 - v28, "%lx", v26);
  v8 |= 0x20u;
LABEL_63:
  if ( (a2 & 0x40) == 0 )
  {
    v30 = (char *)&unk_1804EE9F5;
    goto LABEL_70;
  }
  v29 = *(_DWORD *)(a1 + 204);
  if ( v29 == 0 )
  {
    v30 = asc_180476658;
LABEL_70:
    sub_18002F7A0(v47, v30, 1607);
    goto LABEL_71;
  }
  v31 = -1;
  do
    ++v31;
  while ( v47[v31] != 0 );
  snprintf(&v47[v31], 1606 - v31, "%lx", v29);
  v8 |= 0x40u;
LABEL_71:
  if ( (a2 & 0x80u) == 0 )
  {
    v32 = (char *)&unk_1804EE9F6;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 208) != 0 )
    {
      sub_18002F7A0(v47, a1 + 208, 1607);
      v8 |= 0x80u;
      goto LABEL_77;
    }
    v32 = asc_180476668;
  }
  sub_18002F7A0(v47, v32, 1607);
LABEL_77:
  if ( (a2 & 0x100) == 0 )
  {
    v34 = (char *)&unk_1804EE9F7;
    goto LABEL_84;
  }
  v33 = *(_DWORD *)(a1 + 272);
  if ( v33 == 0 )
  {
    v34 = asc_180476678;
LABEL_84:
    sub_18002F7A0(v47, v34, 1607);
    goto LABEL_85;
  }
  v35 = -1;
  do
    ++v35;
  while ( v47[v35] != 0 );
  snprintf(&v47[v35], 1606 - v35, "%lx", v33);
  v8 |= 0x100u;
LABEL_85:
  if ( (a2 & 0x200) != 0 )
  {
    if ( *(_BYTE *)(a1 + 280) != 0 )
    {
      sub_18002F7A0(v47, a1 + 280, 1607);
      v8 |= 0x200u;
      goto LABEL_91;
    }
    v36 = asc_180476688;
  }
  else
  {
    v36 = (char *)&unk_1804EE9F8;
  }
  sub_18002F7A0(v47, v36, 1607);
LABEL_91:
  if ( (a2 & 0x400) == 0 )
  {
    v38 = (char *)&unk_1804EE9F9;
    goto LABEL_102;
  }
  v37 = *(_DWORD *)(a1 + 369);
  if ( v37 == 0 )
  {
    v38 = asc_180476698;
LABEL_102:
    sub_18002F7A0(v47, v38, 1607);
    goto LABEL_103;
  }
  if ( v4 < v37 )
  {
    v39 = (unsigned __int8 *)(v4 + a1 + 305);
    do
    {
      v40 = -1;
      do
        ++v40;
      while ( v47[v40] != 0 );
      snprintf(&v47[v40], 1606 - v40, "%02x", *v39);
      ++v4;
      ++v39;
    }
    while ( v4 < *(_DWORD *)(a1 + 369) );
    v5 = a3;
  }
  v8 |= 0x400u;
LABEL_103:
  if ( (a2 & 0x800) != 0 )
  {
    if ( *(_BYTE *)(a1 + 373) != 0 )
    {
      sub_18002F7A0(v47, a1 + 373, 1607);
      v8 |= 0x800u;
      goto LABEL_109;
    }
    v41 = asc_1804766B0;
  }
  else
  {
    v41 = (char *)&unk_1804EE9FA;
  }
  sub_18002F7A0(v47, v41, 1607);
LABEL_109:
  if ( (a2 & 0x1000) != 0 )
  {
    if ( *(_BYTE *)(a1 + 437) != 0 )
    {
      sub_18002F7A0(v47, a1 + 437, 1607);
      v8 |= 0x1000u;
      goto LABEL_115;
    }
    v42 = asc_1804766C0;
  }
  else
  {
    v42 = (char *)&unk_1804EE9FB;
  }
  sub_18002F7A0(v47, v42, 1607);
LABEL_115:
  if ( (a2 & 0x2000) != 0 )
  {
    if ( *(_BYTE *)(a1 + 1462) != 0 )
    {
      sub_18002F7A0(v47, a1 + 1462, 1607);
      v8 |= 0x2000u;
      goto LABEL_121;
    }
    v43 = asc_1804766D0;
  }
  else
  {
    v43 = (char *)&unk_1804EE9FC;
  }
  sub_18002F7A0(v47, v43, 1607);
LABEL_121:
  if ( v8 == 0 )
  {
    memset(a4, 0, 0x65u);
    return 151;
  }
  if ( v5 != 0 )
  {
    do
      ++v10;
    while ( v47[v10] != 0 );
    snprintf(&v47[v10], 1606 - v10, "%lx", v8);
  }
  sub_180028560(v47);
  if ( v5 == 0 )
  {
    memset(a4, 0, 0x65u);
    v44 = sub_18002C640(v47, v8);
    snprintf((char *const)a4, 0x64u, "%lx", v44);
    return 0;
  }
  if ( v5 != 1 )
    return 148;
  result = sub_18000B900((__int64)v47, (char *)a4);
  if ( (_DWORD)result == 0 )
    return 0;
  return result;
}
