__int64 __fastcall sub_18019F6D0(__int64 a1, unsigned int a2, int a3, _BYTE *a4)
{
  int v4; // ebx
  _BYTE *v5; // r15
  int v6; // r13d
  unsigned int v8; // esi
  __int64 result; // rax
  __int64 v11; // rdi
  char *v12; // rdx
  __int64 v13; // rax
  char *v14; // rdx
  int v15; // r9d
  char *v16; // rdx
  __int64 v17; // rax
  char *v18; // rdx
  char *v19; // rdx
  __int64 v20; // rax
  char *v21; // r10
  __int64 v22; // rax
  int v23; // edx
  char *v24; // rcx
  char *v25; // r8
  __int64 v26; // rax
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
  unsigned __int8 *v40; // r15
  __int64 v41; // rax
  char *v42; // rdx
  char *v43; // rdx
  char *v44; // rdx
  int v45; // eax
  _BYTE v48[240]; // [rsp+30h] [rbp-D0h] BYREF
  char v49[1616]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 0;
  v5 = a4;
  v6 = a3;
  v8 = 0;
  if ( a4 == nullptr )
    return 11;
  memset(a4, 0, 0x65u);
  if ( a1 == 0 )
    return 11;
  memset(v48, 0, 0xEEu);
  if ( v6 == 2 )
  {
    result = sub_1801A90B0(a1, v48);
    if ( (_DWORD)result == 0 )
      return ((__int64 (__fastcall *)(_BYTE *, _QWORD, __int64, _BYTE *, int, _DWORD))sub_1801A4570)(
               v48,
               a2,
               2,
               v5,
               a3,
               (_DWORD)a4);
    return result;
  }
  if ( (a2 & 0x3FFF) == 0 )
    return 147;
  memset(v49, 0, 0x647u);
  v11 = -1;
  if ( (a2 & 1) == 0 )
  {
    v12 = (char *)&unk_180558A3F;
    goto LABEL_16;
  }
  if ( *(_DWORD *)a1 == 0 )
  {
    v12 = asc_1804DAF78;
LABEL_16:
    sub_18019E4B0(v49, v12, 1607);
    goto LABEL_17;
  }
  v13 = -1;
  do
    ++v13;
  while ( v49[v13] != 0 );
  snprintf(&v49[v13], 1606 - v13, "%lx", *(_DWORD *)a1);
  v8 = 1;
LABEL_17:
  if ( (a2 & 2) != 0 )
  {
    if ( *(_BYTE *)(a1 + 4) != 0 )
    {
      sub_18019E4B0(v49, (_BYTE *)(a1 + 4), 1607);
      v8 |= 2u;
      goto LABEL_23;
    }
    v14 = asc_1804DAF88;
  }
  else
  {
    v14 = (char *)&unk_180558A40;
  }
  sub_18019E4B0(v49, v14, 1607);
LABEL_23:
  if ( (a2 & 4) == 0 )
  {
    v16 = (char *)&unk_180558A41;
    goto LABEL_30;
  }
  v15 = *(_DWORD *)(a1 + 68);
  if ( v15 == 0 )
  {
    v16 = asc_1804DAF98;
LABEL_30:
    sub_18019E4B0(v49, v16, 1607);
    goto LABEL_31;
  }
  v17 = -1;
  do
    ++v17;
  while ( v49[v17] != 0 );
  snprintf(&v49[v17], 1606 - v17, "%lx", v15);
  v8 |= 4u;
LABEL_31:
  if ( (a2 & 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 72) != 0 )
    {
      sub_18019E4B0(v49, (_BYTE *)(a1 + 72), 1607);
      v8 |= 8u;
      goto LABEL_37;
    }
    v18 = asc_1804DAFA8;
  }
  else
  {
    v18 = (char *)&unk_180558A42;
  }
  sub_18019E4B0(v49, v18, 1607);
LABEL_37:
  if ( (a2 & 0x10) == 0 )
  {
    v19 = (char *)&unk_180558A43;
    goto LABEL_57;
  }
  if ( *(_BYTE *)(a1 + 136) == 0 )
  {
    v19 = asc_1804DAFB8;
LABEL_57:
    sub_18019E4B0(v49, v19, 1607);
    goto LABEL_58;
  }
  v20 = -1;
  do
    ++v20;
  while ( v49[v20] != 0 );
  v21 = &v49[v20];
  v22 = -1;
  do
    ++v22;
  while ( *(_BYTE *)(a1 + v22 + 136) != 0 );
  if ( v22 == 12 )
  {
    v23 = 0;
    v24 = v21;
    v25 = (char *)(a1 + 136);
    do
    {
      ++v24;
      ++v23;
      *(v24 - 1) = *v25;
      if ( (v4 & 1) != 0 && v4 != 11 )
      {
        *v24 = 45;
        ++v23;
        ++v24;
      }
      ++v4;
      ++v25;
    }
    while ( v4 < 12 );
    v21[v23] = 0;
  }
  v26 = -1;
  do
    ++v26;
  while ( *(_BYTE *)(a1 + v26 + 136) != 0 );
  if ( v26 == 17 )
  {
    *(_BYTE *)(a1 + 150) = 45;
    *(_BYTE *)(a1 + 147) = 45;
    *(_BYTE *)(a1 + 144) = 45;
    *(_BYTE *)(a1 + 141) = 45;
    *(_BYTE *)(a1 + 138) = 45;
    sub_18019E4B0(v49, (_BYTE *)(a1 + 136), 1607);
  }
  v8 |= 0x10u;
LABEL_58:
  if ( (a2 & 0x20) == 0 )
  {
    v28 = (char *)&unk_180558A44;
    goto LABEL_65;
  }
  v27 = *(_DWORD *)(a1 + 200);
  if ( v27 == 0 )
  {
    v28 = asc_1804DAFC8;
LABEL_65:
    sub_18019E4B0(v49, v28, 1607);
    goto LABEL_66;
  }
  v29 = -1;
  do
    ++v29;
  while ( v49[v29] != 0 );
  snprintf(&v49[v29], 1606 - v29, "%lx", v27);
  v8 |= 0x20u;
LABEL_66:
  if ( (a2 & 0x40) == 0 )
  {
    v31 = (char *)&unk_180558A45;
    goto LABEL_73;
  }
  v30 = *(_DWORD *)(a1 + 204);
  if ( v30 == 0 )
  {
    v31 = asc_1804DAFD8;
LABEL_73:
    sub_18019E4B0(v49, v31, 1607);
    goto LABEL_74;
  }
  v32 = -1;
  do
    ++v32;
  while ( v49[v32] != 0 );
  snprintf(&v49[v32], 1606 - v32, "%lx", v30);
  v8 |= 0x40u;
LABEL_74:
  if ( (a2 & 0x80u) == 0 )
  {
    v33 = (char *)&unk_180558A46;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 208) != 0 )
    {
      sub_18019E4B0(v49, (_BYTE *)(a1 + 208), 1607);
      v8 |= 0x80u;
      goto LABEL_80;
    }
    v33 = asc_1804DAFE8;
  }
  sub_18019E4B0(v49, v33, 1607);
LABEL_80:
  if ( (a2 & 0x100) == 0 )
  {
    v35 = (char *)&unk_180558A47;
    goto LABEL_87;
  }
  v34 = *(_DWORD *)(a1 + 272);
  if ( v34 == 0 )
  {
    v35 = asc_1804DAFF8;
LABEL_87:
    sub_18019E4B0(v49, v35, 1607);
    goto LABEL_88;
  }
  v36 = -1;
  do
    ++v36;
  while ( v49[v36] != 0 );
  snprintf(&v49[v36], 1606 - v36, "%lx", v34);
  v8 |= 0x100u;
LABEL_88:
  if ( (a2 & 0x200) != 0 )
  {
    if ( *(_BYTE *)(a1 + 280) != 0 )
    {
      sub_18019E4B0(v49, (_BYTE *)(a1 + 280), 1607);
      v8 |= 0x200u;
      goto LABEL_94;
    }
    v37 = asc_1804DB008;
  }
  else
  {
    v37 = (char *)&unk_180558A48;
  }
  sub_18019E4B0(v49, v37, 1607);
LABEL_94:
  if ( (a2 & 0x400) == 0 )
  {
    v39 = (char *)&unk_180558A49;
    goto LABEL_105;
  }
  v38 = *(_DWORD *)(a1 + 369);
  if ( v38 == 0 )
  {
    v39 = asc_1804DB018;
LABEL_105:
    sub_18019E4B0(v49, v39, 1607);
    goto LABEL_106;
  }
  if ( v4 < v38 )
  {
    v40 = (unsigned __int8 *)(v4 + a1 + 305);
    do
    {
      v41 = -1;
      do
        ++v41;
      while ( v49[v41] != 0 );
      snprintf(&v49[v41], 1606 - v41, "%02x", *v40);
      ++v4;
      ++v40;
    }
    while ( v4 < *(_DWORD *)(a1 + 369) );
    v6 = a3;
    v5 = a4;
  }
  v8 |= 0x400u;
LABEL_106:
  if ( (a2 & 0x800) != 0 )
  {
    if ( *(_BYTE *)(a1 + 373) != 0 )
    {
      sub_18019E4B0(v49, (_BYTE *)(a1 + 373), 1607);
      v8 |= 0x800u;
      goto LABEL_112;
    }
    v42 = asc_1804DB030;
  }
  else
  {
    v42 = (char *)&unk_180558A4A;
  }
  sub_18019E4B0(v49, v42, 1607);
LABEL_112:
  if ( (a2 & 0x1000) != 0 )
  {
    if ( *(_BYTE *)(a1 + 437) != 0 )
    {
      sub_18019E4B0(v49, (_BYTE *)(a1 + 437), 1607);
      v8 |= 0x1000u;
      goto LABEL_118;
    }
    v43 = asc_1804DB040;
  }
  else
  {
    v43 = (char *)&unk_180558A4B;
  }
  sub_18019E4B0(v49, v43, 1607);
LABEL_118:
  if ( (a2 & 0x2000) != 0 )
  {
    if ( *(_BYTE *)(a1 + 1462) != 0 )
    {
      sub_18019E4B0(v49, (_BYTE *)(a1 + 1462), 1607);
      v8 |= 0x2000u;
      goto LABEL_124;
    }
    v44 = asc_1804DB050;
  }
  else
  {
    v44 = (char *)&unk_180558A4C;
  }
  sub_18019E4B0(v49, v44, 1607);
LABEL_124:
  if ( v8 == 0 )
  {
    memset(v5, 0, 0x65u);
    return 151;
  }
  if ( v6 != 0 )
  {
    do
      ++v11;
    while ( v49[v11] != 0 );
    snprintf(&v49[v11], 1606 - v11, "%lx", v8);
  }
  sub_1801AC100(v49);
  if ( v6 == 0 )
  {
    memset(v5, 0, 0x65u);
    v45 = sub_180194E50(v49, v8);
    snprintf(v5, 0x64u, "%lx", v45);
    return 0;
  }
  if ( v6 != 1 )
    return 148;
  result = sub_18019F4E0((__int64)v49, v5, 1);
  if ( (_DWORD)result == 0 )
    return 0;
  return result;
}
