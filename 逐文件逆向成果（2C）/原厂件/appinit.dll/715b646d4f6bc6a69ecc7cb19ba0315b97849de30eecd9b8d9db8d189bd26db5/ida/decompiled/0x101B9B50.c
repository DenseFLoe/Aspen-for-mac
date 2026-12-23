int __cdecl sub_101B9B50(int *a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edx
  unsigned int v4; // ebx
  unsigned int v5; // edx
  unsigned int v6; // ebx
  unsigned int v7; // edx
  unsigned int v8; // ebx
  unsigned int v9; // edx
  unsigned int v10; // ebx
  unsigned int v11; // edx
  unsigned int v12; // ebx
  unsigned int v13; // edx
  unsigned int v14; // ebx
  unsigned int v15; // edx
  unsigned int v16; // ebx
  unsigned int v17; // edx
  int v18; // ecx
  int result; // eax
  int v20; // edx

  v2 = *a1 ^ a2[17];
  v3 = a1[1]
     ^ a2[16]
     ^ (a2[(unsigned __int8)v2 + 786]
      + (a2[(unsigned __int8)((unsigned __int16)(*(_WORD *)a1 ^ *((_WORD *)a2 + 34)) >> 8) + 530]
       ^ (a2[HIBYTE(v2) + 18] + a2[BYTE2(v2) + 274])));
  v4 = a2[15]
     ^ (a2[(unsigned __int8)v3 + 786]
      + (a2[(unsigned __int8)((unsigned __int16)(*((_WORD *)a1 + 2)
                                               ^ *((_WORD *)a2 + 32)
                                               ^ (LOWORD(a2[(unsigned __int8)v2 + 786])
                                                + (LOWORD(a2[(unsigned __int8)((unsigned __int16)(*(_WORD *)a1
                                                                                                ^ *((_WORD *)a2 + 34)) >> 8)
                                                           + 530])
                                                 ^ (LOWORD(a2[HIBYTE(v2) + 18]) + LOWORD(a2[BYTE2(v2) + 274]))))) >> 8)
          + 530]
       ^ (a2[HIBYTE(v3) + 18] + a2[BYTE2(v3) + 274])))
     ^ v2;
  v5 = a2[14]
     ^ (a2[(unsigned __int8)v4 + 786] + (a2[BYTE1(v4) + 530] ^ (a2[HIBYTE(v4) + 18] + a2[BYTE2(v4) + 274])))
     ^ v3;
  v6 = a2[13]
     ^ (a2[(unsigned __int8)v5 + 786] + (a2[BYTE1(v5) + 530] ^ (a2[HIBYTE(v5) + 18] + a2[BYTE2(v5) + 274])))
     ^ v4;
  v7 = a2[12]
     ^ (a2[(unsigned __int8)v6 + 786] + (a2[BYTE1(v6) + 530] ^ (a2[HIBYTE(v6) + 18] + a2[BYTE2(v6) + 274])))
     ^ v5;
  v8 = a2[11]
     ^ (a2[(unsigned __int8)v7 + 786] + (a2[BYTE1(v7) + 530] ^ (a2[HIBYTE(v7) + 18] + a2[BYTE2(v7) + 274])))
     ^ v6;
  v9 = a2[10]
     ^ (a2[(unsigned __int8)v8 + 786] + (a2[BYTE1(v8) + 530] ^ (a2[HIBYTE(v8) + 18] + a2[BYTE2(v8) + 274])))
     ^ v7;
  v10 = a2[9]
      ^ (a2[(unsigned __int8)v9 + 786] + (a2[BYTE1(v9) + 530] ^ (a2[HIBYTE(v9) + 18] + a2[BYTE2(v9) + 274])))
      ^ v8;
  v11 = a2[8]
      ^ (a2[(unsigned __int8)v10 + 786] + (a2[BYTE1(v10) + 530] ^ (a2[HIBYTE(v10) + 18] + a2[BYTE2(v10) + 274])))
      ^ v9;
  v12 = a2[7]
      ^ (a2[(unsigned __int8)v11 + 786] + (a2[BYTE1(v11) + 530] ^ (a2[HIBYTE(v11) + 18] + a2[BYTE2(v11) + 274])))
      ^ v10;
  v13 = a2[6]
      ^ (a2[(unsigned __int8)v12 + 786] + (a2[BYTE1(v12) + 530] ^ (a2[HIBYTE(v12) + 18] + a2[BYTE2(v12) + 274])))
      ^ v11;
  v14 = a2[5]
      ^ (a2[(unsigned __int8)v13 + 786] + (a2[BYTE1(v13) + 530] ^ (a2[HIBYTE(v13) + 18] + a2[BYTE2(v13) + 274])))
      ^ v12;
  v15 = a2[4]
      ^ (a2[(unsigned __int8)v14 + 786] + (a2[BYTE1(v14) + 530] ^ (a2[HIBYTE(v14) + 18] + a2[BYTE2(v14) + 274])))
      ^ v13;
  v16 = a2[3]
      ^ (a2[(unsigned __int8)v15 + 786] + (a2[BYTE1(v15) + 530] ^ (a2[HIBYTE(v15) + 18] + a2[BYTE2(v15) + 274])))
      ^ v14;
  v17 = a2[2]
      ^ (a2[(unsigned __int8)v16 + 786] + (a2[BYTE1(v16) + 530] ^ (a2[HIBYTE(v16) + 18] + a2[BYTE2(v16) + 274])))
      ^ v15;
  v18 = a2[BYTE1(v17) + 530] ^ (a2[HIBYTE(v17) + 18] + a2[BYTE2(v17) + 274]);
  result = (unsigned __int8)v17;
  v20 = *a2 ^ v17;
  a1[1] = a2[1] ^ (a2[result + 786] + v18) ^ v16;
  *a1 = v20;
  return result;
}
