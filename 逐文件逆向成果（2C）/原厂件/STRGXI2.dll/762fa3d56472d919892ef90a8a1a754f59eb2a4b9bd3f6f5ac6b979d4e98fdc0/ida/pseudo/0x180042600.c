__int64 __fastcall sub_180042600(
        _BYTE **a1,
        __int64 a2,
        const char *a3,
        int a4,
        int a5,
        __int64 a6,
        int *a7,
        __int64 a8)
{
  __int64 v9; // rbx
  _BYTE *v11; // rdi
  unsigned __int8 *v13; // rax
  int v14; // ecx
  int v15; // edx
  BOOL v16; // r12d
  int v17; // eax
  int v18; // edi
  __int64 v19; // r15
  BOOL v20; // r10d
  int v21; // edi
  const char **v22; // r11
  const char *v23; // r8
  void *v24; // rax
  __int64 v25; // rdi
  int *v26; // r14
  __int64 v27; // rcx
  char *v28; // rdx
  char v29; // al
  char *v30; // rdx
  char v31; // al
  char v32; // al
  __int64 v33; // rcx
  void *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  char *v38; // rcx
  char v39; // al
  __int64 v40; // r9
  _BYTE *v41; // rcx
  __int64 v42; // r8
  int v43; // eax
  int v44; // edx
  int v45; // eax
  unsigned __int8 *v46; // rax
  __int64 v47; // r8
  int v48; // ecx
  int v49; // edx
  int v50; // [rsp+40h] [rbp-C0h] BYREF
  int v51; // [rsp+44h] [rbp-BCh]
  int v52; // [rsp+48h] [rbp-B8h]
  BOOL v53; // [rsp+4Ch] [rbp-B4h]
  __int64 v54; // [rsp+50h] [rbp-B0h]
  __int64 v55; // [rsp+58h] [rbp-A8h]
  int *v56; // [rsp+60h] [rbp-A0h]
  char String[16]; // [rsp+68h] [rbp-98h] BYREF
  char v58[16]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v59[8]; // [rsp+88h] [rbp-78h] BYREF
  char v60[32]; // [rsp+90h] [rbp-70h] BYREF
  char v61[80]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v62[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v63[64]; // [rsp+110h] [rbp+10h] BYREF

  v54 = a6;
  v9 = 0;
  v51 = a4;
  v55 = a8;
  v56 = a7;
  v50 = 0;
  v11 = (_BYTE *)sub_180035000(a2);
  if ( v11 == nullptr )
    return 25;
  if ( (unsigned int)sub_180034910((__int64)&unk_180493810, 2, v11, v63, v61) != 0 )
  {
    free(v11);
    return 25;
  }
  free(v11);
  v13 = v63;
  do
  {
    v14 = v13[aError_11 - v63];
    v15 = *v13 - v14;
    if ( v15 != 0 )
      break;
    ++v13;
  }
  while ( v14 != 0 );
  if ( v15 == 0 )
    return 3355447311LL;
  v16 = sub_180034910((__int64)asc_18049381C, 5, v61, v60, v58, v62, String, v59) != 0;
  v53 = v16;
  v17 = sub_180056210(&v50);
  v18 = v17;
  v52 = v17;
  if ( (v50 & 2) == 0 && v17 != 0 && atoi(String) < v17 && (v18 != 1 || atoi(v58) != 5 && atoi(v58) != 13) )
    return 3355447311LL;
  v19 = *a7;
  v20 = true;
  v21 = 0;
  if ( (int)v19 > 0 )
  {
    v22 = (const char **)v54;
    do
    {
      if ( !v20 )
        break;
      if ( a5 == 2 )
      {
        v23 = *v22;
        v20 = v16 ? strcmp(v61, v23) != 0 : strcmp(v60, v23) != 0;
      }
      else
      {
        v20 = strcmp(a3, *v22) != 0;
        if ( !v16 && strcmp(v60, *v22) == 0 )
          v20 = false;
      }
      ++v21;
      ++v22;
    }
    while ( v21 < (int)v19 );
    if ( !v20 )
      return 3355447311LL;
  }
  if ( (int)v19 >= 30 )
    return 3355447311LL;
  v24 = malloc(0x40u);
  v25 = v54;
  v26 = v56;
  *(_QWORD *)(v54 + 8 * v19) = v24;
  v27 = *(_QWORD *)(v25 + 8LL * *v26);
  if ( v27 == 0 )
    return 3355447303LL;
  if ( a5 == 2 )
  {
    if ( v53 )
    {
      v28 = v61;
      do
      {
        v29 = *v28;
        ++v27;
        ++v28;
        *(_BYTE *)(v27 - 1) = v29;
      }
      while ( v29 != 0 );
    }
    else
    {
      v30 = v60;
      do
      {
        v31 = *v30;
        ++v27;
        ++v30;
        *(_BYTE *)(v27 - 1) = v31;
      }
      while ( v31 != 0 );
    }
  }
  else
  {
    do
    {
      v32 = *a3;
      ++v27;
      ++a3;
      *(_BYTE *)(v27 - 1) = v32;
    }
    while ( v32 != 0 );
  }
  v33 = -1;
  do
    ++v33;
  while ( v61[v33] != 0 );
  v34 = malloc(v33 + 1);
  v35 = v55;
  *(_QWORD *)(v55 + 8LL * *v26) = v34;
  v36 = *v26;
  v37 = *(_QWORD *)(v35 + 8 * v36);
  if ( v37 == 0 )
  {
    free(*(void **)(v25 + 8 * v36));
    return 3355447303LL;
  }
  v38 = v61;
  do
  {
    v39 = *v38;
    ++v37;
    ++v38;
    *(_BYTE *)(v37 - 1) = v39;
  }
  while ( v39 != 0 );
  v40 = ++*v26;
  if ( (v51 & 1) == 0 || (v51 & 1) != 1 )
    return 3355447311LL;
  v41 = *a1;
  if ( *a1 == nullptr || *v41 == 0 )
    return 0;
  if ( (v51 & 2) == 0 )
  {
    while ( v9 < 50 )
    {
      v46 = a1[v9++];
      v47 = *(_QWORD *)(v25 + 8 * v40 - 8) - (_QWORD)v46;
      do
      {
        v48 = v46[v47];
        v49 = *v46 - v48;
        if ( v49 != 0 )
          break;
        ++v46;
      }
      while ( v48 != 0 );
      if ( v49 == 0 )
        return 0;
      if ( a1[v9] == nullptr )
        return 3355447311LL;
    }
    return 3355447311LL;
  }
  v42 = *(_QWORD *)(v25 + 8 * v40 - 8) - (_QWORD)v41;
  do
  {
    v43 = (unsigned __int8)v41[v42];
    v44 = (unsigned __int8)*v41 - v43;
    if ( v44 != 0 )
      break;
    ++v41;
  }
  while ( v43 != 0 );
  if ( v44 != 0 )
    return 3355447311LL;
  if ( (v50 & 2) == 0 || (v50 & 1) == 0 )
    return 0;
  v45 = atoi(String);
  if ( v45 < v52 )
    LODWORD(v9) = -939519985;
  return (unsigned int)v9;
}
