__int64 __fastcall sub_18000CF10(__int64 a1, __int16 a2, int a3, void *a4)
{
  int v4; // r12d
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
  char *v17; // rdx
  __int64 v18; // rax
  char *v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rdx
  char *v22; // rcx
  char v23; // al
  __int64 v24; // rax
  int v25; // r9d
  char *v26; // rdx
  __int64 v27; // rax
  int v28; // r9d
  char *v29; // rdx
  __int64 v30; // rax
  char *v31; // rdx
  int v32; // r9d
  char *v33; // rdx
  __int64 v34; // rax
  char *v35; // rdx
  int v36; // eax
  char *v37; // rdx
  unsigned __int8 *v38; // rbx
  __int64 v39; // rax
  char *v40; // rdx
  char *v41; // rdx
  char *v42; // rdx
  int v43; // eax
  char v46[1616]; // [rsp+30h] [rbp-D0h] BYREF

  v4 = 0;
  v7 = 0;
  if ( a4 == nullptr )
    return 11;
  memset(a4, 0, 0x65u);
  if ( a1 == 0 )
    return 11;
  if ( (a2 & 0x3FFF) == 0 )
    return 147;
  memset(v46, 0, 0x647u);
  v9 = -1;
  if ( (a2 & 1) == 0 )
  {
    v10 = (char *)&unk_1804EEA2E;
    goto LABEL_13;
  }
  if ( *(_DWORD *)a1 == 0 )
  {
    v10 = asc_180476988;
LABEL_13:
    sub_18002F7A0(v46, v10, 1607);
    goto LABEL_14;
  }
  v11 = -1;
  do
    ++v11;
  while ( v46[v11] != 0 );
  snprintf(&v46[v11], 1606 - v11, "%lx", *(_DWORD *)a1);
  v7 = 1;
LABEL_14:
  if ( (a2 & 2) != 0 )
  {
    if ( *(_BYTE *)(a1 + 4) != 0 )
    {
      sub_18002F7A0(v46, a1 + 4, 1607);
      v7 |= 2u;
      goto LABEL_20;
    }
    v12 = asc_180476998;
  }
  else
  {
    v12 = (char *)&unk_1804EEA2F;
  }
  sub_18002F7A0(v46, v12, 1607);
LABEL_20:
  if ( (a2 & 4) == 0 )
  {
    v14 = (char *)&unk_1804EEA30;
    goto LABEL_27;
  }
  v13 = *(_DWORD *)(a1 + 68);
  if ( v13 == 0 )
  {
    v14 = asc_1804769A8;
LABEL_27:
    sub_18002F7A0(v46, v14, 1607);
    goto LABEL_28;
  }
  v15 = -1;
  do
    ++v15;
  while ( v46[v15] != 0 );
  snprintf(&v46[v15], 1606 - v15, "%lx", v13);
  v7 |= 4u;
LABEL_28:
  if ( (a2 & 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 72) != 0 )
    {
      sub_18002F7A0(v46, a1 + 72, 1607);
      v7 |= 8u;
      goto LABEL_34;
    }
    v16 = asc_1804769B8;
  }
  else
  {
    v16 = (char *)&unk_1804EEA31;
  }
  sub_18002F7A0(v46, v16, 1607);
LABEL_34:
  if ( (a2 & 0x10) == 0 )
  {
    v17 = (char *)&unk_1804EEA32;
    goto LABEL_54;
  }
  if ( *(_BYTE *)(a1 + 136) == 0 )
  {
    v17 = asc_1804769C8;
LABEL_54:
    sub_18002F7A0(v46, v17, 1607);
    goto LABEL_55;
  }
  v18 = -1;
  do
    ++v18;
  while ( v46[v18] != 0 );
  v19 = &v46[v18];
  v20 = -1;
  do
    ++v20;
  while ( *(_BYTE *)(a1 + v20 + 136) != 0 );
  if ( v20 == 17 )
  {
    v21 = 0;
    v22 = (char *)(a1 + 136);
    do
    {
      if ( *v22 == 45 || *v22 == 58 )
        ++v22;
      v23 = *v22;
      ++v21;
      ++v22;
      v19[v21 - 1] = v23;
    }
    while ( v21 < 12 );
    *(_WORD *)(v19 + 11) = 45;
    v19[8] = 45;
    v19[5] = 45;
    v19[2] = 45;
  }
  v24 = -1;
  do
    ++v24;
  while ( *(_BYTE *)(a1 + v24 + 136) != 0 );
  if ( v24 == 12 )
  {
    sub_18002F7A0(v46, a1 + 136, 1607);
    *(_WORD *)(v19 + 11) = 45;
    v19[8] = 45;
    v19[5] = 45;
    v19[2] = 45;
  }
  v7 |= 0x10u;
LABEL_55:
  if ( (a2 & 0x20) == 0 )
  {
    v26 = (char *)&unk_1804EEA33;
    goto LABEL_62;
  }
  v25 = *(_DWORD *)(a1 + 200);
  if ( v25 == 0 )
  {
    v26 = asc_1804769D8;
LABEL_62:
    sub_18002F7A0(v46, v26, 1607);
    goto LABEL_63;
  }
  v27 = -1;
  do
    ++v27;
  while ( v46[v27] != 0 );
  snprintf(&v46[v27], 1606 - v27, "%lx", v25);
  v7 |= 0x20u;
LABEL_63:
  if ( (a2 & 0x40) == 0 )
  {
    v29 = (char *)&unk_1804EEA34;
    goto LABEL_70;
  }
  v28 = *(_DWORD *)(a1 + 204);
  if ( v28 == 0 )
  {
    v29 = asc_1804769E8;
LABEL_70:
    sub_18002F7A0(v46, v29, 1607);
    goto LABEL_71;
  }
  v30 = -1;
  do
    ++v30;
  while ( v46[v30] != 0 );
  snprintf(&v46[v30], 1606 - v30, "%lx", v28);
  v7 |= 0x40u;
LABEL_71:
  if ( (a2 & 0x80u) == 0 )
  {
    v31 = (char *)&unk_1804EEA35;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 208) != 0 )
    {
      sub_18002F7A0(v46, a1 + 208, 1607);
      v7 |= 0x80u;
      goto LABEL_77;
    }
    v31 = asc_1804769F8;
  }
  sub_18002F7A0(v46, v31, 1607);
LABEL_77:
  if ( (a2 & 0x100) == 0 )
  {
    v33 = (char *)&unk_1804EEA36;
    goto LABEL_84;
  }
  v32 = *(_DWORD *)(a1 + 272);
  if ( v32 == 0 )
  {
    v33 = asc_180476A08;
LABEL_84:
    sub_18002F7A0(v46, v33, 1607);
    goto LABEL_85;
  }
  v34 = -1;
  do
    ++v34;
  while ( v46[v34] != 0 );
  snprintf(&v46[v34], 1606 - v34, "%lx", v32);
  v7 |= 0x100u;
LABEL_85:
  if ( (a2 & 0x200) != 0 )
  {
    if ( *(_BYTE *)(a1 + 280) != 0 )
    {
      sub_18002F7A0(v46, a1 + 280, 1607);
      v7 |= 0x200u;
      goto LABEL_91;
    }
    v35 = asc_180476A58;
  }
  else
  {
    v35 = (char *)&unk_1804EEA37;
  }
  sub_18002F7A0(v46, v35, 1607);
LABEL_91:
  if ( (a2 & 0x400) == 0 )
  {
    v37 = (char *)&unk_1804EEA38;
    goto LABEL_101;
  }
  v36 = *(_DWORD *)(a1 + 369);
  if ( v36 == 0 )
  {
    v37 = asc_180476A78;
LABEL_101:
    sub_18002F7A0(v46, v37, 1607);
    goto LABEL_102;
  }
  if ( v36 > 0 )
  {
    v38 = (unsigned __int8 *)(a1 + 305);
    do
    {
      v39 = -1;
      do
        ++v39;
      while ( v46[v39] != 0 );
      snprintf(&v46[v39], 1606 - v39, "%02x", *v38);
      ++v4;
      ++v38;
    }
    while ( v4 < *(_DWORD *)(a1 + 369) );
  }
  v7 |= 0x400u;
LABEL_102:
  if ( (a2 & 0x800) != 0 )
  {
    if ( *(_BYTE *)(a1 + 373) != 0 )
    {
      sub_18002F7A0(v46, a1 + 373, 1607);
      v7 |= 0x800u;
      goto LABEL_108;
    }
    v40 = asc_180476A90;
  }
  else
  {
    v40 = (char *)&unk_1804EEA39;
  }
  sub_18002F7A0(v46, v40, 1607);
LABEL_108:
  if ( (a2 & 0x1000) != 0 )
  {
    if ( *(_BYTE *)(a1 + 437) != 0 )
    {
      sub_18002F7A0(v46, a1 + 437, 1607);
      v7 |= 0x1000u;
      goto LABEL_114;
    }
    v41 = asc_180476AA0;
  }
  else
  {
    v41 = (char *)&unk_1804EEA3A;
  }
  sub_18002F7A0(v46, v41, 1607);
LABEL_114:
  if ( (a2 & 0x2000) != 0 )
  {
    if ( *(_BYTE *)(a1 + 1462) != 0 )
    {
      sub_18002F7A0(v46, a1 + 1462, 1607);
      v7 |= 0x2000u;
      goto LABEL_120;
    }
    v42 = asc_180476AB0;
  }
  else
  {
    v42 = (char *)&unk_1804EEA3B;
  }
  sub_18002F7A0(v46, v42, 1607);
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
    while ( v46[v9] != 0 );
    snprintf(&v46[v9], 1606 - v9, "%lx", v7);
  }
  sub_180028560(v46);
  if ( a3 == 0 )
  {
    memset(a4, 0, 0x65u);
    v43 = sub_18002C640(v46, v7);
    snprintf((char *const)a4, 0x64u, "%lx", v43);
    return 0;
  }
  if ( a3 != 1 )
    return 148;
  result = sub_18000B900((__int64)v46, (char *)a4);
  if ( (_DWORD)result == 0 )
    return 0;
  return result;
}
