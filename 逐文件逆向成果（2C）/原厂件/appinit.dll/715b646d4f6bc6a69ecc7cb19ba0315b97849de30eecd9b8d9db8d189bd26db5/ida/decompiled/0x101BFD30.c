int __cdecl sub_101BFD30(_DWORD *a1, unsigned __int64 *a2, char *a3, char *a4, unsigned int a5, int a6)
{
  unsigned int v6; // ebx
  unsigned int v8; // eax
  unsigned int v9; // edx
  char *v10; // edi
  int v11; // ecx
  int v12; // eax
  int v13; // ecx
  void (__cdecl *v14)(__int64 *, __int64 *, int); // eax
  int v16; // edx
  int v17; // ebp
  int v18; // edx
  int v19; // edx
  int v20; // edx
  char *v21; // ecx
  int v22; // edi
  int v23; // eax
  unsigned int v24; // ebp
  _BYTE *v25; // esi
  char v26; // dl
  int v27; // ebp
  int v28; // edi
  int v29; // esi
  int v30; // ecx
  int v31; // eax
  int v32; // ecx
  int v33; // edx
  int v34; // ecx
  int v35; // eax
  int v36; // ebp
  int v37; // eax
  __int64 *v38; // edx
  _BYTE *v39; // esi
  char v40; // cl
  void (__cdecl *v41)(__int64 *, __int64 *, int); // eax
  int v42; // eax
  int v43; // ecx
  int v44; // eax
  int v45; // [esp-10h] [ebp-48h]
  int v46; // [esp-10h] [ebp-48h]
  char *v47; // [esp+4h] [ebp-34h]
  char *v48; // [esp+8h] [ebp-30h]
  int v49; // [esp+8h] [ebp-30h]
  unsigned __int64 v50; // [esp+Ch] [ebp-2Ch]
  int v51; // [esp+14h] [ebp-24h]
  __int64 v52; // [esp+18h] [ebp-20h] BYREF
  __int64 v53; // [esp+20h] [ebp-18h]
  unsigned __int64 v54; // [esp+28h] [ebp-10h] BYREF
  unsigned __int64 v55; // [esp+30h] [ebp-8h]
  unsigned int v56; // [esp+4Ch] [ebp+14h]
  int v57; // [esp+4Ch] [ebp+14h]
  unsigned __int64 v58; // 0:^2C.4,4:eax.4
  unsigned __int64 v59; // 0:ebp.4,4:esi.4
  unsigned __int64 v60; // 0:ebp.4,4:esi.4

  v6 = a5;
  if ( a5 < 0x10 )
    return -1;
  v54 = *a2;
  v55 = a2[1];
  ((void (__cdecl *)(unsigned __int64 *, unsigned __int64 *, _DWORD))a1[3])(&v54, &v54, a1[1]);
  if ( a6 == 0 && (a5 & 0xF) != 0 )
    v6 = a5 - 16;
  v8 = HIDWORD(v54);
  v9 = v54;
  v59 = v55;
  v56 = HIDWORD(v54);
  if ( v6 >= 0x10 )
  {
    v47 = a4;
    v10 = a3;
    while ( 1 )
    {
      v11 = *(_DWORD *)v10;
      HIDWORD(v52) = v56 ^ *((_DWORD *)v10 + 1);
      v12 = HIDWORD(v59) ^ *((_DWORD *)v10 + 3);
      LODWORD(v52) = v9 ^ v11;
      v13 = *((_DWORD *)v10 + 2);
      HIDWORD(v53) = v12;
      v45 = *a1;
      v14 = (void (__cdecl *)(__int64 *, __int64 *, int))a1[2];
      LODWORD(v53) = v59 ^ v13;
      v14(&v52, &v52, v45);
      HIDWORD(v60) = HIDWORD(v55);
      HIDWORD(v53) ^= HIDWORD(v55);
      v16 = v54 ^ v52;
      v58 = v54;
      v17 = HIDWORD(v54) ^ HIDWORD(v52);
      *(_DWORD *)v47 = v54 ^ v52;
      LODWORD(v52) = v16;
      v18 = v53;
      *((_DWORD *)v47 + 1) = v17;
      HIDWORD(v52) = v17;
      LODWORD(v60) = v55;
      v19 = v55 ^ v18;
      *((_DWORD *)v47 + 2) = v19;
      LODWORD(v53) = v19;
      *((_DWORD *)v47 + 3) = HIDWORD(v53);
      v48 = v10 + 16;
      v47 += 16;
      v6 -= 16;
      if ( v6 == 0 )
        return 0;
      v56 = v58 >> 31;
      v20 = HIDWORD(v60);
      HIDWORD(v59) = v60 >> 31;
      v9 = (2 * v58) ^ (v20 >> 31) & 0x87;
      v21 = v47;
      LODWORD(v59) = (HIDWORD(v58) >> 31) | (2 * v60);
      v10 += 16;
      v51 = v9;
      v54 = __PAIR64__(v56, v9);
      v50 = v59;
      v55 = v59;
      if ( v6 < 0x10 )
      {
        v8 = v56;
        goto LABEL_12;
      }
    }
  }
  v21 = a4;
  v10 = a3;
  v47 = a4;
  v48 = a3;
  v50 = v55;
  v51 = v54;
LABEL_12:
  if ( a6 == 0 )
  {
    v27 = __PAIR64__(v8, v9) >> 31;
    v28 = (2 * v9) ^ (SHIDWORD(v59) >> 31) & 0x87;
    v57 = (2 * v50) | (v56 >> 31);
    v29 = v50 >> 31;
    v30 = *(_DWORD *)v48;
    HIDWORD(v52) = v27 ^ *((_DWORD *)v48 + 1);
    v31 = *((_DWORD *)v48 + 3);
    LODWORD(v52) = v28 ^ v30;
    v32 = v57 ^ *((_DWORD *)v48 + 2);
    HIDWORD(v53) = v29 ^ v31;
    LODWORD(v53) = v32;
    ((void (__cdecl *)(__int64 *, __int64 *, _DWORD))a1[2])(&v52, &v52, *a1);
    v33 = v57 ^ v53;
    v34 = v27 ^ HIDWORD(v52);
    v35 = v28 ^ v52;
    v36 = v29 ^ HIDWORD(v53);
    LODWORD(v52) = v28 ^ v52;
    HIDWORD(v52) = v34;
    LODWORD(v53) = v57 ^ v53;
    HIDWORD(v53) ^= v29;
    if ( v6 != 0 )
    {
      v37 = v48 - v47;
      v38 = &v52;
      v39 = v47 + 16;
      v49 = v48 - v47;
      do
      {
        v40 = v39[v37];
        *v39 = *(_BYTE *)v38;
        v37 = v49;
        *(_BYTE *)v38 = v40;
        ++v39;
        v38 = (__int64 *)((char *)v38 + 1);
        --v6;
      }
      while ( v6 != 0 );
      v36 = HIDWORD(v53);
      v33 = v53;
      v34 = HIDWORD(v52);
      v35 = v52;
    }
    LODWORD(v52) = v54 ^ v35;
    HIDWORD(v52) = HIDWORD(v54) ^ v34;
    v46 = *a1;
    v41 = (void (__cdecl *)(__int64 *, __int64 *, int))a1[2];
    LODWORD(v53) = v55 ^ v33;
    HIDWORD(v53) = HIDWORD(v55) ^ v36;
    v41(&v52, &v52, v46);
    v42 = HIDWORD(v52) ^ HIDWORD(v54);
    *(_DWORD *)v47 = v52 ^ v54;
    v43 = v53 ^ v55;
    *((_DWORD *)v47 + 1) = v42;
    v44 = HIDWORD(v53) ^ HIDWORD(v55);
    *((_DWORD *)v47 + 2) = v43;
    *((_DWORD *)v47 + 3) = v44;
    return 0;
  }
  if ( v6 != 0 )
  {
    v22 = v10 - v21;
    v23 = v21 - (char *)&v52;
    v24 = 0;
    do
    {
      v25 = (char *)&v52 + v24++;
      v26 = v25[v23 + v22];
      v25[v23] = *v25;
      v23 = v21 - (char *)&v52;
      *v25 = v26;
    }
    while ( v24 < v6 );
    LODWORD(v59) = v50;
  }
  HIDWORD(v53) ^= HIDWORD(v50);
  LODWORD(v53) = v59 ^ v53;
  LODWORD(v52) = v51 ^ v52;
  HIDWORD(v52) ^= v56;
  ((void (__cdecl *)(__int64 *, __int64 *, _DWORD))a1[2])(&v52, &v52, *a1);
  v52 ^= v54;
  v53 ^= v55;
  *((_QWORD *)v47 - 2) = v52;
  *((_QWORD *)v47 - 1) = v53;
  return 0;
}
