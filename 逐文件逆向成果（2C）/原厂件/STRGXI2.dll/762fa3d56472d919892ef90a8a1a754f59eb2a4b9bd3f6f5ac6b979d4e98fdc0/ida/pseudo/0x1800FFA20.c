__int64 __fastcall sub_1800FFA20(__int64 a1, __int64 a2)
{
  char *v3; // r10
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // rdx
  char v7; // al
  char v8; // al
  char v9; // al
  char v10; // al
  __int64 v11; // rdx
  _BYTE *v12; // r9
  char v13; // cl
  __int64 v14; // rcx
  char v15; // al
  __int64 v16; // rcx
  char v17; // al
  __int64 result; // rax
  _BYTE v20[3]; // [rsp+2h] [rbp-28h]
  unsigned __int8 v21; // [rsp+5h] [rbp-25h]
  char v22; // [rsp+6h] [rbp-24h]
  char v23; // [rsp+8h] [rbp-22h]
  unsigned __int8 v24; // [rsp+9h] [rbp-21h]
  char v25; // [rsp+Ah] [rbp-20h]
  char v26; // [rsp+Ch] [rbp-1Eh]
  unsigned __int8 v27; // [rsp+Dh] [rbp-1Dh]
  char v28; // [rsp+Eh] [rbp-1Ch]
  unsigned __int8 v29; // [rsp+11h] [rbp-19h]

  v3 = (char *)(a2 + 2);
  v4 = 0;
  v5 = a1;
  v6 = a2 - a1;
  do
  {
    v7 = *(_BYTE *)(v6 + v5);
    ++v4;
    v5 += 4;
    *(_BYTE *)(v5 - 4) = v7;
    v20[v4 - 1] = v7;
    v8 = *(v3 - 1);
    *(_BYTE *)(v5 - 3) = v8;
    *(&v21 + v4) = v8;
    v9 = *v3;
    *(_BYTE *)(v5 - 2) = *v3;
    *(&v24 + v4) = v9;
    v10 = v3[1];
    *(&v27 + v4) = v10;
    *(_BYTE *)(v5 - 1) = v10;
    v3 += 4;
  }
  while ( v4 < 4 );
  v11 = 16;
  v12 = &unk_1804AAB20;
  do
  {
    v13 = *v12 ^ byte_1804AA920[v24] ^ v20[0];
    v22 ^= byte_1804AA920[v27];
    v20[0] = v13;
    v14 = 1;
    v25 ^= byte_1804AA920[v29];
    v28 ^= byte_1804AA920[v21];
    v12 += 4;
    do
    {
      v15 = v20[v14++ - 1];
      v20[v14 - 1] ^= v15;
      *(&v21 + v14) ^= v20[v14 + 2];
      *(&v24 + v14) ^= *(&v23 + v14);
      *(&v27 + v14) ^= *(&v26 + v14);
    }
    while ( v14 < 4 );
    v16 = 0;
    do
    {
      v17 = v20[v16++];
      v11 += 4;
      *(_BYTE *)(a1 + v11 - 4) = v17;
      *(_BYTE *)(a1 + v11 - 3) = *(&v21 + v16);
      *(_BYTE *)(a1 + v11 - 2) = *(&v24 + v16);
      result = *(&v27 + v16);
      *(_BYTE *)(a1 + v11 - 1) = result;
    }
    while ( v16 < 4 );
  }
  while ( v11 < 176 );
  return result;
}
