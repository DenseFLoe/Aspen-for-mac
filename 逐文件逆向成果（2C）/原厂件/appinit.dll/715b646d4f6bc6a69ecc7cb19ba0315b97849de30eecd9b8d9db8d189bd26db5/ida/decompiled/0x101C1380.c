void __cdecl sub_101C1380(unsigned __int8 *a1, _BYTE *a2, _DWORD *a3)
{
  _BYTE *v3; // ebp
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // edi
  int v8; // esi
  int v9; // eax
  unsigned int v10; // edi
  int v11; // edx
  int v12; // eax
  unsigned int v13; // esi
  int v14; // eax
  int v15; // ebx
  int v16; // edx
  int v17; // eax
  int v18; // edx
  int v19; // ecx
  unsigned int v20; // eax
  _DWORD *v21; // edi
  bool v22; // zf
  _DWORD *v23; // ebp
  int v24; // ebx
  int v25; // esi
  int v26; // edx
  int v27; // ebx
  unsigned int v28; // esi
  int v29; // ecx
  int v30; // ebx
  unsigned int v31; // edx
  int v32; // ebx
  unsigned int v33; // ecx
  int v34; // eax
  int v35; // edx
  int v36; // eax
  unsigned int v37; // edx
  unsigned int v38; // ebx
  int v39; // eax
  int v40; // edi
  int v41; // esi
  int v42; // eax
  unsigned int v43; // edi
  int v44; // edx
  int v45; // eax
  unsigned int v46; // esi
  int v47; // eax
  int v48; // ebx
  int v49; // eax
  int v50; // edx
  int v51; // eax
  int v52; // ecx
  int v53; // ebx
  int v54; // ecx
  int v55; // ebx
  int v56; // edx
  int v57; // ecx
  _DWORD *v58; // [esp+0h] [ebp-10h]
  unsigned int v59; // [esp+4h] [ebp-Ch]
  unsigned int v60; // [esp+4h] [ebp-Ch]
  unsigned int v61; // [esp+4h] [ebp-Ch]
  int v62; // [esp+8h] [ebp-8h]
  int v63; // [esp+8h] [ebp-8h]
  int v64; // [esp+8h] [ebp-8h]
  unsigned int v65; // [esp+Ch] [ebp-4h]
  unsigned int v66; // [esp+Ch] [ebp-4h]
  int v67; // [esp+Ch] [ebp-4h]
  unsigned int v68; // [esp+Ch] [ebp-4h]
  unsigned int v69; // [esp+14h] [ebp+4h]
  unsigned int v70; // [esp+14h] [ebp+4h]
  unsigned int v71; // [esp+14h] [ebp+4h]
  int v72; // [esp+14h] [ebp+4h]
  unsigned int v73; // [esp+14h] [ebp+4h]
  int v74; // [esp+14h] [ebp+4h]

  if ( a1 != nullptr )
  {
    v3 = a2;
    if ( a2 != nullptr && a3 != nullptr )
    {
      v4 = a3[68];
      v62 = v4;
      if ( v4 == 12 || v4 == 14 || v4 == 16 )
      {
        v59 = *a3 ^ a1[3] ^ ((a1[2] ^ ((a1[1] ^ (*a1 << 8)) << 8)) << 8);
        v65 = a3[1] ^ a1[7] ^ ((a1[6] ^ ((a1[5] ^ (a1[4] << 8)) << 8)) << 8);
        v5 = a3[2] ^ a1[11] ^ ((a1[10] ^ ((a1[9] ^ (a1[8] << 8)) << 8)) << 8);
        v69 = a3[3] ^ a1[15] ^ ((a1[14] ^ ((a1[13] ^ (a1[12] << 8)) << 8)) << 8);
        v6 = dword_103B6168[(unsigned __int8)v5]
           ^ dword_103B5D68[BYTE1(v5)]
           ^ dword_103B5968[BYTE2(v5)]
           ^ dword_103B5568[HIBYTE(v5)];
        v7 = dword_103B6168[(unsigned __int8)v69]
           ^ dword_103B5D68[BYTE1(v69)]
           ^ dword_103B5968[BYTE2(v69)]
           ^ dword_103B5568[HIBYTE(v69)];
        v8 = v6
           ^ dword_103B6168[(unsigned __int8)v65]
           ^ dword_103B5D68[BYTE1(v65)]
           ^ dword_103B5968[BYTE2(v65)]
           ^ dword_103B5568[HIBYTE(v65)];
        v9 = v7 ^ v6;
        v10 = v8 ^ v7;
        v11 = v8
            ^ dword_103B6168[(unsigned __int8)v59]
            ^ dword_103B5D68[BYTE1(v59)]
            ^ dword_103B5968[BYTE2(v59)]
            ^ dword_103B5568[HIBYTE(v59)];
        v12 = v11 ^ v9;
        v13 = v12 ^ v8;
        v70 = (((v10 << 16) ^ v10 & 0xFF00) << 8) ^ ((HIWORD(v10) ^ v10 & 0xFF0000) >> 8);
        v14 = __ROL4__(v12, 16);
        v15 = v14 ^ (v13 << 8) ^ ((v13 << 8) ^ (v13 >> 8)) & 0xFF00FF;
        v16 = v15 ^ v11;
        v17 = v16 ^ v70 ^ v14;
        v18 = a3[4] ^ v16;
        v19 = v17 ^ a3[5];
        v20 = a3[6] ^ v17;
        v21 = a3 + 8;
        v22 = v62 == 2;
        v63 = v62 - 2;
        v60 = v18;
        v66 = v19 ^ v15;
        v71 = a3[7] ^ v15 ^ v70;
        if ( !v22 )
        {
          v23 = a3 + 8;
          do
          {
            v24 = dword_103B5968[(unsigned __int8)v20]
                ^ dword_103B5568[BYTE1(v20)]
                ^ dword_103B6168[BYTE2(v20)]
                ^ dword_103B5D68[HIBYTE(v20)];
            v25 = dword_103B5968[(unsigned __int8)v71]
                ^ dword_103B5568[BYTE1(v71)]
                ^ dword_103B6168[BYTE2(v71)]
                ^ dword_103B5D68[HIBYTE(v71)];
            v26 = v24
                ^ dword_103B5968[(unsigned __int8)v66]
                ^ dword_103B5568[BYTE1(v66)]
                ^ dword_103B6168[BYTE2(v66)]
                ^ dword_103B5D68[HIBYTE(v66)];
            v27 = v25 ^ v24;
            v28 = v26 ^ v25;
            v29 = v26
                ^ dword_103B5968[(unsigned __int8)v60]
                ^ dword_103B5568[BYTE1(v60)]
                ^ dword_103B6168[BYTE2(v60)]
                ^ dword_103B5D68[HIBYTE(v60)];
            v30 = v29 ^ v27;
            v31 = v30 ^ v26;
            v72 = v30;
            v67 = v29;
            v32 = (v28 << 8) ^ ((v28 << 8) ^ (v28 >> 8)) & 0xFF00FF;
            v33 = v72 ^ (((v31 << 16) ^ v31 & 0xFF00) << 8) ^ ((HIWORD(v31) ^ v31 & 0xFF0000) >> 8);
            v34 = v33 ^ __ROL4__(v67, 16);
            v35 = v34 ^ v32 ^ v72;
            v68 = *v23 ^ v34;
            v36 = v35 ^ v23[1];
            v37 = v23[2] ^ v35;
            v61 = v36 ^ v33;
            v38 = v23[3] ^ v33 ^ v32;
            v39 = dword_103B6168[(unsigned __int8)v37]
                ^ dword_103B5D68[BYTE1(v37)]
                ^ dword_103B5968[BYTE2(v37)]
                ^ dword_103B5568[HIBYTE(v37)];
            v40 = dword_103B6168[(unsigned __int8)v38]
                ^ dword_103B5D68[BYTE1(v38)]
                ^ dword_103B5968[BYTE2(v38)]
                ^ dword_103B5568[HIBYTE(v38)];
            v41 = v39
                ^ dword_103B6168[(unsigned __int8)v61]
                ^ dword_103B5D68[BYTE1(v61)]
                ^ dword_103B5968[BYTE2(v61)]
                ^ dword_103B5568[HIBYTE(v61)];
            v42 = v40 ^ v39;
            v43 = v41 ^ v40;
            v44 = v41
                ^ dword_103B6168[(unsigned __int8)v68]
                ^ dword_103B5D68[BYTE1(v68)]
                ^ dword_103B5968[BYTE2(v68)]
                ^ dword_103B5568[HIBYTE(v68)];
            v45 = v44 ^ v42;
            v46 = v45 ^ v41;
            v47 = __ROL4__(v45, 16);
            v73 = (((v43 << 16) ^ v43 & 0xFF00) << 8) ^ ((HIWORD(v43) ^ v43 & 0xFF0000) >> 8);
            v48 = v47 ^ (v46 << 8) ^ ((v46 << 8) ^ (v46 >> 8)) & 0xFF00FF;
            v49 = v73 ^ v47;
            v50 = v48 ^ v44;
            v74 = v48 ^ v73;
            v51 = v50 ^ v49;
            v18 = v23[4] ^ v50;
            v52 = v51 ^ v23[5];
            v20 = v23[6] ^ v51;
            v53 = v52 ^ v48;
            v54 = v23[7] ^ v74;
            v23 += 8;
            v22 = v63 == 2;
            v63 -= 2;
            v60 = v18;
            v66 = v53;
            v71 = v54;
          }
          while ( !v22 );
          v58 = v23;
          v3 = a2;
          v21 = v58;
        }
        v64 = *v21
            ^ (LOBYTE(dword_103B5968[(unsigned __int8)v60])
             | ((LOBYTE(dword_103B5568[BYTE1(v60)])
               | (((LOBYTE(dword_103B5D68[HIBYTE(v60)]) << 8) | (unsigned __int8)BYTE1(dword_103B6168[BYTE2(v18)])) << 8)) << 8));
        v55 = v21[1]
            ^ (LOBYTE(dword_103B5968[(unsigned __int8)v66])
             | ((LOBYTE(dword_103B5568[BYTE1(v66)])
               | (((LOBYTE(dword_103B5D68[HIBYTE(v66)]) << 8) | (unsigned __int8)BYTE1(dword_103B6168[BYTE2(v66)])) << 8)) << 8));
        v56 = v21[2]
            ^ (LOBYTE(dword_103B5968[(unsigned __int8)v20])
             | ((LOBYTE(dword_103B5568[BYTE1(v20)])
               | (((LOBYTE(dword_103B5D68[HIBYTE(v20)]) << 8) | (unsigned __int8)BYTE1(dword_103B6168[BYTE2(v20)])) << 8)) << 8));
        v57 = v21[3]
            ^ (LOBYTE(dword_103B5968[(unsigned __int8)v71])
             | ((LOBYTE(dword_103B5568[BYTE1(v71)])
               | (((LOBYTE(dword_103B5D68[HIBYTE(v71)]) << 8) | (unsigned __int8)BYTE1(dword_103B6168[BYTE2(v71)])) << 8)) << 8));
        *v3 = HIBYTE(v64);
        v3[1] = BYTE2(v64);
        v3[2] = BYTE1(v64);
        v3[3] = v64;
        v3[4] = HIBYTE(v55);
        v3[5] = BYTE2(v55);
        v3[6] = BYTE1(v55);
        v3[8] = HIBYTE(v56);
        v3[9] = BYTE2(v56);
        v3[10] = BYTE1(v56);
        v3[12] = HIBYTE(v57);
        v3[13] = BYTE2(v57);
        v3[7] = v55;
        v3[11] = v56;
        v3[14] = BYTE1(v57);
        v3[15] = v57;
      }
    }
  }
}
