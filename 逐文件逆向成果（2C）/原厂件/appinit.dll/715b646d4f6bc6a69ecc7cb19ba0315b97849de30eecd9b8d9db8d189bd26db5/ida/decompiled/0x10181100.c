void *__cdecl sub_10181100(int a1, char *Src, size_t Size)
{
  int v3; // edx
  int v4; // ecx
  int v5; // ebx
  int v6; // ebp
  char v7; // al
  bool v8; // cf
  int v9; // esi
  unsigned int v10; // edi
  int v11; // ecx
  void *result; // eax
  int v13; // edi
  unsigned int v14; // eax
  unsigned int v15; // ecx
  unsigned int v16; // edx
  unsigned int v17; // ecx
  int v18; // ebx
  unsigned int v19; // edi
  unsigned __int64 v20; // kr08_8
  int v21; // edx
  unsigned int v22; // esi
  int v23; // eax
  bool v24; // zf
  char *v25; // eax
  int v26; // eax
  unsigned int v27; // ebx
  unsigned __int8 *v28; // edx
  int v29; // edi
  int v30; // edi
  int v31; // edi
  int v32; // edi
  unsigned int v33; // eax
  unsigned int v34; // edx
  unsigned int v35; // ecx
  unsigned int v36; // kr18_4
  int v37; // ebx
  unsigned int v38; // edi
  unsigned int v39; // ebp
  unsigned int v40; // ecx
  int v41; // edx
  unsigned int v42; // eax
  unsigned int v43; // ecx
  unsigned int v44; // ebp
  int v45; // edi
  int v46; // ebp
  unsigned __int8 *v47; // eax
  unsigned int v48; // [esp+Ch] [ebp-30h]
  unsigned int v49; // [esp+Ch] [ebp-30h]
  int v50; // [esp+10h] [ebp-2Ch]
  unsigned __int8 *v51; // [esp+10h] [ebp-2Ch]
  int v52; // [esp+14h] [ebp-28h]
  unsigned int v53; // [esp+14h] [ebp-28h]
  unsigned int v54; // [esp+14h] [ebp-28h]
  int v55; // [esp+14h] [ebp-28h]
  unsigned int v56; // [esp+18h] [ebp-24h]
  unsigned int v57; // [esp+18h] [ebp-24h]
  unsigned int v58; // [esp+1Ch] [ebp-20h]
  unsigned int v59; // [esp+20h] [ebp-1Ch]
  int v60; // [esp+24h] [ebp-18h]
  char *v61; // [esp+28h] [ebp-14h]
  int v62; // [esp+28h] [ebp-14h]
  signed int v63; // [esp+2Ch] [ebp-10h]
  int v64; // [esp+2Ch] [ebp-10h]
  int v65; // [esp+30h] [ebp-Ch]
  int v66; // [esp+30h] [ebp-Ch]
  char *v67; // [esp+30h] [ebp-Ch]
  int v68; // [esp+34h] [ebp-8h]
  int v69; // [esp+38h] [ebp-4h]
  size_t Sizeb; // [esp+48h] [ebp+Ch]
  size_t Sizec; // [esp+48h] [ebp+Ch]
  size_t Sizea; // [esp+48h] [ebp+Ch]
  unsigned __int64 v73; // 0:edi.4,4:^20.4

  v3 = a1;
  v4 = *(_DWORD *)(a1 + 12);
  v5 = *(_DWORD *)(a1 + 20);
  v48 = *(_DWORD *)(a1 + 8);
  v56 = *(_DWORD *)(a1 + 24);
  v6 = *(_DWORD *)(a1 + 16);
  v59 = *(_DWORD *)(a1 + 28);
  v7 = Size;
  v8 = __CFADD__(Size, *(_DWORD *)a1);
  *(_DWORD *)a1 += Size;
  v9 = *(_DWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 4) += v8;
  v10 = *(_DWORD *)(a1 + 36);
  v52 = v4;
  v60 = v5;
  v58 = v10;
  if ( *(_DWORD *)(a1 + 40) != 0 )
  {
    v11 = *(_DWORD *)(a1 + 40);
    v65 = 8 - v11;
    if ( Size < 8 - v11 )
    {
      result = memmove((void *)(v11 + a1 + 56), Src, Size);
      *(_DWORD *)(a1 + 40) += Size;
      return result;
    }
    memmove((void *)(v11 + a1 + 56), Src, 8 - v11);
    Size -= v65;
    v61 = &Src[v65];
    HIDWORD(v73) = (unsigned int)((*(unsigned __int8 *)(a1 + 61) | (*(unsigned __int16 *)(a1 + 62) << 8)) << 8) >> 24;
    BYTE3(v73) = (unsigned int)(*(unsigned __int8 *)(a1 + 60)
                              | ((*(unsigned __int8 *)(a1 + 61) | (*(unsigned __int16 *)(a1 + 62) << 8)) << 8)) >> 16;
    BYTE1(v73) = *(_BYTE *)(a1 + 60);
    BYTE2(v73) = *(_BYTE *)(a1 + 61);
    LOBYTE(v73) = *(_BYTE *)(a1 + 59);
    HIDWORD(v73) = v73 >> 24;
    BYTE3(v73) = BYTE2(v73);
    *(_WORD *)((char *)&v73 + 1) = v73;
    LOBYTE(v73) = *(_BYTE *)(a1 + 58);
    HIDWORD(v73) = v73 >> 24;
    BYTE3(v73) = BYTE2(v73);
    *(_WORD *)((char *)&v73 + 1) = v73;
    LOBYTE(v73) = *(_BYTE *)(a1 + 57);
    v50 = v73 >> 24;
    v13 = *(unsigned __int8 *)(a1 + 56) | ((_DWORD)v73 << 8);
    v3 = a1;
    v9 ^= v13;
    v14 = v50 ^ v58;
    v66 = v13;
    v58 ^= v50;
    v63 = *(_DWORD *)(a1 + 48);
    v15 = v52;
    if ( v63 > 0 )
    {
      v16 = v5;
      while ( 1 )
      {
        v17 = (__PAIR64__(v15, v6) + __PAIR64__(v16, v48)) >> 32;
        v18 = (v6 + v48) ^ ((v6 << 13) | (v16 >> 19));
        v19 = v17 ^ (__PAIR64__(v16, v6) >> 19);
        v53 = v17;
        v20 = __PAIR64__(v14, v9) + __PAIR64__(v59, v56);
        v21 = (v9 + v56) ^ ((v9 << 16) | HIWORD(v14));
        v22 = ((__PAIR64__(v14, v9) + __PAIR64__(v59, v56)) >> 32) ^ (__PAIR64__(v14, v9) >> 16);
        v23 = __PAIR64__(v22, v21) >> 11;
        v15 = (__PAIR64__(v22, v21) + __PAIR64__(v6 + v48, v17)) >> 32;
        v9 = (v21 + v53) ^ ((v21 << 21) | (v22 >> 11));
        v48 = v21 + v53;
        v58 = v15 ^ v23;
        v6 = (v18 + v20) ^ ((v18 << 17) | (v19 >> 15));
        v16 = ((__PAIR64__(v19, v18) + v20) >> 32) ^ (__PAIR64__(v19, v18) >> 15);
        v24 = v63-- == 1;
        v60 = v16;
        v59 = v18 + v20;
        v56 = (__PAIR64__(v19, v18) + v20) >> 32;
        if ( v24 )
          break;
        v14 = v15 ^ v23;
      }
      v13 = v66;
      v5 = v16;
      v3 = a1;
    }
    v48 ^= v13;
    v4 = v50 ^ v15;
    v10 = v58;
    v7 = Size;
    v52 = v4;
  }
  else
  {
    v61 = Src;
  }
  v64 = v7 & 7;
  v25 = &v61[Size - v64];
  v67 = v25;
  if ( v61 != v25 )
  {
    v26 = *(_DWORD *)(v3 + 48);
    v27 = v48;
    v28 = (unsigned __int8 *)(v61 + 6);
    v68 = v26;
    v51 = (unsigned __int8 *)(v61 + 6);
    do
    {
      v29 = *(v51 - 3) | ((*(v51 - 2) | ((*(v51 - 1) | ((*v51 | (v28[1] << 8)) << 8)) << 8)) << 8);
      Sizeb = __PAIR64__((unsigned int)((*(v51 - 1) | ((*v51 | (v28[1] << 8)) << 8)) << 8) >> 24, v29) >> 24;
      v30 = *(v51 - 4) | (v29 << 8);
      Sizec = __PAIR64__(Sizeb, v30) >> 24;
      v31 = *(v51 - 5) | (v30 << 8);
      Sizea = __PAIR64__(Sizec, v31) >> 24;
      v32 = *(v51 - 6) | (v31 << 8);
      v33 = Sizea ^ v58;
      v9 ^= v32;
      v69 = v32;
      v58 ^= Sizea;
      if ( v68 > 0 )
      {
        v62 = v68;
        v34 = v60;
        while ( 1 )
        {
          v36 = v6 + v27;
          v35 = (__PAIR64__(v34, v6) + __PAIR64__(v4, v27)) >> 32;
          v37 = (v6 + v27) ^ ((v6 << 13) | (v34 >> 19));
          v38 = v35 ^ (__PAIR64__(v34, v6) >> 19);
          v54 = v35;
          v39 = (__PAIR64__(v33, v9) + __PAIR64__(v59, v56)) >> 32;
          v57 = v9 + v56;
          v40 = v39 ^ (__PAIR64__(v33, v9) >> 16);
          v41 = v57 ^ ((v9 << 16) | HIWORD(v33));
          v49 = v41 + v54;
          v9 = (v41 + v54) ^ ((v41 << 21) | (v40 >> 11));
          v55 = (__PAIR64__(v40, v41) + __PAIR64__(v36, v54)) >> 32;
          v58 = v55 ^ (__PAIR64__(v40, v41) >> 11);
          v42 = (__PAIR64__(v38, v37) + __PAIR64__(v39, v57)) >> 32;
          v43 = v37 + v57;
          v44 = v38;
          v45 = __PAIR64__(v38, v37) >> 15;
          v46 = (v37 << 17) | (v44 >> 15);
          v27 = v49;
          v6 = v43 ^ v46;
          v34 = v42 ^ v45;
          v24 = v62-- == 1;
          v59 = v43;
          v4 = v55;
          v60 = v42 ^ v45;
          v56 = v42;
          if ( v24 )
            break;
          v33 = v58;
        }
        v32 = v69;
      }
      v4 ^= Sizea;
      v28 = v51 + 8;
      v27 ^= v32;
      v47 = v51 + 2;
      v48 = v27;
      v52 = v4;
      v51 += 8;
    }
    while ( v47 != (unsigned __int8 *)v67 );
    v10 = v58;
    v5 = v60;
    v25 = v67;
  }
  if ( v64 != 0 )
    memmove((void *)(a1 + 56), v25, v64);
  *(_DWORD *)(a1 + 40) = v64;
  *(_DWORD *)(a1 + 8) = v48;
  *(_DWORD *)(a1 + 12) = v52;
  *(_DWORD *)(a1 + 36) = v10;
  *(_DWORD *)(a1 + 32) = v9;
  *(_DWORD *)(a1 + 16) = v6;
  *(_DWORD *)(a1 + 24) = v56;
  *(_DWORD *)(a1 + 20) = v5;
  *(_DWORD *)(a1 + 28) = v59;
  return (void *)v59;
}
