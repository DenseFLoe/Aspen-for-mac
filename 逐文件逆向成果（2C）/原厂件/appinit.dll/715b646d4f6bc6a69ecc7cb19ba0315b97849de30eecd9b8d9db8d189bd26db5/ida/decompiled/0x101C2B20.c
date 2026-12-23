int __cdecl sub_101C2B20(int a1, char *a2)
{
  int v2; // edi
  int v3; // edx
  int v4; // ebx
  int v5; // esi
  int v6; // ecx
  int v7; // ebp
  int v8; // eax
  int v9; // eax
  int v10; // ebx
  int v11; // esi
  int v12; // eax
  int v13; // ebx
  int v14; // edx
  int v15; // ecx
  int v16; // esi
  int v17; // eax
  int v18; // ecx
  int v19; // edx
  int v20; // eax
  int v21; // edx
  int v22; // edx
  int v23; // edi
  int v24; // edi
  int v25; // eax
  int v26; // edi
  int v27; // ebp
  int v28; // edi
  int v29; // eax
  int v30; // eax
  int v31; // ecx
  int v32; // ebx
  int v33; // edx
  int v34; // eax
  int v35; // ebp
  int v36; // eax
  int v37; // ecx
  int v38; // eax
  bool v39; // zf
  char *v40; // edx
  int v41; // esi
  int result; // eax
  int v43; // ecx
  int v44; // ecx
  int v45; // ecx
  int v46; // [esp+10h] [ebp-74h]
  int v47; // [esp+10h] [ebp-74h]
  int v48; // [esp+10h] [ebp-74h]
  int v49; // [esp+10h] [ebp-74h]
  int v50; // [esp+14h] [ebp-70h]
  int v51; // [esp+14h] [ebp-70h]
  int v52; // [esp+14h] [ebp-70h]
  int v53; // [esp+18h] [ebp-6Ch]
  int v54; // [esp+18h] [ebp-6Ch]
  int v55; // [esp+18h] [ebp-6Ch]
  int v56; // [esp+18h] [ebp-6Ch]
  int v57; // [esp+1Ch] [ebp-68h]
  int v58; // [esp+1Ch] [ebp-68h]
  int v59; // [esp+1Ch] [ebp-68h]
  int v60; // [esp+1Ch] [ebp-68h]
  int v61; // [esp+20h] [ebp-64h]
  int v62; // [esp+20h] [ebp-64h]
  int v63; // [esp+20h] [ebp-64h]
  int v64; // [esp+24h] [ebp-60h]
  int v65; // [esp+24h] [ebp-60h]
  int v66; // [esp+28h] [ebp-5Ch]
  int v67; // [esp+28h] [ebp-5Ch]
  int v68; // [esp+2Ch] [ebp-58h]
  int v69; // [esp+2Ch] [ebp-58h]
  int v70; // [esp+30h] [ebp-54h]
  int v71; // [esp+34h] [ebp-50h]
  int v72; // [esp+38h] [ebp-4Ch]
  int v73; // [esp+38h] [ebp-4Ch]
  int v74; // [esp+3Ch] [ebp-48h]
  int v75; // [esp+40h] [ebp-44h]
  _DWORD v76[16]; // [esp+44h] [ebp-40h] BYREF

  qmemcpy(v76, a2, sizeof(v76));
  v2 = v76[15];
  v3 = v76[13];
  v4 = v76[12];
  v5 = v76[8];
  v46 = v76[10];
  v71 = v76[6];
  v70 = v76[5];
  v72 = v76[4];
  v57 = v76[3];
  v64 = v76[2];
  v68 = v76[14];
  v6 = v76[9];
  v53 = v76[11];
  v7 = v76[7];
  v50 = v76[1];
  v8 = v76[0];
  v75 = 10;
  do
  {
    v9 = v72 + v8;
    v10 = __ROL4__(v9 ^ v4, 16);
    v61 = v9;
    v11 = v10 + v5;
    v12 = __ROL4__(v72 ^ v11, 12);
    v62 = v12 + v61;
    v13 = __ROL4__(v62 ^ v10, 8);
    v74 = v13 + v11;
    v14 = __ROL4__((v70 + v50) ^ v3, 16);
    v15 = v14 + v6;
    v16 = __ROL4__(v12 ^ (v13 + v11), 7);
    v17 = __ROL4__(v70 ^ v15, 12);
    v51 = v17 + v70 + v50;
    v73 = __ROL4__(v51 ^ v14, 8);
    v66 = v73 + v15;
    v18 = __ROL4__(v17 ^ (v73 + v15), 7);
    v19 = __ROL4__((v71 + v64) ^ v68, 16);
    v47 = v19 + v46;
    v20 = __ROL4__(v71 ^ v47, 12);
    v65 = v20 + v71 + v64;
    v21 = __ROL4__(v65 ^ v19, 8);
    v48 = v21 + v47;
    v69 = v21;
    v22 = __ROL4__(v20 ^ v48, 7);
    v23 = (v7 + v57) ^ v2;
    v58 = v7 + v57;
    v24 = __ROL4__(v23, 16);
    v54 = v24 + v53;
    v25 = __ROL4__(v7 ^ v54, 12);
    v26 = __ROL4__((v25 + v58) ^ v24, 8);
    v59 = v25 + v58;
    v55 = v26 + v54;
    v27 = __ROL4__(v25 ^ v55, 7);
    v28 = __ROL4__((v18 + v62) ^ v26, 16);
    v63 = v18 + v62;
    v49 = v28 + v48;
    v29 = __ROL4__(v18 ^ v49, 12);
    v2 = __ROL4__((v29 + v63) ^ v28, 8);
    v76[0] = v29 + v63;
    v46 = v2 + v49;
    v76[10] = v46;
    v52 = v22 + v51;
    v70 = __ROL4__(v29 ^ v46, 7);
    v30 = __ROL4__(v13 ^ v52, 16);
    v76[5] = v70;
    v56 = v30 + v55;
    v31 = __ROL4__(v22 ^ v56, 12);
    v32 = v30 ^ (v31 + v52);
    v50 = v31 + v52;
    v76[1] = v50;
    v4 = __ROL4__(v32, 8);
    v53 = v4 + v56;
    v76[11] = v53;
    v33 = v27 + v65;
    v71 = __ROL4__(v31 ^ v53, 7);
    v76[6] = v71;
    v34 = __ROL4__(v73 ^ (v27 + v65), 16);
    v35 = __ROL4__((v34 + v74) ^ v27, 12);
    v64 = v35 + v33;
    v76[2] = v35 + v33;
    v3 = __ROL4__(v34 ^ (v35 + v33), 8);
    v60 = v16 + v59;
    v76[8] = v3 + v34 + v74;
    v36 = __ROL4__(v69 ^ v60, 16);
    v7 = __ROL4__(v76[8] ^ v35, 7);
    v67 = v36 + v66;
    v37 = __ROL4__(v16 ^ v67, 12);
    v57 = v37 + v60;
    v76[3] = v57;
    v76[13] = v3;
    v68 = __ROL4__(v36 ^ v57, 8);
    v76[14] = v68;
    v76[9] = v68 + v67;
    v5 = v76[8];
    v38 = __ROL4__(v37 ^ (v68 + v67), 7);
    v39 = v75-- == 1;
    v6 = v68 + v67;
    v72 = v38;
    v76[4] = v38;
    v8 = v76[0];
  }
  while ( !v39 );
  v76[12] = v4;
  v76[15] = v2;
  v76[7] = v7;
  v40 = a2 + 12;
  v41 = 0;
  result = a1 + 4;
  do
  {
    v43 = *((_DWORD *)v40 - 3) + v76[v41];
    v41 += 4;
    *(_DWORD *)(result - 4) = v43;
    v44 = *(_DWORD *)&a2[result - a1] + *(_DWORD *)((char *)v76 + result - a1);
    result += 16;
    *(_DWORD *)(result - 16) = v44;
    v45 = *((_DWORD *)v40 - 1) + *(_DWORD *)((char *)&v76[-3] + result - a1);
    v40 += 16;
    *(_DWORD *)(result - 12) = v45;
    *(_DWORD *)(result - 8) = *((_DWORD *)v40 - 4) + *(_DWORD *)((char *)&v76[-2] + result - a1);
  }
  while ( v41 < 16 );
  return result;
}
