__int64 __fastcall sub_18000C1D0(__int64 a1, __int16 a2, int a3, void *a4)
{
  int v4; // r13d
  unsigned int v7; // esi
  __int64 result; // rax
  __int64 v9; // rdi
  char *v10; // rdx
  __int64 v11; // rax
  char *v12; // rdx
  int v13; // r9d
  char *v14; // rdx
  __int64 v15; // rax
  char *v16; // rdx
  char *v17; // rbx
  char *v18; // rdx
  __int64 v19; // rax
  char *v20; // r15
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // edx
  char *v24; // rcx
  __int64 v25; // r8
  char v26; // al
  int v27; // r9d
  char *v28; // rdx
  __int64 v29; // rax
  int v30; // r9d
  char *v31; // rdx
  __int64 v32; // rax
  char *v33; // rdx
  int v34; // r9d
  char *v35; // rdx
  __int64 v36; // rax
  char *v37; // rdx
  int v38; // eax
  char *v39; // rdx
  unsigned __int8 *v40; // rbx
  __int64 v41; // rax
  char *v42; // rdx
  char *v43; // rdx
  char *v44; // rdx
  int v45; // eax
  char v48[1616]; // [rsp+30h] [rbp-D0h] BYREF

  v4 = 0;
  v7 = 0;
  if ( a4 == nullptr )
    return 11;
  memset(a4, 0, 0x65u);
  if ( a1 == 0 )
    return 11;
  if ( (a2 & 0x3FFF) == 0 )
    return 147;
  memset(v48, 0, 0x647u);
  v9 = -1;
  if ( (a2 & 1) == 0 )
  {
    v10 = (char *)&unk_1804EE9FD;
    goto LABEL_13;
  }
  if ( *(_DWORD *)a1 == 0 )
  {
    v10 = asc_1804766E0;
LABEL_13:
    sub_18002F7A0(v48, v10, 1607);
    goto LABEL_14;
  }
  v11 = -1;
  do
    ++v11;
  while ( v48[v11] != 0 );
  snprintf(&v48[v11], 1606 - v11, "%lx", *(_DWORD *)a1);
  v7 = 1;
LABEL_14:
  if ( (a2 & 2) != 0 )
  {
    if ( *(_BYTE *)(a1 + 4) != 0 )
    {
      sub_18002F7A0(v48, a1 + 4, 1607);
      v7 |= 2u;
      goto LABEL_20;
    }
    v12 = asc_1804766F0;
  }
  else
  {
    v12 = (char *)&unk_1804EE9FE;
  }
  sub_18002F7A0(v48, v12, 1607);
LABEL_20:
  if ( (a2 & 4) == 0 )
  {
    v14 = (char *)&unk_1804EE9FF;
    goto LABEL_27;
  }
  v13 = *(_DWORD *)(a1 + 68);
  if ( v13 == 0 )
  {
    v14 = asc_180476708;
LABEL_27:
    sub_18002F7A0(v48, v14, 1607);
    goto LABEL_28;
  }
  v15 = -1;
  do
    ++v15;
  while ( v48[v15] != 0 );
  snprintf(&v48[v15], 1606 - v15, "%lx", v13);
  v7 |= 4u;
LABEL_28:
  if ( (a2 & 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 72) != 0 )
    {
      sub_18002F7A0(v48, a1 + 72, 1607);
      v7 |= 8u;
      goto LABEL_34;
    }
    v16 = asc_180476718;
  }
  else
  {
    v16 = (char *)&unk_1804EEA04;
  }
  sub_18002F7A0(v48, v16, 1607);
LABEL_34:
  if ( (a2 & 0x10) == 0 )
  {
    v18 = (char *)&unk_1804EEA05;
    goto LABEL_54;
  }
  v17 = (char *)(a1 + 136);
  if ( *(_BYTE *)(a1 + 136) == 0 )
  {
    v18 = asc_180476728;
LABEL_54:
    sub_18002F7A0(v48, v18, 1607);
    goto LABEL_55;
  }
  v19 = -1;
  do
    ++v19;
  while ( v48[v19] != 0 );
  v20 = &v48[v19];
  v21 = -1;
  do
    ++v21;
  while ( v17[v21] != 0 );
  if ( v21 == 12 )
    sub_18002F7A0(v48, a1 + 136, 1607);
  v22 = -1;
  do
    ++v22;
  while ( v17[v22] != 0 );
  if ( v22 == 17 )
  {
    v23 = 0;
    v24 = v20;
    v25 = 17;
    v4 = 17;
    do
    {
      v26 = *v17;
      if ( *v17 != 58 && v26 != 45 )
      {
        *v24 = v26;
        ++v23;
        ++v24;
      }
      ++v17;
      --v25;
    }
    while ( v25 != 0 );
    v20[v23] = 0;
  }
  v7 |= 0x10u;
LABEL_55:
  if ( (a2 & 0x20) == 0 )
  {
    v28 = (char *)&unk_1804EEA06;
    goto LABEL_62;
  }
  v27 = *(_DWORD *)(a1 + 200);
  if ( v27 == 0 )
  {
    v28 = asc_180476740;
LABEL_62:
    sub_18002F7A0(v48, v28, 1607);
    goto LABEL_63;
  }
  v29 = -1;
  do
    ++v29;
  while ( v48[v29] != 0 );
  snprintf(&v48[v29], 1606 - v29, "%lx", v27);
  v7 |= 0x20u;
LABEL_63:
  if ( (a2 & 0x40) == 0 )
  {
    v31 = (char *)&unk_1804EEA07;
    goto LABEL_70;
  }
  v30 = *(_DWORD *)(a1 + 204);
  if ( v30 == 0 )
  {
    v31 = asc_180476750;
LABEL_70:
    sub_18002F7A0(v48, v31, 1607);
    goto LABEL_71;
  }
  v32 = -1;
  do
    ++v32;
  while ( v48[v32] != 0 );
  snprintf(&v48[v32], 1606 - v32, "%lx", v30);
  v7 |= 0x40u;
LABEL_71:
  if ( (a2 & 0x80u) == 0 )
  {
    v33 = (char *)&unk_1804EEA08;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 208) != 0 )
    {
      sub_18002F7A0(v48, a1 + 208, 1607);
      v7 |= 0x80u;
      goto LABEL_77;
    }
    v33 = asc_180476760;
  }
  sub_18002F7A0(v48, v33, 1607);
LABEL_77:
  if ( (a2 & 0x100) == 0 )
  {
    v35 = (char *)&unk_1804EEA09;
    goto LABEL_84;
  }
  v34 = *(_DWORD *)(a1 + 272);
  if ( v34 == 0 )
  {
    v35 = asc_180476778;
LABEL_84:
    sub_18002F7A0(v48, v35, 1607);
    goto LABEL_85;
  }
  v36 = -1;
  do
    ++v36;
  while ( v48[v36] != 0 );
  snprintf(&v48[v36], 1606 - v36, "%lx", v34);
  v7 |= 0x100u;
LABEL_85:
  if ( (a2 & 0x200) != 0 )
  {
    if ( *(_BYTE *)(a1 + 280) != 0 )
    {
      sub_18002F7A0(v48, a1 + 280, 1607);
      v7 |= 0x200u;
      goto LABEL_91;
    }
    v37 = asc_180476788;
  }
  else
  {
    v37 = (char *)&unk_1804EEA0A;
  }
  sub_18002F7A0(v48, v37, 1607);
LABEL_91:
  if ( (a2 & 0x400) == 0 )
  {
    v39 = (char *)&unk_1804EEA0C;
    goto LABEL_101;
  }
  v38 = *(_DWORD *)(a1 + 369);
  if ( v38 == 0 )
  {
    v39 = asc_180476798;
LABEL_101:
    sub_18002F7A0(v48, v39, 1607);
    goto LABEL_102;
  }
  if ( v4 < v38 )
  {
    v40 = (unsigned __int8 *)(v4 + a1 + 305);
    do
    {
      v41 = -1;
      do
        ++v41;
      while ( v48[v41] != 0 );
      snprintf(&v48[v41], 1606 - v41, "%02x", *v40);
      ++v4;
      ++v40;
    }
    while ( v4 < *(_DWORD *)(a1 + 369) );
  }
  v7 |= 0x400u;
LABEL_102:
  if ( (a2 & 0x800) != 0 )
  {
    if ( *(_BYTE *)(a1 + 373) != 0 )
    {
      sub_18002F7A0(v48, a1 + 373, 1607);
      v7 |= 0x800u;
      goto LABEL_108;
    }
    v42 = asc_1804767B0;
  }
  else
  {
    v42 = (char *)&unk_1804EEA0D;
  }
  sub_18002F7A0(v48, v42, 1607);
LABEL_108:
  if ( (a2 & 0x1000) != 0 )
  {
    if ( *(_BYTE *)(a1 + 437) != 0 )
    {
      sub_18002F7A0(v48, a1 + 437, 1607);
      v7 |= 0x1000u;
      goto LABEL_114;
    }
    v43 = asc_1804767C0;
  }
  else
  {
    v43 = (char *)&unk_1804EEA0E;
  }
  sub_18002F7A0(v48, v43, 1607);
LABEL_114:
  if ( (a2 & 0x2000) != 0 )
  {
    if ( *(_BYTE *)(a1 + 1462) != 0 )
    {
      sub_18002F7A0(v48, a1 + 1462, 1607);
      v7 |= 0x2000u;
      goto LABEL_120;
    }
    v44 = asc_180476818;
  }
  else
  {
    v44 = (char *)&unk_1804EEA0F;
  }
  sub_18002F7A0(v48, v44, 1607);
LABEL_120:
  if ( v7 == 0 )
  {
    memset(a4, 0, 0x65u);
    return 151;
  }
  if ( a3 != 0 )
  {
    do
      ++v9;
    while ( v48[v9] != 0 );
    snprintf(&v48[v9], 1606 - v9, "%lx", v7);
  }
  sub_180028560(v48);
  if ( a3 == 0 )
  {
    memset(a4, 0, 0x65u);
    v45 = sub_18002C640(v48, v7);
    snprintf((char *const)a4, 0x64u, "%lx", v45);
    return 0;
  }
  if ( a3 != 1 )
    return 148;
  result = sub_18000B900((__int64)v48, (char *)a4);
  if ( (_DWORD)result == 0 )
    return 0;
  return result;
}
