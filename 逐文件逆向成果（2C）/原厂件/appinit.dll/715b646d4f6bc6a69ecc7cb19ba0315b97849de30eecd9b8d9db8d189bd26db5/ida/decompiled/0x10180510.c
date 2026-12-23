unsigned int __cdecl sub_10180510(unsigned int *a1, int a2, unsigned int a3, unsigned int a4)
{
  unsigned int *v4; // esi
  unsigned int v5; // edi
  unsigned int v6; // ebp
  unsigned int v7; // ebx
  unsigned int result; // eax
  int v9; // esi
  unsigned __int16 *v10; // edx
  int v11; // edi
  bool v12; // cf
  unsigned int v13; // edi
  int v14; // ebp
  unsigned int v15; // edx
  unsigned int v16; // ecx
  int v17; // eax
  unsigned int v18; // ebx
  unsigned int v19; // ebp
  int v20; // edi
  unsigned __int64 v21; // kr80_8
  unsigned int v22; // edx
  unsigned int v23; // ecx
  unsigned int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // eax
  unsigned int v27; // ecx
  bool v28; // zf
  unsigned int v29; // [esp+10h] [ebp-3Ch]
  int v30; // [esp+10h] [ebp-3Ch]
  unsigned int v31; // [esp+14h] [ebp-38h]
  unsigned int v32; // [esp+18h] [ebp-34h]
  unsigned int v33; // [esp+18h] [ebp-34h]
  unsigned int v34; // [esp+1Ch] [ebp-30h]
  unsigned int v35; // [esp+1Ch] [ebp-30h]
  int v36; // [esp+20h] [ebp-2Ch]
  int v37; // [esp+24h] [ebp-28h]
  unsigned int v38; // [esp+28h] [ebp-24h]
  unsigned int v39; // [esp+28h] [ebp-24h]
  unsigned int v40; // [esp+2Ch] [ebp-20h]
  unsigned int v41; // [esp+30h] [ebp-1Ch]
  int v42; // [esp+34h] [ebp-18h]
  unsigned int v43; // [esp+38h] [ebp-14h]
  int v44; // [esp+40h] [ebp-Ch]
  int v45; // [esp+44h] [ebp-8h]
  unsigned int v46; // [esp+48h] [ebp-4h]
  unsigned int v47; // [esp+58h] [ebp+Ch]

  v4 = a1;
  v5 = a1[1];
  v31 = a1[5];
  v6 = *a1;
  v42 = a1[6] + (a1[6] >> 2);
  v37 = a1[7] + (a1[7] >> 2);
  v41 = a1[6];
  v34 = a1[3];
  v7 = a1[4];
  result = a1[2];
  v43 = a1[7];
  v38 = v5;
  v32 = result;
  v29 = v7;
  if ( a3 < 0x10 )
  {
    v27 = a1[3];
  }
  else
  {
    v9 = a1[8] + (a1[8] >> 2);
    v10 = (unsigned __int16 *)(a2 + 6);
    v36 = a2 + 6;
    v47 = a3 >> 4;
    do
    {
      v11 = *((unsigned __int8 *)v10 - 6) | ((*((unsigned __int8 *)v10 - 5) | (*(v10 - 2) << 8)) << 8);
      v12 = __CFADD__(v6, v11);
      v13 = v6 + v11;
      v14 = *((unsigned __int8 *)v10 - 2) | ((*((unsigned __int8 *)v10 - 1) | (*v10 << 8)) << 8);
      v15 = (__PAIR64__(__CFADD__(v12, v14), v38) + (unsigned int)v12 + v14) >> 32;
      v16 = (v15
           + (unsigned __int64)(*(unsigned __int8 *)(v36 + 2)
                              | ((*(unsigned __int8 *)(v36 + 3) | (*(unsigned __int16 *)(v36 + 4) << 8)) << 8))
           + v32) >> 32;
      v33 = v15
          + (*(unsigned __int8 *)(v36 + 2)
           | ((*(unsigned __int8 *)(v36 + 3) | (*(unsigned __int16 *)(v36 + 4) << 8)) << 8))
          + v32;
      v17 = (v16
           + (unsigned __int64)(*(unsigned __int8 *)(v36 + 6)
                              | ((*(unsigned __int8 *)(v36 + 7)
                                | ((*(unsigned __int8 *)(v36 + 8) | (*(unsigned __int8 *)(v36 + 9) << 8)) << 8)) << 8))
           + __PAIR64__(a4, v34)) >> 32;
      v35 = v16
          + (*(unsigned __int8 *)(v36 + 6)
           | ((*(unsigned __int8 *)(v36 + 7)
             | ((*(unsigned __int8 *)(v36 + 8) | (*(unsigned __int8 *)(v36 + 9) << 8)) << 8)) << 8))
          + v34;
      v40 = v13;
      v30 = v17 + v29;
      v39 = v38 + v12 + v14;
      v44 = v39 * v9 + v33 * v37 + v35 * v42 + v13 * v31;
      v18 = (v33 * (unsigned __int64)(unsigned int)v9
           + v35 * (unsigned __int64)(unsigned int)v37
           + v39 * (unsigned __int64)v31
           + v41 * (unsigned __int64)v13
           + (unsigned int)(v42 * v30)
           + ((v39 * (unsigned __int64)(unsigned int)v9
             + v33 * (unsigned __int64)(unsigned int)v37
             + v35 * (unsigned __int64)(unsigned int)v42
             + v13 * (unsigned __int64)v31) >> 32)) >> 32;
      v45 = v33 * v9
          + v35 * v37
          + v39 * v31
          + v41 * v13
          + v42 * v30
          + ((v39 * (unsigned __int64)(unsigned int)v9
            + v33 * (unsigned __int64)(unsigned int)v37
            + v35 * (unsigned __int64)(unsigned int)v42
            + v13 * (unsigned __int64)v31) >> 32);
      v19 = (v35 * (unsigned __int64)(unsigned int)v9
           + v33 * (unsigned __int64)v31
           + v43 * (unsigned __int64)v13
           + v41 * (unsigned __int64)v39
           + (unsigned int)(v37 * v30)) >> 32;
      v20 = v35 * v9 + v33 * v31 + v43 * v13 + v41 * v39 + v37 * v30;
      v46 = v18 + v20;
      v21 = ((__PAIR64__(v19, v18) + (unsigned int)v20) >> 32)
          + v35 * (unsigned __int64)v31
          + v33 * (unsigned __int64)v41
          + a1[8] * (unsigned __int64)v40
          + v43 * (unsigned __int64)v39
          + (unsigned int)(v9 * v30);
      v22 = HIDWORD(v21) + v31 * v30;
      v23 = (v22 & 0xFFFFFFFC) + (v22 >> 2);
      v6 = v23 + v44;
      v24 = ((v23 + v44) ^ ((v23 + v44) ^ v23 | v23 ^ v44)) >> 31;
      v5 = v24 + v45;
      v25 = ((v24 + v45) ^ ((v24 + v45) ^ v24 | v24 ^ v45)) >> 31;
      v32 = v25 + v46;
      v38 = v24 + v45;
      v26 = ((v25 + v46) ^ ((v25 + v46) ^ v25 | v25 ^ v46)) >> 31;
      v27 = v21 + v26;
      v7 = (v22 & 3) + ((v27 ^ (v27 ^ v26 | v26 ^ (unsigned int)v21)) >> 31);
      v34 = v21 + v26;
      v29 = v7;
      v10 = (unsigned __int16 *)(v36 + 16);
      v28 = v47-- == 1;
      v36 += 16;
    }
    while ( !v28 );
    v4 = a1;
    result = v32;
  }
  v4[1] = v5;
  *v4 = v6;
  v4[4] = v7;
  v4[2] = result;
  v4[3] = v27;
  return result;
}
