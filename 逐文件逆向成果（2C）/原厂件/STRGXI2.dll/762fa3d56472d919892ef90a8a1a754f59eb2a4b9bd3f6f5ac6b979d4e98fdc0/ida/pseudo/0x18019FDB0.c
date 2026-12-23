__int64 __fastcall sub_18019FDB0(__int64 a1, unsigned int a2, int a3, _BYTE *a4)
{
  int v4; // r13d
  int v6; // r15d
  unsigned int v9; // esi
  __int64 result; // rax
  __int64 v11; // rdi
  char *v12; // rdx
  __int64 v13; // rax
  char *v14; // rdx
  int v15; // r9d
  char *v16; // rdx
  __int64 v17; // rax
  char *v18; // rdx
  char *v19; // rbx
  __int64 v20; // rax
  char *v21; // r15
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // edx
  char *v25; // rcx
  __int64 v26; // r8
  char v27; // al
  int v28; // r9d
  char *v29; // rdx
  __int64 v30; // rax
  int v31; // r9d
  char *v32; // rdx
  __int64 v33; // rax
  char *v34; // rdx
  int v35; // r9d
  char *v36; // rdx
  __int64 v37; // rax
  char *v38; // rdx
  int v39; // eax
  char *v40; // rdx
  unsigned __int8 *v41; // rbx
  __int64 v42; // rax
  char *v43; // rdx
  char *v44; // rdx
  char *v45; // rdx
  int v46; // eax
  _BYTE v49[240]; // [rsp+30h] [rbp-D0h] BYREF
  char v50[1616]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 0;
  v6 = a3;
  v9 = 0;
  if ( a4 == nullptr )
    return 11;
  memset(a4, 0, 0x65u);
  if ( a1 == 0 )
    return 11;
  memset(v49, 0, 0xEEu);
  if ( v6 == 2 )
  {
    result = sub_1801A90B0(a1, v49);
    if ( (_DWORD)result == 0 )
      return ((__int64 (__fastcall *)(_BYTE *, _QWORD, __int64, _BYTE *, int, _DWORD))sub_1801A4570)(
               v49,
               a2,
               2,
               a4,
               a3,
               (_DWORD)a4);
    return result;
  }
  if ( (a2 & 0x3FFF) == 0 )
    return 147;
  memset(v50, 0, 0x647u);
  v11 = -1;
  if ( (a2 & 1) == 0 )
  {
    v12 = (char *)&unk_1805589F2;
    goto LABEL_16;
  }
  if ( *(_DWORD *)a1 == 0 )
  {
    v12 = asc_1804DA700;
LABEL_16:
    sub_18019E4B0(v50, v12, 1607);
    goto LABEL_17;
  }
  v13 = -1;
  do
    ++v13;
  while ( v50[v13] != 0 );
  snprintf(&v50[v13], 1606 - v13, "%lx", *(_DWORD *)a1);
  v9 = 1;
LABEL_17:
  if ( (a2 & 2) != 0 )
  {
    if ( *(_BYTE *)(a1 + 4) != 0 )
    {
      sub_18019E4B0(v50, (_BYTE *)(a1 + 4), 1607);
      v9 |= 2u;
      goto LABEL_23;
    }
    v14 = asc_1804DA710;
  }
  else
  {
    v14 = (char *)&unk_1805589F3;
  }
  sub_18019E4B0(v50, v14, 1607);
LABEL_23:
  if ( (a2 & 4) == 0 )
  {
    v16 = (char *)&unk_1805589F8;
    goto LABEL_30;
  }
  v15 = *(_DWORD *)(a1 + 68);
  if ( v15 == 0 )
  {
    v16 = asc_1804DA720;
LABEL_30:
    sub_18019E4B0(v50, v16, 1607);
    goto LABEL_31;
  }
  v17 = -1;
  do
    ++v17;
  while ( v50[v17] != 0 );
  snprintf(&v50[v17], 1606 - v17, "%lx", v15);
  v9 |= 4u;
LABEL_31:
  if ( (a2 & 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 72) != 0 )
    {
      sub_18019E4B0(v50, (_BYTE *)(a1 + 72), 1607);
      v9 |= 8u;
      goto LABEL_37;
    }
    v18 = asc_1804DA730;
  }
  else
  {
    v18 = (char *)&unk_1805589F9;
  }
  sub_18019E4B0(v50, v18, 1607);
LABEL_37:
  if ( (a2 & 0x10) != 0 )
  {
    v19 = (char *)(a1 + 136);
    if ( *(_BYTE *)(a1 + 136) != 0 )
    {
      v20 = -1;
      do
        ++v20;
      while ( v50[v20] != 0 );
      v21 = &v50[v20];
      v22 = -1;
      do
        ++v22;
      while ( v19[v22] != 0 );
      if ( v22 == 12 )
        sub_18019E4B0(v50, (_BYTE *)(a1 + 136), 1607);
      v23 = -1;
      do
        ++v23;
      while ( v19[v23] != 0 );
      if ( v23 == 17 )
      {
        v24 = 0;
        v25 = v21;
        v26 = 17;
        v4 = 17;
        do
        {
          v27 = *v19;
          if ( *v19 != 58 && v27 != 45 )
          {
            *v25 = v27;
            ++v24;
            ++v25;
          }
          ++v19;
          --v26;
        }
        while ( v26 != 0 );
        v21[v24] = 0;
      }
      v6 = a3;
      v9 |= 0x10u;
    }
    else
    {
      sub_18019E4B0(v50, asc_1804DA740, 1607);
    }
  }
  else
  {
    sub_18019E4B0(v50, &unk_1805589FB, 1607);
  }
  if ( (a2 & 0x20) == 0 )
  {
    v29 = (char *)&unk_180558A00;
    goto LABEL_64;
  }
  v28 = *(_DWORD *)(a1 + 200);
  if ( v28 == 0 )
  {
    v29 = asc_1804DA750;
LABEL_64:
    sub_18019E4B0(v50, v29, 1607);
    goto LABEL_65;
  }
  v30 = -1;
  do
    ++v30;
  while ( v50[v30] != 0 );
  snprintf(&v50[v30], 1606 - v30, "%lx", v28);
  v9 |= 0x20u;
LABEL_65:
  if ( (a2 & 0x40) == 0 )
  {
    v32 = (char *)&unk_180558A01;
    goto LABEL_72;
  }
  v31 = *(_DWORD *)(a1 + 204);
  if ( v31 == 0 )
  {
    v32 = asc_1804DA760;
LABEL_72:
    sub_18019E4B0(v50, v32, 1607);
    goto LABEL_73;
  }
  v33 = -1;
  do
    ++v33;
  while ( v50[v33] != 0 );
  snprintf(&v50[v33], 1606 - v33, "%lx", v31);
  v9 |= 0x40u;
LABEL_73:
  if ( (a2 & 0x80u) == 0 )
  {
    v34 = (char *)&unk_180558A02;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 208) != 0 )
    {
      sub_18019E4B0(v50, (_BYTE *)(a1 + 208), 1607);
      v9 |= 0x80u;
      goto LABEL_79;
    }
    v34 = asc_1804DA770;
  }
  sub_18019E4B0(v50, v34, 1607);
LABEL_79:
  if ( (a2 & 0x100) == 0 )
  {
    v36 = (char *)&unk_180558A03;
    goto LABEL_86;
  }
  v35 = *(_DWORD *)(a1 + 272);
  if ( v35 == 0 )
  {
    v36 = asc_1804DA790;
LABEL_86:
    sub_18019E4B0(v50, v36, 1607);
    goto LABEL_87;
  }
  v37 = -1;
  do
    ++v37;
  while ( v50[v37] != 0 );
  snprintf(&v50[v37], 1606 - v37, "%lx", v35);
  v9 |= 0x100u;
LABEL_87:
  if ( (a2 & 0x200) != 0 )
  {
    if ( *(_BYTE *)(a1 + 280) != 0 )
    {
      sub_18019E4B0(v50, (_BYTE *)(a1 + 280), 1607);
      v9 |= 0x200u;
      goto LABEL_93;
    }
    v38 = asc_1804DA7B0;
  }
  else
  {
    v38 = (char *)&unk_180558A04;
  }
  sub_18019E4B0(v50, v38, 1607);
LABEL_93:
  if ( (a2 & 0x400) == 0 )
  {
    v40 = (char *)&unk_180558A05;
    goto LABEL_104;
  }
  v39 = *(_DWORD *)(a1 + 369);
  if ( v39 == 0 )
  {
    v40 = asc_1804DA7C0;
LABEL_104:
    sub_18019E4B0(v50, v40, 1607);
    goto LABEL_105;
  }
  if ( v4 < v39 )
  {
    v41 = (unsigned __int8 *)(v4 + a1 + 305);
    do
    {
      v42 = -1;
      do
        ++v42;
      while ( v50[v42] != 0 );
      snprintf(&v50[v42], 1606 - v42, "%02x", *v41);
      ++v4;
      ++v41;
    }
    while ( v4 < *(_DWORD *)(a1 + 369) );
    v6 = a3;
  }
  v9 |= 0x400u;
LABEL_105:
  if ( (a2 & 0x800) != 0 )
  {
    if ( *(_BYTE *)(a1 + 373) != 0 )
    {
      sub_18019E4B0(v50, (_BYTE *)(a1 + 373), 1607);
      v9 |= 0x800u;
      goto LABEL_111;
    }
    v43 = asc_1804DA7D8;
  }
  else
  {
    v43 = (char *)&unk_180558A06;
  }
  sub_18019E4B0(v50, v43, 1607);
LABEL_111:
  if ( (a2 & 0x1000) != 0 )
  {
    if ( *(_BYTE *)(a1 + 437) != 0 )
    {
      sub_18019E4B0(v50, (_BYTE *)(a1 + 437), 1607);
      v9 |= 0x1000u;
      goto LABEL_117;
    }
    v44 = asc_1804DA7E8;
  }
  else
  {
    v44 = (char *)&unk_180558A07;
  }
  sub_18019E4B0(v50, v44, 1607);
LABEL_117:
  if ( (a2 & 0x2000) != 0 )
  {
    if ( *(_BYTE *)(a1 + 1462) != 0 )
    {
      sub_18019E4B0(v50, (_BYTE *)(a1 + 1462), 1607);
      v9 |= 0x2000u;
      goto LABEL_123;
    }
    v45 = asc_1804DA7F8;
  }
  else
  {
    v45 = (char *)&unk_180558A08;
  }
  sub_18019E4B0(v50, v45, 1607);
LABEL_123:
  if ( v9 == 0 )
  {
    memset(a4, 0, 0x65u);
    return 151;
  }
  if ( v6 != 0 )
  {
    do
      ++v11;
    while ( v50[v11] != 0 );
    snprintf(&v50[v11], 1606 - v11, "%lx", v9);
  }
  sub_1801AC100(v50);
  if ( v6 == 0 )
  {
    memset(a4, 0, 0x65u);
    v46 = sub_180194E50(v50, v9);
    snprintf(a4, 0x64u, "%lx", v46);
    return 0;
  }
  if ( v6 != 1 )
    return 148;
  result = sub_18019F4E0((__int64)v50, a4, 1);
  if ( (_DWORD)result == 0 )
    return 0;
  return result;
}
