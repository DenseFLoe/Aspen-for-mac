__int64 __fastcall sub_1800061B0(int *a1, int *a2)
{
  int v2; // eax
  int v3; // r9d
  int v4; // r10d
  char v5; // r11
  char v6; // bl
  int v7; // r8d
  char v8; // dl
  int *v9; // rcx
  _BYTE *v10; // rsi
  char v11; // di
  int v12; // r9d
  int v13; // r10d
  int v14; // r8d
  int v15; // r9d
  int v16; // r10d
  int v17; // r8d
  int v18; // r9d
  int v19; // r10d
  int v20; // r8d
  int v21; // r9d
  int v22; // r10d
  int v23; // r8d
  __int64 result; // rax
  unsigned int v25; // [rsp+0h] [rbp-28h]
  int v26; // [rsp+Ch] [rbp-1Ch]

  v2 = *a2;
  *a1 = *a2;
  v3 = a2[1];
  a1[1] = v3;
  v4 = a2[2];
  v5 = BYTE2(v2);
  v6 = BYTE1(v2);
  a1[2] = v4;
  v7 = a2[3];
  v8 = HIBYTE(v2);
  a1[3] = v7;
  v9 = a1 + 5;
  v26 = v7;
  v10 = &unk_1804761A4;
  v11 = v2;
  do
  {
    LOBYTE(v25) = *(v10 - 4) ^ byte_180475BA0[BYTE1(v26)] ^ v11;
    BYTE1(v25) = byte_180475BA0[BYTE2(v26)] ^ v6;
    BYTE2(v25) = byte_180475BA0[HIBYTE(v26)] ^ v5;
    HIBYTE(v25) = byte_180475BA0[(unsigned __int8)v26] ^ v8;
    *(v9 - 1) = v25;
    v12 = v25 ^ v3;
    *v9 = v12;
    v13 = v12 ^ v4;
    v9[1] = v13;
    v14 = v13 ^ v7;
    v9[2] = v14;
    LOBYTE(v25) = *v10 ^ byte_180475BA0[BYTE1(v14)] ^ v25;
    BYTE1(v25) ^= byte_180475BA0[BYTE2(v14)];
    BYTE2(v25) ^= byte_180475BA0[HIBYTE(v14)];
    HIBYTE(v25) ^= byte_180475BA0[(unsigned __int8)v14];
    v9[3] = v25;
    v15 = v25 ^ v12;
    v9[4] = v15;
    v16 = v15 ^ v13;
    v9[5] = v16;
    v17 = v16 ^ v14;
    v9[6] = v17;
    LOBYTE(v25) = v10[4] ^ byte_180475BA0[BYTE1(v17)] ^ v25;
    BYTE1(v25) ^= byte_180475BA0[BYTE2(v17)];
    BYTE2(v25) ^= byte_180475BA0[HIBYTE(v17)];
    HIBYTE(v25) ^= byte_180475BA0[(unsigned __int8)v17];
    v18 = v25 ^ v15;
    v9[7] = v25;
    v9[8] = v18;
    v19 = v18 ^ v16;
    v20 = v19 ^ v17;
    v9[9] = v19;
    v9[10] = v20;
    LOBYTE(v25) = v10[8] ^ byte_180475BA0[BYTE1(v20)] ^ v25;
    BYTE1(v25) ^= byte_180475BA0[BYTE2(v20)];
    BYTE2(v25) ^= byte_180475BA0[HIBYTE(v20)];
    v10 += 20;
    v9 += 20;
    HIBYTE(v25) ^= byte_180475BA0[(unsigned __int8)v20];
    *(v9 - 9) = v25;
    v21 = v25 ^ v18;
    *(v9 - 8) = v21;
    v22 = v21 ^ v19;
    *(v9 - 7) = v22;
    v23 = v22 ^ v20;
    *(v9 - 6) = v23;
    v11 = *(v10 - 8) ^ byte_180475BA0[BYTE1(v23)] ^ v25;
    v6 = byte_180475BA0[BYTE2(v23)] ^ BYTE1(v25);
    LOBYTE(v25) = v11;
    v5 = byte_180475BA0[HIBYTE(v23)] ^ BYTE2(v25);
    BYTE1(v25) = v6;
    v8 = byte_180475BA0[(unsigned __int8)v23] ^ HIBYTE(v25);
    BYTE2(v25) = v5;
    HIBYTE(v25) = v8;
    result = v25;
    v3 = v25 ^ v21;
    *(v9 - 5) = v25;
    v4 = v3 ^ v22;
    *(v9 - 4) = v3;
    v7 = v4 ^ v23;
    *(v9 - 3) = v4;
    *(v9 - 2) = v7;
    v26 = v7;
  }
  while ( (__int64)v10 < (__int64)byte_1804761CC );
  return result;
}
