int __cdecl sub_101C1A80(int a1, int a2, _DWORD *a3)
{
  int result; // eax
  int v4; // ecx
  int v5; // edx
  _DWORD *v6; // eax
  int v7; // esi
  int v8; // edi
  int *v9; // esi
  int *v10; // eax
  int v11; // edx
  int v12; // ebx
  int v13; // edx
  int v14; // edi
  int v15; // edx
  int v16; // ebp
  int v17; // edx
  int v18; // edi
  int v19; // ebx
  int v20; // esi
  int v21; // ebp
  unsigned int v22; // esi
  unsigned int v23; // edi
  int v24; // ebp
  unsigned int v25; // ebx
  int v26; // edx
  int v27; // ebp
  int v28; // ecx
  int v29; // ebx
  int v30; // ebp
  int v31; // edx
  int v32; // edi
  int v33; // edx
  int v34; // ebx
  int v35; // edx
  int v36; // ebp
  int v37; // edx
  int v38; // esi
  int v39; // ebx
  int v40; // esi
  int v41; // ebp
  unsigned int v42; // esi
  unsigned int v43; // ebx
  int v44; // ebp
  unsigned int v45; // edi
  int v46; // edx
  int v47; // ebp
  int v48; // edx
  int v49; // edi
  int v50; // edx
  int v51; // ebx
  int v52; // edx
  int v53; // ebp
  int v54; // edx
  int v55; // esi
  int v56; // ebx
  int v57; // edi
  int v58; // ebp
  unsigned int v59; // esi
  unsigned int v60; // ebx
  int v61; // ebp
  unsigned int v62; // edi
  int v63; // edx
  int v64; // ebp
  int v65; // [esp+4h] [ebp-18h]
  int *v66; // [esp+8h] [ebp-14h]
  int v67; // [esp+Ch] [ebp-10h]
  int v68; // [esp+10h] [ebp-Ch]
  int v69; // [esp+14h] [ebp-8h]
  int v70; // [esp+18h] [ebp-4h]
  int v71; // [esp+18h] [ebp-4h]

  result = sub_101C1D30(a1, a2, a3);
  if ( result == 0 )
  {
    v4 = *a3;
    v5 = a3[1];
    v6 = &a3[4 * a3[68]];
    v7 = a3[2];
    v8 = a3[3];
    *(_QWORD *)a3 = *(_QWORD *)v6;
    *((_QWORD *)a3 + 1) = *((_QWORD *)v6 + 1);
    v6[2] = v7;
    *v6 = v4;
    v6[1] = v5;
    v6[3] = v8;
    v9 = a3 + 4;
    v10 = v6 - 4;
    v66 = a3 + 4;
    if ( a3 + 4 < v10 )
    {
      do
      {
        v11 = __ROR4__(*v9, 8);
        v12 = v11 ^ __ROL4__(*v9 ^ v11, 16);
        v13 = __ROR4__(v9[1], 8);
        v14 = v13 ^ __ROL4__(v9[1] ^ v13, 16);
        v15 = __ROR4__(v9[2], 8);
        v16 = v15 ^ __ROL4__(v9[2] ^ v15, 16);
        v17 = __ROR4__(v9[3], 8);
        v18 = v16 ^ v14;
        v19 = v18 ^ v12;
        v20 = v17 ^ __ROL4__(v9[3] ^ v17, 16);
        v21 = v19 ^ v20 ^ v16;
        v65 = v19;
        v22 = v18 ^ v20;
        v23 = v21 ^ v18;
        v24 = __ROL4__(v21, 16);
        v25 = (((v22 << 16) ^ v22 & 0xFF00) << 8) ^ ((HIWORD(v22) ^ v22 & 0xFF0000) >> 8);
        v26 = v24 ^ (v23 << 8) ^ ((v23 << 8) ^ (v23 >> 8)) & 0xFF00FF;
        v27 = v25 ^ v24;
        v28 = v26 ^ v65;
        v29 = v26 ^ v25;
        v69 = v26 ^ v65 ^ v27;
        v30 = v26 ^ v69;
        v31 = __ROR4__(*v10, 8);
        v70 = v29;
        v68 = v30;
        v32 = v31 ^ __ROL4__(*v10 ^ v31, 16);
        v33 = __ROR4__(v10[1], 8);
        v34 = v33 ^ __ROL4__(v10[1] ^ v33, 16);
        v35 = __ROR4__(v10[2], 8);
        v36 = v35 ^ __ROL4__(v10[2] ^ v35, 16);
        v37 = __ROR4__(v10[3], 8);
        v38 = v10[3] ^ v37;
        v39 = v36 ^ v34;
        v67 = v39 ^ v32;
        v10 -= 4;
        v40 = v37 ^ __ROL4__(v38, 16);
        v41 = v39 ^ v32 ^ v40 ^ v36;
        v42 = v39 ^ v40;
        v43 = v41 ^ v39;
        v44 = __ROL4__(v41, 16);
        v45 = (((v42 << 16) ^ v42 & 0xFF00) << 8) ^ ((HIWORD(v42) ^ v42 & 0xFF0000) >> 8);
        v46 = v44 ^ (v43 << 8) ^ ((v43 << 8) ^ (v43 >> 8)) & 0xFF00FF;
        *v66 = v46 ^ v67;
        v47 = v46 ^ v67 ^ v45 ^ v44;
        v66[1] = v46 ^ v47;
        v66[2] = v47;
        v66[3] = v46 ^ v45;
        v10[4] = v28;
        v10[5] = v68;
        v10[6] = v69;
        v10[7] = v70;
        v9 = v66 + 4;
        v66 = v9;
      }
      while ( v9 < v10 );
    }
    v48 = __ROR4__(*v9, 8);
    v49 = v48 ^ __ROL4__(*v9 ^ v48, 16);
    v50 = __ROR4__(v9[1], 8);
    v51 = v50 ^ __ROL4__(v9[1] ^ v50, 16);
    v52 = __ROR4__(v9[2], 8);
    v53 = v52 ^ __ROL4__(v9[2] ^ v52, 16);
    v54 = __ROR4__(v9[3], 8);
    v55 = v54 ^ __ROL4__(v9[3] ^ v54, 16);
    v56 = v53 ^ v51;
    v57 = v56 ^ v49;
    v58 = v57 ^ v55 ^ v53;
    v59 = v56 ^ v55;
    v71 = v57;
    v60 = v58 ^ v56;
    v61 = __ROL4__(v58, 16);
    v62 = (((v59 << 16) ^ v59 & 0xFF00) << 8) ^ ((HIWORD(v59) ^ v59 & 0xFF0000) >> 8);
    v63 = v61 ^ (v60 << 8) ^ ((v60 << 8) ^ (v60 >> 8)) & 0xFF00FF;
    v64 = v63 ^ v71 ^ v62 ^ v61;
    *v10 = v63 ^ v71;
    v10[3] = v63 ^ v62;
    v10[2] = v64;
    v10[1] = v63 ^ v64;
    return 0;
  }
  return result;
}
