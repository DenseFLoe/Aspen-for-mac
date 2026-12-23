__int64 __fastcall sub_1800CFC80(unsigned int a1, _BYTE *a2, char *a3, int a4, __int64 *a5)
{
  char v6; // si
  int v9; // ebx
  __int64 v11; // r9
  _BYTE *v12; // rdx
  int v13; // ecx
  _BYTE *v14; // rdx
  int v15; // ecx
  _BYTE *v16; // rdx
  int v17; // edx
  _BYTE *v18; // r8
  void *v19; // rdi
  __int64 v20; // r8
  __int64 v21; // r9
  void *v23; // rax
  __int64 v24; // rbx
  unsigned int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // ecx
  int v29; // eax
  int v30; // eax
  unsigned int v31; // ecx
  BOOL v32; // eax
  int v33; // eax
  int v34; // ecx
  int v35; // r15d
  __int64 v36; // rdi
  int v37; // eax
  int v38; // eax
  __int64 v39; // r14
  int v40; // eax
  int v41; // eax
  __int64 v42; // r14
  __int64 v43; // rdi
  int v44; // r15d
  int v45; // eax
  int v46; // ecx
  int v47; // eax
  int v48; // eax
  int v49; // ecx
  int v50; // eax
  int v51; // ecx
  int v52; // eax
  int v53; // eax
  int v54; // ecx
  int v55; // eax
  int v56; // eax
  int v57; // eax
  unsigned int v58; // ecx
  int v59; // eax
  int v60; // r12d
  int v61; // eax
  int v62; // eax
  int v63; // eax
  bool v64; // zf
  int v65; // r15d
  __int64 v66; // rdi
  int v67; // eax
  __int64 v68; // r14
  int v69; // eax
  int v70; // eax
  int v71; // eax
  int v72; // ecx
  int v73; // eax
  int v74; // edi
  _DWORD v75[2252]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v76[4512]; // [rsp+2350h] [rbp+2250h] BYREF

  v6 = 0;
  v9 = 0;
  sub_1800281C0(a2);
  if ( *a2 != 0 )
  {
    v12 = a2;
    do
    {
      if ( *v12 == (_BYTE)word_1804A7EE4 )
        break;
      ++v12;
      ++v9;
    }
    while ( *v12 != 0 );
  }
  a2[v9] = 0;
  if ( a3 != nullptr )
  {
    *a3 = 0;
    strncat(a3, a2, a4 - 1);
  }
  v13 = 0;
  v14 = v75;
  do
  {
    ++v13;
    *v14++ = 49;
  }
  while ( (unsigned __int64)v13 < 0x2328 );
  v15 = 0;
  v16 = v76;
  do
  {
    ++v15;
    *v16++ = 49;
  }
  while ( (unsigned __int64)v15 < 0x1194 );
  v17 = 0;
  v18 = v76;
  do
  {
    ++v17;
    *v18++ = 49;
  }
  while ( (unsigned __int64)v17 < 0x1194 );
  LOBYTE(v75[0]) = byte_180532FA9;
  v19 = (void *)sub_18011F1F0(a2, 0, v18, v11, v75[0]);
  if ( v19 == nullptr )
  {
    v19 = (void *)sub_18011F1F0(a2, 0, v20, v21, v75[0]);
    if ( v19 == nullptr )
      return 1;
  }
  v23 = sub_180025470(0x10E8u);
  v24 = (__int64)v23;
  if ( v23 != nullptr )
  {
    sub_1800CECA0(a1, (__int64)v23);
    sub_180112D20(v19, v75, 10);
    free(v19);
    sub_1800B89D0(v75, 1);
    v25 = sub_1800B89D0(v75, 4);
    *(_DWORD *)(v24 + 4) = v25;
    v26 = sub_1800AE3B0(v25);
    v27 = sub_1800B89D0(v75, v26);
    v28 = *(_DWORD *)(v24 + 4);
    *(_DWORD *)v24 = v27;
    v29 = sub_1800AE3F0(v28);
    v30 = sub_1800B89D0(v75, v29);
    v31 = *(_DWORD *)(v24 + 4);
    *(_DWORD *)(v24 + 8) = v30;
    v32 = sub_1800AE3D0(v31);
    v33 = sub_1800B89D0(v75, v32);
    v34 = *(_DWORD *)(v24 + 4);
    v35 = 0;
    *(_DWORD *)(v24 + 4324) = v33;
    v36 = 0;
    v37 = sub_1800AE5D0(v34);
    v38 = sub_1800B89D0(v75, v37);
    v39 = v38;
    if ( v38 > 0 )
    {
      v35 = v38;
      do
      {
        ++v36;
        *(_BYTE *)(v24 + v36 + 11) = sub_1800B89D0(v75, 8);
      }
      while ( v36 < v39 );
    }
    *(_BYTE *)(v35 + v24 + 12) = 0;
    v40 = sub_1800AE640(*(_DWORD *)(v24 + 4));
    v41 = sub_1800B89D0(v75, v40);
    if ( v41 <= 0 )
    {
      *(_BYTE *)(v24 + 212) = byte_180532FA7;
    }
    else
    {
      v42 = v41;
      v43 = 0;
      v44 = v41;
      do
      {
        ++v43;
        *(_BYTE *)(v24 + v43 + 211) = sub_1800B89D0(v75, 8);
      }
      while ( v43 < v42 );
      *(_BYTE *)(v44 + v24 + 212) = 0;
    }
    *(_DWORD *)(v24 + 724) = sub_1800B89D0(v75, 5);
    v45 = sub_1800B89D0(v75, 4);
    v46 = *(_DWORD *)(v24 + 4);
    *(_DWORD *)(v24 + 728) = v45;
    v47 = sub_1800AEA80(v46);
    v48 = sub_1800B89D0(v75, v47);
    v49 = *(_DWORD *)(v24 + 4);
    *(_DWORD *)(v24 + 732) = v48;
    *(_DWORD *)(v24 + 732) += sub_1800AE320(v49);
    *(_DWORD *)(v24 + 736) = sub_1800B89D0(v75, 5);
    v50 = sub_1800B89D0(v75, 4);
    v51 = *(_DWORD *)(v24 + 4);
    *(_DWORD *)(v24 + 740) = v50;
    v52 = sub_1800AEB00(v51);
    v53 = sub_1800B89D0(v75, v52);
    v54 = *(_DWORD *)(v24 + 4);
    *(_DWORD *)(v24 + 744) = v53;
    v55 = sub_1800AEB00(v54);
    if ( *(_DWORD *)(v24 + 744) == (unsigned int)sub_1800B8840(v55) )
      *(_DWORD *)(v24 + 744) = 2500;
    else
      *(_DWORD *)(v24 + 744) += sub_1800AE320(*(_DWORD *)(v24 + 4));
    v56 = sub_1800AE8A0(*(_DWORD *)(v24 + 4));
    v57 = sub_1800B89D0(v75, v56);
    v58 = *(_DWORD *)(v24 + 4);
    *(_DWORD *)(v24 + 748) = v57;
    v59 = sub_1800AE7F0(v58);
    v60 = sub_1800B89D0(v75, v59);
    v61 = sub_1800B89D0(v75, 32);
    sprintf((char *const)(v24 + 756), "%lx", v61);
    v62 = sub_1800B89D0(v75, 4);
    *(_DWORD *)(v24 + 2776) = v62;
    if ( v62 > 0 )
      sub_1800CFAB0(v75, v24);
    v63 = sub_1800B89D0(v75, 16);
    v64 = *(_DWORD *)v24 == 2;
    *(_DWORD *)(v24 + 4060) = v63;
    if ( v64 )
    {
      v65 = 0;
      v66 = 0;
      v67 = sub_1800B89D0(v75, 6);
      v68 = v67;
      if ( v67 > 0 )
      {
        v65 = v67;
        do
        {
          ++v66;
          *(_BYTE *)(v24 + v66 + 4063) = sub_1800B89D0(v75, 8);
        }
        while ( v66 < v68 );
      }
      *(_BYTE *)(v65 + v24 + 4064) = 0;
    }
    else
    {
      sub_1800CF8C0(v75, v24);
    }
    v69 = sub_1800AE460(*(_DWORD *)(v24 + 4));
    v70 = sub_1800B89D0(v75, v69);
    *(_DWORD *)(v24 + 4192) = v70;
    if ( v70 > 0 )
      sub_1800CF790(v75, v24);
    v71 = sub_1800B89D0(v75, 2);
    v72 = *(_DWORD *)(v24 + 4);
    *(_DWORD *)(v24 + 4316) = v71;
    v73 = sub_1800AE9A0(v72);
    v74 = sub_1800B89D0(v75, v73);
    *(_DWORD *)(v24 + 4320) = sub_1800AE960(*(_DWORD *)(v24 + 4), *(_DWORD *)(v24 + 4316)) * v74;
    sub_1800CF4E0(v75, v24);
    if ( *(int *)(v24 + 4) >= 13 )
      v6 = sub_1800B89D0(v75, 4);
    *(_DWORD *)(v24 + 752) = v60 | ((v6 & 0xF) << 12);
    *a5 = v24;
    return 0;
  }
  else
  {
    free(v19);
    return 3355447303LL;
  }
}
