__int64 __fastcall sub_18000C850(__int64 a1, __int16 a2, int a3, void *a4)
{
  int v4; // r12d
  unsigned int v7; // edi
  __int64 result; // rax
  __int64 v9; // rbx
  char *v10; // rdx
  __int64 v11; // rax
  char *v12; // rdx
  int v13; // r9d
  char *v14; // rdx
  __int64 v15; // rax
  char *v16; // rdx
  char *v17; // rdx
  __int64 v18; // rax
  char *v19; // rsi
  __int64 v20; // rax
  int v21; // r8d
  int v22; // edx
  char *v23; // rcx
  char *v24; // r9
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
  unsigned __int8 *v39; // rsi
  __int64 v40; // rax
  char *v41; // rdx
  char *v42; // rdx
  char *v43; // rdx
  int v44; // eax
  char v47[1616]; // [rsp+30h] [rbp-D0h] BYREF

  v4 = 0;
  v7 = 0;
  if ( a4 == nullptr )
    return 11;
  memset(a4, 0, 0x65u);
  if ( a1 == 0 )
    return 11;
  if ( (a2 & 0x3FFF) == 0 )
    return 147;
  memset(v47, 0, 0x647u);
  v9 = -1;
  if ( (a2 & 1) == 0 )
  {
    v10 = (char *)&unk_1804EEA14;
    goto LABEL_13;
  }
  if ( *(_DWORD *)a1 == 0 )
  {
    v10 = asc_180476858;
LABEL_13:
    sub_18002F7A0(v47, v10, 1607);
    goto LABEL_14;
  }
  v11 = -1;
  do
    ++v11;
  while ( v47[v11] != 0 );
  snprintf(&v47[v11], 1606 - v11, "%lx", *(_DWORD *)a1);
  v7 = 1;
LABEL_14:
  if ( (a2 & 2) != 0 )
  {
    if ( *(_BYTE *)(a1 + 4) != 0 )
    {
      sub_18002F7A0(v47, a1 + 4, 1607);
      v7 |= 2u;
      goto LABEL_20;
    }
    v12 = asc_180476868;
  }
  else
  {
    v12 = (char *)&unk_1804EEA15;
  }
  sub_18002F7A0(v47, v12, 1607);
LABEL_20:
  if ( (a2 & 4) == 0 )
  {
    v14 = (char *)&unk_1804EEA16;
    goto LABEL_27;
  }
  v13 = *(_DWORD *)(a1 + 68);
  if ( v13 == 0 )
  {
    v14 = asc_180476880;
LABEL_27:
    sub_18002F7A0(v47, v14, 1607);
    goto LABEL_28;
  }
  v15 = -1;
  do
    ++v15;
  while ( v47[v15] != 0 );
  snprintf(&v47[v15], 1606 - v15, "%lx", v13);
  v7 |= 4u;
LABEL_28:
  if ( (a2 & 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 72) != 0 )
    {
      sub_18002F7A0(v47, a1 + 72, 1607);
      v7 |= 8u;
      goto LABEL_34;
    }
    v16 = asc_180476890;
  }
  else
  {
    v16 = (char *)&unk_1804EEA17;
  }
  sub_18002F7A0(v47, v16, 1607);
LABEL_34:
  if ( (a2 & 0x10) == 0 )
  {
    v17 = (char *)&unk_1804EEA24;
    goto LABEL_54;
  }
  if ( *(_BYTE *)(a1 + 136) == 0 )
  {
    v17 = asc_1804768A0;
LABEL_54:
    sub_18002F7A0(v47, v17, 1607);
    goto LABEL_55;
  }
  v18 = -1;
  do
    ++v18;
  while ( v47[v18] != 0 );
  v19 = &v47[v18];
  v20 = -1;
  do
    ++v20;
  while ( *(_BYTE *)(a1 + v20 + 136) != 0 );
  if ( v20 == 12 )
  {
    v21 = 0;
    v22 = 0;
    v23 = v19;
    v24 = (char *)(a1 + 136);
    do
    {
      ++v23;
      ++v21;
      *(v23 - 1) = *v24;
      if ( (v22 & 1) != 0 && v22 != 11 )
      {
        *v23 = 58;
        ++v21;
        ++v23;
      }
      ++v22;
      ++v24;
    }
    while ( v22 < 12 );
    v19[v21] = 0;
  }
  v25 = -1;
  do
    ++v25;
  while ( *(_BYTE *)(a1 + v25 + 136) != 0 );
  if ( v25 == 17 )
  {
    sub_18002F7A0(v47, a1 + 136, 1607);
    v19[14] = 58;
    v19[11] = 58;
    v19[8] = 58;
    v19[5] = 58;
    v19[2] = 58;
    v19[17] = 0;
  }
  v7 |= 0x10u;
LABEL_55:
  if ( (a2 & 0x20) == 0 )
  {
    v27 = (char *)&unk_1804EEA25;
    goto LABEL_62;
  }
  v26 = *(_DWORD *)(a1 + 200);
  if ( v26 == 0 )
  {
    v27 = asc_1804768B0;
LABEL_62:
    sub_18002F7A0(v47, v27, 1607);
    goto LABEL_63;
  }
  v28 = -1;
  do
    ++v28;
  while ( v47[v28] != 0 );
  snprintf(&v47[v28], 1606 - v28, "%lx", v26);
  v7 |= 0x20u;
LABEL_63:
  if ( (a2 & 0x40) == 0 )
  {
    v30 = (char *)&unk_1804EEA26;
    goto LABEL_70;
  }
  v29 = *(_DWORD *)(a1 + 204);
  if ( v29 == 0 )
  {
    v30 = asc_1804768C0;
LABEL_70:
    sub_18002F7A0(v47, v30, 1607);
    goto LABEL_71;
  }
  v31 = -1;
  do
    ++v31;
  while ( v47[v31] != 0 );
  snprintf(&v47[v31], 1606 - v31, "%lx", v29);
  v7 |= 0x40u;
LABEL_71:
  if ( (a2 & 0x80u) == 0 )
  {
    v32 = (char *)&unk_1804EEA27;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 208) != 0 )
    {
      sub_18002F7A0(v47, a1 + 208, 1607);
      v7 |= 0x80u;
      goto LABEL_77;
    }
    v32 = asc_1804768E0;
  }
  sub_18002F7A0(v47, v32, 1607);
LABEL_77:
  if ( (a2 & 0x100) == 0 )
  {
    v34 = (char *)&unk_1804EEA28;
    goto LABEL_84;
  }
  v33 = *(_DWORD *)(a1 + 272);
  if ( v33 == 0 )
  {
    v34 = asc_1804768F0;
LABEL_84:
    sub_18002F7A0(v47, v34, 1607);
    goto LABEL_85;
  }
  v35 = -1;
  do
    ++v35;
  while ( v47[v35] != 0 );
  snprintf(&v47[v35], 1606 - v35, "%lx", v33);
  v7 |= 0x100u;
LABEL_85:
  if ( (a2 & 0x200) != 0 )
  {
    if ( *(_BYTE *)(a1 + 280) != 0 )
    {
      sub_18002F7A0(v47, a1 + 280, 1607);
      v7 |= 0x200u;
      goto LABEL_91;
    }
    v36 = asc_180476910;
  }
  else
  {
    v36 = (char *)&unk_1804EEA29;
  }
  sub_18002F7A0(v47, v36, 1607);
LABEL_91:
  if ( (a2 & 0x400) == 0 )
  {
    v38 = (char *)&unk_1804EEA2A;
    goto LABEL_101;
  }
  v37 = *(_DWORD *)(a1 + 369);
  if ( v37 == 0 )
  {
    v38 = asc_180476920;
LABEL_101:
    sub_18002F7A0(v47, v38, 1607);
    goto LABEL_102;
  }
  if ( v37 > 0 )
  {
    v39 = (unsigned __int8 *)(a1 + 305);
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
  }
  v7 |= 0x400u;
LABEL_102:
  if ( (a2 & 0x800) != 0 )
  {
    if ( *(_BYTE *)(a1 + 373) != 0 )
    {
      sub_18002F7A0(v47, a1 + 373, 1607);
      v7 |= 0x800u;
      goto LABEL_108;
    }
    v41 = asc_180476938;
  }
  else
  {
    v41 = (char *)&unk_1804EEA2B;
  }
  sub_18002F7A0(v47, v41, 1607);
LABEL_108:
  if ( (a2 & 0x1000) != 0 )
  {
    if ( *(_BYTE *)(a1 + 437) != 0 )
    {
      sub_18002F7A0(v47, a1 + 437, 1607);
      v7 |= 0x1000u;
      goto LABEL_114;
    }
    v42 = asc_180476948;
  }
  else
  {
    v42 = (char *)&unk_1804EEA2C;
  }
  sub_18002F7A0(v47, v42, 1607);
LABEL_114:
  if ( (a2 & 0x2000) != 0 )
  {
    if ( *(_BYTE *)(a1 + 1462) != 0 )
    {
      sub_18002F7A0(v47, a1 + 1462, 1607);
      v7 |= 0x2000u;
      goto LABEL_120;
    }
    v43 = asc_180476958;
  }
  else
  {
    v43 = (char *)&unk_1804EEA2D;
  }
  sub_18002F7A0(v47, v43, 1607);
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
    while ( v47[v9] != 0 );
    snprintf(&v47[v9], 1606 - v9, "%lx", v7);
  }
  sub_180028560(v47);
  if ( a3 == 0 )
  {
    memset(a4, 0, 0x65u);
    v44 = sub_18002C640(v47, v7);
    snprintf((char *const)a4, 0x64u, "%lx", v44);
    return 0;
  }
  if ( a3 != 1 )
    return 148;
  result = sub_18000B900((__int64)v47, (char *)a4);
  if ( (_DWORD)result == 0 )
    return 0;
  return result;
}
