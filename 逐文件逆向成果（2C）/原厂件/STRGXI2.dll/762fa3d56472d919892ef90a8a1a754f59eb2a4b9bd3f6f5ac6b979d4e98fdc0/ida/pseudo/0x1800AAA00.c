__int64 __fastcall sub_1800AAA00(_BYTE *a1, char **a2, unsigned int a3)
{
  int v5; // ebx
  _BYTE *v7; // rcx
  int v8; // ecx
  _BYTE *v9; // rdx
  int v10; // ecx
  _BYTE *v11; // rdx
  __int64 v12; // r8
  _BYTE *v13; // r9
  void *v14; // rdi
  __int64 v15; // r8
  __int64 v16; // r9
  char *v17; // rbx
  unsigned int v19; // eax
  unsigned int v20; // eax
  int v21; // eax
  unsigned int v22; // eax
  int v23; // eax
  __int64 v24; // rcx
  unsigned int v25; // eax
  int v26; // eax
  __int64 v27; // rcx
  int v28; // r15d
  __int64 v29; // rdi
  unsigned int v30; // eax
  int v31; // eax
  __int64 v32; // r14
  unsigned int v33; // eax
  int v34; // eax
  __int64 v35; // r14
  __int64 v36; // rdi
  int v37; // esi
  int v38; // eax
  __int64 v39; // rcx
  unsigned int v40; // eax
  int v41; // eax
  __int64 v42; // rcx
  unsigned int v43; // eax
  unsigned int v44; // eax
  int v45; // eax
  __int64 v46; // rcx
  unsigned int v47; // eax
  int v48; // eax
  int v49; // eax
  unsigned int v50; // eax
  int v51; // eax
  _DWORD v52[2252]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v53[4512]; // [rsp+2350h] [rbp+2250h] BYREF

  v5 = 0;
  sub_1800281C0(a1);
  if ( *a1 != 0 )
  {
    v7 = a1;
    do
    {
      if ( *v7 == (_BYTE)word_1804A2FAC )
        break;
      ++v7;
      ++v5;
    }
    while ( *v7 != 0 );
  }
  v8 = 0;
  v9 = v52;
  a1[v5] = 0;
  do
  {
    ++v8;
    *v9++ = 49;
  }
  while ( (unsigned __int64)v8 < 0x2328 );
  v10 = 0;
  v11 = v53;
  do
  {
    ++v10;
    *v11++ = 49;
  }
  while ( (unsigned __int64)v10 < 0x1194 );
  LODWORD(v12) = 0;
  v13 = v53;
  do
  {
    v12 = (unsigned int)(v12 + 1);
    *v13++ = 49;
  }
  while ( (unsigned __int64)(int)v12 < 0x1194 );
  LOBYTE(v52[0]) = byte_18052EC80;
  v14 = (void *)sub_18011F1F0(a1, a3, v12, v13, v52[0]);
  if ( v14 == nullptr )
  {
    v14 = (void *)sub_18011F1F0(a1, 0, v15, v16, v52[0]);
    if ( v14 == nullptr )
      return 14;
  }
  v17 = (char *)sub_180025470(0xE74u);
  if ( v17 == nullptr )
  {
    free(v14);
    return 2;
  }
  sub_180112D20(v14, v52, 10);
  free(v14);
  sub_1800B89D0(v52, 1);
  v19 = sub_1800B89D0(v52, 4);
  *((_DWORD *)v17 + 1) = v19;
  v20 = sub_1800AE3B0(v19);
  v21 = sub_1800B89D0(v52, v20);
  *(_DWORD *)v17 = v21;
  if ( v21 > 2 )
  {
    free(v17);
    return 14;
  }
  v22 = sub_1800AE3F0(*((unsigned int *)v17 + 1));
  *((_DWORD *)v17 + 2) = sub_1800B89D0(v52, v22);
  v23 = sub_1800B89D0(v52, 2);
  v24 = *((unsigned int *)v17 + 1);
  *((_DWORD *)v17 + 3) = v23;
  v25 = sub_1800AE3D0(v24);
  v26 = sub_1800B89D0(v52, v25);
  v27 = *((unsigned int *)v17 + 1);
  v28 = 0;
  *((_DWORD *)v17 + 924) = v26;
  v29 = 0;
  v30 = sub_1800AE5D0(v27);
  v31 = sub_1800B89D0(v52, v30);
  v32 = v31;
  if ( v31 > 0 )
  {
    v28 = v31;
    do
      v17[++v29 + 15] = sub_1800B89D0(v52, 8);
    while ( v29 < v32 );
  }
  v17[v28 + 16] = 0;
  v33 = sub_1800AE640(*((unsigned int *)v17 + 1));
  v34 = sub_1800B89D0(v52, v33);
  if ( v34 <= 0 )
  {
    v17[80] = byte_18052EC83;
  }
  else
  {
    v35 = v34;
    v36 = 0;
    v37 = v34;
    do
      v17[++v36 + 79] = sub_1800B89D0(v52, 8);
    while ( v36 < v35 );
    v17[v37 + 80] = 0;
  }
  *((_DWORD *)v17 + 920) = sub_1800B89D0(v52, 8);
  *((_DWORD *)v17 + 921) = sub_1800B89D0(v52, 11);
  *((_DWORD *)v17 + 23) = sub_1800B89D0(v52, 5);
  *((_DWORD *)v17 + 24) = sub_1800B89D0(v52, 4);
  *((_DWORD *)v17 + 25) = sub_1800B89D0(v52, 14);
  *((_DWORD *)v17 + 26) = sub_1800B89D0(v52, 5);
  v38 = sub_1800B89D0(v52, 4);
  v39 = *((unsigned int *)v17 + 1);
  *((_DWORD *)v17 + 27) = v38;
  v40 = sub_1800AEB00(v39);
  v41 = sub_1800B89D0(v52, v40);
  v42 = *((unsigned int *)v17 + 1);
  *((_DWORD *)v17 + 28) = v41;
  v43 = sub_1800AEB00(v42);
  if ( *((_DWORD *)v17 + 28) == (unsigned int)sub_1800B8840(v43) )
    *((_DWORD *)v17 + 28) = 2500;
  else
    *((_DWORD *)v17 + 28) += sub_1800AE320(*((unsigned int *)v17 + 1));
  v44 = sub_1800AE8A0(*((unsigned int *)v17 + 1));
  v45 = sub_1800B89D0(v52, v44);
  v46 = *((unsigned int *)v17 + 1);
  *((_DWORD *)v17 + 29) = v45;
  v47 = sub_1800AE7C0(v46);
  *((_DWORD *)v17 + 30) = sub_1800B89D0(v52, v47);
  v48 = sub_1800B89D0(v52, 32);
  sprintf(v17 + 124, "%lx", v48);
  v49 = sub_1800B89D0(v52, 4);
  *((_DWORD *)v17 + 568) = v49;
  if ( v49 > 0 )
    sub_1800AB3E0(v52, v17);
  sub_1800AB1F0(v52, v17);
  v50 = sub_1800AE460(*((unsigned int *)v17 + 1));
  v51 = sub_1800B89D0(v52, v50);
  *((_DWORD *)v17 + 889) = v51;
  if ( v51 > 0 )
    sub_1800AB0C0(v52, v17);
  sub_1800AAE60(v52, v17);
  *((_DWORD *)v17 + 922) = sub_1800B89D0(v52, 14);
  *((_DWORD *)v17 + 923) = sub_1800B89D0(v52, 14);
  *a2 = v17;
  return 0;
}
