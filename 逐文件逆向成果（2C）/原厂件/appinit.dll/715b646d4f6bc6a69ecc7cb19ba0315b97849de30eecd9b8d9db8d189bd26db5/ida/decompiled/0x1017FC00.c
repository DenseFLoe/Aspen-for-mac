void *__cdecl sub_1017FC00(int a1, _DWORD *a2, __int64 a3)
{
  _DWORD *v3; // ebx
  unsigned __int64 i; // kr00_8
  int v5; // ecx
  int v6; // edx
  __int64 v7; // rdi
  int v8; // ebp
  int v9; // eax
  int v10; // ebx
  int v11; // esi
  int v12; // edx
  int v13; // ebx
  int v14; // ebp
  int v15; // ecx
  bool v16; // zf
  int j; // eax
  __m128i v18; // xmm0
  __m128i v19; // xmm1
  int v21; // [esp+Ch] [ebp-D0h]
  int v22; // [esp+Ch] [ebp-D0h]
  int v23; // [esp+10h] [ebp-CCh]
  int v24; // [esp+10h] [ebp-CCh]
  int v25; // [esp+14h] [ebp-C8h]
  int v26; // [esp+14h] [ebp-C8h]
  int v27; // [esp+18h] [ebp-C4h]
  int v28; // [esp+18h] [ebp-C4h]
  int v29; // [esp+1Ch] [ebp-C0h]
  int v30; // [esp+1Ch] [ebp-C0h]
  int v31; // [esp+20h] [ebp-BCh]
  int v32; // [esp+20h] [ebp-BCh]
  int v33; // [esp+24h] [ebp-B8h]
  int v34; // [esp+24h] [ebp-B8h]
  int v35; // [esp+28h] [ebp-B4h]
  int v36; // [esp+28h] [ebp-B4h]
  int v37; // [esp+2Ch] [ebp-B0h]
  int v38; // [esp+30h] [ebp-ACh]
  int v39; // [esp+30h] [ebp-ACh]
  int v40; // [esp+34h] [ebp-A8h]
  int v41; // [esp+34h] [ebp-A8h]
  int v42; // [esp+38h] [ebp-A4h]
  unsigned __int64 v43; // [esp+3Ch] [ebp-A0h]
  int v44; // [esp+44h] [ebp-98h]
  _QWORD v45[8]; // [esp+4Ch] [ebp-90h] BYREF
  _QWORD v46[2]; // [esp+8Ch] [ebp-50h]
  _QWORD v47[8]; // [esp+9Ch] [ebp-40h] BYREF
  _DWORD *v48; // [esp+E4h] [ebp+8h]

  v3 = a2;
  qmemcpy(v47, &a2[32 * (_DWORD)a3 - 16], sizeof(v47));
  v46[0] = 2 * a3;
  if ( !is_mul_ok(2u, a3) || 2 * (_DWORD)a3 != 0 )
  {
    v43 = 0;
    do
    {
      v46[1] = 0;
      for ( i = 0; i < 0x10; ++i )
        *((_DWORD *)v47 + i) ^= *v3++;
      qmemcpy(v45, v47, sizeof(v45));
      v37 = v47[5];
      v5 = HIDWORD(v47[7]);
      v6 = v47[7];
      v7 = v47[6];
      v8 = HIDWORD(v47[5]);
      v25 = HIDWORD(v47[4]);
      v21 = v47[4];
      v27 = HIDWORD(v47[3]);
      v29 = v47[3];
      v35 = HIDWORD(v47[2]);
      v23 = HIDWORD(v47[1]);
      v31 = v47[1];
      v38 = HIDWORD(v47[0]);
      v9 = v47[0];
      v48 = v3;
      v10 = v47[2];
      v42 = 4;
      v33 = v47[0];
      while ( 1 )
      {
        v40 = __ROL4__(v7 + v9, 7) ^ v10;
        v22 = __ROL4__(v40 + v33, 9) ^ v21;
        v44 = __ROL4__(v40 + v22, 13) ^ v7;
        v34 = __ROR4__(v44 + v22, 14) ^ v33;
        v26 = __ROL4__(v35 + v38, 7) ^ v25;
        v11 = __ROL4__(v35 + v26, 9) ^ HIDWORD(v7);
        v39 = __ROL4__(v11 + v26, 13) ^ v38;
        v36 = __ROR4__(v39 + v11, 14) ^ v35;
        v12 = __ROL4__(v37 + v29, 7) ^ v6;
        v32 = __ROL4__(v37 + v12, 9) ^ v31;
        v30 = __ROL4__(v12 + v32, 13) ^ v29;
        v13 = __ROR4__(v32 + v30, 14) ^ v37;
        v24 = __ROL4__(v5 + v8, 7) ^ v23;
        v28 = __ROL4__(v5 + v24, 9) ^ v27;
        v14 = __ROL4__(v24 + v28, 13) ^ v8;
        v15 = __ROR4__(v14 + v28, 14) ^ v5;
        v38 = __ROL4__(v34 + v24, 7) ^ v39;
        v31 = __ROL4__(v38 + v34, 9) ^ v32;
        LODWORD(v45[1]) = v31;
        v23 = __ROL4__(v31 + v38, 13) ^ v24;
        HIDWORD(v45[1]) = v23;
        v33 = __ROR4__(v31 + v23, 14) ^ v34;
        v45[0] = __PAIR64__(v38, v33);
        v29 = __ROL4__(v36 + v40, 7) ^ v30;
        LODWORD(v45[3]) = v29;
        v27 = __ROL4__(v36 + v29, 9) ^ v28;
        HIDWORD(v45[3]) = v27;
        v41 = __ROL4__(v29 + v27, 13) ^ v40;
        LODWORD(v45[2]) = v41;
        v35 = __ROR4__(v41 + v27, 14) ^ v36;
        HIDWORD(v45[2]) = v35;
        v8 = __ROL4__(v13 + v26, 7) ^ v14;
        v21 = __ROL4__(v13 + v8, 9) ^ v22;
        LODWORD(v45[4]) = v21;
        v25 = __ROL4__(v8 + v21, 13) ^ v26;
        HIDWORD(v45[4]) = v25;
        LODWORD(v7) = __ROL4__(v15 + v12, 7) ^ v44;
        v37 = __ROR4__(v21 + v25, 14) ^ v13;
        LODWORD(v45[5]) = v37;
        LODWORD(v45[6]) = v7;
        HIDWORD(v7) = __ROL4__(v15 + v7, 9) ^ v11;
        v6 = __ROL4__(HIDWORD(v7) + v7, 13) ^ v12;
        v5 = __ROR4__(v6 + HIDWORD(v7), 14) ^ v15;
        v16 = v42-- == 1;
        v9 = v33;
        if ( v16 )
          break;
        v10 = v41;
      }
      v3 = v48;
      HIDWORD(v45[5]) = v8;
      v45[7] = __PAIR64__(v5, v6);
      HIDWORD(v45[6]) = HIDWORD(v7);
      for ( j = 0; j < 8; *(__m128i *)&v46[j] = _mm_add_epi32(v19, v18) )
      {
        v18 = *(__m128i *)&v47[j];
        v19 = *(__m128i *)&v45[j];
        j += 2;
      }
      sub_10141B90(v45, 0x40u);
      qmemcpy((void *)(a1 + (((unsigned int)(v43 >> 1) + (_DWORD)a3 * (v43 & 1)) << 6)), v47, 64);
      ++v43;
    }
    while ( v43 < v46[0] );
  }
  return sub_10141B90(v47, 0x40u);
}
