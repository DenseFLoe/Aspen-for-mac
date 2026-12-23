int __cdecl sub_101BBEC0(int *a1, _DWORD *a2)
{
  int v2; // ebp
  int v3; // edi
  unsigned int v4; // edx
  int v5; // edi
  unsigned int v6; // edx
  int v7; // ebp
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  int v11; // edi
  unsigned int v12; // edx
  int v13; // ebp
  unsigned int v14; // edx
  int v15; // edi
  unsigned int v16; // edx
  int v17; // ebp
  unsigned int v18; // edx
  int v19; // edi
  unsigned int v20; // edx
  int v21; // ebp
  unsigned int v22; // edx
  int v23; // edi
  unsigned int v24; // edx
  int v25; // ebp
  unsigned int v26; // edx
  int v27; // edi
  unsigned int v28; // edx
  int v29; // ebp
  unsigned int v30; // ebx
  int v31; // edi
  unsigned int v32; // ebx
  int result; // eax
  int v34; // esi

  v2 = a1[1];
  v3 = *a1;
  if ( a2[32] == 0 )
  {
    v4 = __ROL4__(v2 + a2[30], a2[31]);
    v5 = (dword_103B40B0[BYTE2(v4)]
        + (dword_103B38B0[(unsigned __int8)v4] ^ dword_103B34B0[BYTE1(v4)])
        - dword_103B3CB0[HIBYTE(v4)])
       ^ v3;
    v6 = __ROL4__(a2[28] - v5, a2[29]);
    v7 = ((dword_103B3CB0[HIBYTE(v6)] ^ (dword_103B38B0[(unsigned __int8)v6] + dword_103B34B0[BYTE1(v6)]))
        - dword_103B40B0[BYTE2(v6)])
       ^ v2;
    v8 = __ROL4__(v7 ^ a2[26], a2[27]);
    v3 = dword_103B40B0[BYTE2(v8)]
       ^ (dword_103B3CB0[HIBYTE(v8)] + dword_103B34B0[BYTE1(v8)] - dword_103B38B0[(unsigned __int8)v8])
       ^ v5;
    v9 = __ROL4__(v3 + a2[24], a2[25]);
    v2 = (dword_103B40B0[BYTE2(v9)]
        + (dword_103B38B0[(unsigned __int8)v9] ^ dword_103B34B0[BYTE1(v9)])
        - dword_103B3CB0[HIBYTE(v9)])
       ^ v7;
  }
  v10 = __ROL4__(a2[22] - v2, a2[23]);
  v11 = ((dword_103B3CB0[HIBYTE(v10)] ^ (dword_103B38B0[(unsigned __int8)v10] + dword_103B34B0[BYTE1(v10)]))
       - dword_103B40B0[BYTE2(v10)])
      ^ v3;
  v12 = __ROL4__(v11 ^ a2[20], a2[21]);
  v13 = dword_103B40B0[BYTE2(v12)]
      ^ (dword_103B3CB0[HIBYTE(v12)] + dword_103B34B0[BYTE1(v12)] - dword_103B38B0[(unsigned __int8)v12])
      ^ v2;
  v14 = __ROL4__(v13 + a2[18], a2[19]);
  v15 = (dword_103B40B0[BYTE2(v14)]
       + (dword_103B38B0[(unsigned __int8)v14] ^ dword_103B34B0[BYTE1(v14)])
       - dword_103B3CB0[HIBYTE(v14)])
      ^ v11;
  v16 = __ROL4__(a2[16] - v15, a2[17]);
  v17 = ((dword_103B3CB0[HIBYTE(v16)] ^ (dword_103B38B0[(unsigned __int8)v16] + dword_103B34B0[BYTE1(v16)]))
       - dword_103B40B0[BYTE2(v16)])
      ^ v13;
  v18 = __ROL4__(v17 ^ a2[14], a2[15]);
  v19 = dword_103B40B0[BYTE2(v18)]
      ^ (dword_103B3CB0[HIBYTE(v18)] + dword_103B34B0[BYTE1(v18)] - dword_103B38B0[(unsigned __int8)v18])
      ^ v15;
  v20 = __ROL4__(v19 + a2[12], a2[13]);
  v21 = (dword_103B40B0[BYTE2(v20)]
       + (dword_103B38B0[(unsigned __int8)v20] ^ dword_103B34B0[BYTE1(v20)])
       - dword_103B3CB0[HIBYTE(v20)])
      ^ v17;
  v22 = __ROL4__(a2[10] - v21, a2[11]);
  v23 = ((dword_103B3CB0[HIBYTE(v22)] ^ (dword_103B38B0[(unsigned __int8)v22] + dword_103B34B0[BYTE1(v22)]))
       - dword_103B40B0[BYTE2(v22)])
      ^ v19;
  v24 = __ROL4__(v23 ^ a2[8], a2[9]);
  v25 = dword_103B40B0[BYTE2(v24)]
      ^ (dword_103B3CB0[HIBYTE(v24)] + dword_103B34B0[BYTE1(v24)] - dword_103B38B0[(unsigned __int8)v24])
      ^ v21;
  v26 = __ROL4__(v25 + a2[6], a2[7]);
  v27 = (dword_103B40B0[BYTE2(v26)]
       + (dword_103B38B0[(unsigned __int8)v26] ^ dword_103B34B0[BYTE1(v26)])
       - dword_103B3CB0[HIBYTE(v26)])
      ^ v23;
  v28 = __ROL4__(a2[4] - v27, a2[5]);
  v29 = ((dword_103B3CB0[HIBYTE(v28)] ^ (dword_103B38B0[(unsigned __int8)v28] + dword_103B34B0[BYTE1(v28)]))
       - dword_103B40B0[BYTE2(v28)])
      ^ v25;
  v30 = __ROL4__(v29 ^ a2[2], a2[3]);
  v31 = dword_103B40B0[BYTE2(v30)]
      ^ (dword_103B3CB0[HIBYTE(v30)] + dword_103B34B0[BYTE1(v30)] - dword_103B38B0[(unsigned __int8)v30])
      ^ v27;
  v32 = __ROL4__(v31 + *a2, a2[1]);
  result = dword_103B40B0[BYTE2(v32)];
  v34 = v29
      ^ (result + (dword_103B34B0[BYTE1(v32)] ^ dword_103B38B0[(unsigned __int8)v32]) - dword_103B3CB0[HIBYTE(v32)]);
  a1[1] = v31;
  *a1 = v34;
  return result;
}
