int *__cdecl sub_101BC330(int *a1, _DWORD *a2)
{
  int v2; // edi
  unsigned int v3; // edx
  int v4; // esi
  unsigned int v5; // edx
  int v6; // edi
  unsigned int v7; // edx
  int v8; // esi
  unsigned int v9; // edx
  int v10; // edi
  unsigned int v11; // edx
  int v12; // esi
  unsigned int v13; // edx
  int v14; // edi
  unsigned int v15; // edx
  int v16; // esi
  unsigned int v17; // edx
  int v18; // edi
  unsigned int v19; // edx
  int v20; // esi
  unsigned int v21; // edx
  int v22; // edi
  unsigned int v23; // edx
  int v24; // esi
  unsigned int v25; // edx
  int *result; // eax
  int v27; // edi
  unsigned int v28; // edx
  int v29; // esi
  unsigned int v30; // edx
  int v31; // edi
  unsigned int v32; // ebx
  int v33; // esi
  unsigned int v34; // edx
  int v35; // ecx

  v2 = a1[1];
  v3 = __ROL4__(v2 + *a2, a2[1]);
  v4 = *a1
     ^ (dword_103B40B0[BYTE2(v3)]
      + (dword_103B38B0[(unsigned __int8)v3] ^ dword_103B34B0[BYTE1(v3)])
      - dword_103B3CB0[HIBYTE(v3)]);
  v5 = __ROL4__(v4 ^ a2[2], a2[3]);
  v6 = dword_103B40B0[BYTE2(v5)]
     ^ (dword_103B3CB0[HIBYTE(v5)] + dword_103B34B0[BYTE1(v5)] - dword_103B38B0[(unsigned __int8)v5])
     ^ v2;
  v7 = __ROL4__(a2[4] - v6, a2[5]);
  v8 = ((dword_103B3CB0[HIBYTE(v7)] ^ (dword_103B38B0[(unsigned __int8)v7] + dword_103B34B0[BYTE1(v7)]))
      - dword_103B40B0[BYTE2(v7)])
     ^ v4;
  v9 = __ROL4__(v8 + a2[6], a2[7]);
  v10 = (dword_103B40B0[BYTE2(v9)]
       + (dword_103B38B0[(unsigned __int8)v9] ^ dword_103B34B0[BYTE1(v9)])
       - dword_103B3CB0[HIBYTE(v9)])
      ^ v6;
  v11 = __ROL4__(v10 ^ a2[8], a2[9]);
  v12 = dword_103B40B0[BYTE2(v11)]
      ^ (dword_103B3CB0[HIBYTE(v11)] + dword_103B34B0[BYTE1(v11)] - dword_103B38B0[(unsigned __int8)v11])
      ^ v8;
  v13 = __ROL4__(a2[10] - v12, a2[11]);
  v14 = ((dword_103B3CB0[HIBYTE(v13)] ^ (dword_103B38B0[(unsigned __int8)v13] + dword_103B34B0[BYTE1(v13)]))
       - dword_103B40B0[BYTE2(v13)])
      ^ v10;
  v15 = __ROL4__(v14 + a2[12], a2[13]);
  v16 = (dword_103B40B0[BYTE2(v15)]
       + (dword_103B38B0[(unsigned __int8)v15] ^ dword_103B34B0[BYTE1(v15)])
       - dword_103B3CB0[HIBYTE(v15)])
      ^ v12;
  v17 = __ROL4__(v16 ^ a2[14], a2[15]);
  v18 = dword_103B40B0[BYTE2(v17)]
      ^ (dword_103B3CB0[HIBYTE(v17)] + dword_103B34B0[BYTE1(v17)] - dword_103B38B0[(unsigned __int8)v17])
      ^ v14;
  v19 = __ROL4__(a2[16] - v18, a2[17]);
  v20 = ((dword_103B3CB0[HIBYTE(v19)] ^ (dword_103B38B0[(unsigned __int8)v19] + dword_103B34B0[BYTE1(v19)]))
       - dword_103B40B0[BYTE2(v19)])
      ^ v16;
  v21 = __ROL4__(v20 + a2[18], a2[19]);
  v22 = (dword_103B40B0[BYTE2(v21)]
       + (dword_103B38B0[(unsigned __int8)v21] ^ dword_103B34B0[BYTE1(v21)])
       - dword_103B3CB0[HIBYTE(v21)])
      ^ v18;
  v23 = __ROL4__(v22 ^ a2[20], a2[21]);
  v24 = dword_103B40B0[BYTE2(v23)]
      ^ (dword_103B3CB0[HIBYTE(v23)] + dword_103B34B0[BYTE1(v23)] - dword_103B38B0[(unsigned __int8)v23])
      ^ v20;
  v25 = __ROL4__(a2[22] - v24, a2[23]);
  result = (int *)HIBYTE(v25);
  v27 = ((dword_103B3CB0[HIBYTE(v25)] ^ (dword_103B38B0[(unsigned __int8)v25] + dword_103B34B0[BYTE1(v25)]))
       - dword_103B40B0[BYTE2(v25)])
      ^ v22;
  if ( a2[32] != 0 )
  {
    *a1 = v27;
    a1[1] = v24;
  }
  else
  {
    v28 = __ROL4__(v27 + a2[24], a2[25]);
    v29 = (dword_103B40B0[BYTE2(v28)]
         + (dword_103B38B0[(unsigned __int8)v28] ^ dword_103B34B0[BYTE1(v28)])
         - dword_103B3CB0[HIBYTE(v28)])
        ^ v24;
    v30 = __ROL4__(v29 ^ a2[26], a2[27]);
    v31 = dword_103B40B0[BYTE2(v30)]
        ^ (dword_103B3CB0[HIBYTE(v30)] + dword_103B34B0[BYTE1(v30)] - dword_103B38B0[(unsigned __int8)v30])
        ^ v27;
    v32 = __ROL4__(a2[28] - v31, a2[29]);
    v33 = ((dword_103B3CB0[HIBYTE(v32)] ^ (dword_103B38B0[(unsigned __int8)v32] + dword_103B34B0[BYTE1(v32)]))
         - dword_103B40B0[BYTE2(v32)])
        ^ v29;
    v34 = __ROL4__(v33 + a2[30], a2[31]);
    v35 = dword_103B40B0[BYTE2(v34)]
        + (dword_103B38B0[(unsigned __int8)v34] ^ dword_103B34B0[BYTE1(v34)])
        - dword_103B3CB0[HIBYTE(v34)];
    a1[1] = v33;
    *a1 = v35 ^ v31;
    return a1;
  }
  return result;
}
