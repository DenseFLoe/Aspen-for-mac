__int64 __fastcall sub_1800FFE50(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // r9
  _BYTE *v6; // rdx
  _BYTE *v7; // r8
  char v8; // al
  unsigned __int8 *v9; // rcx
  __int64 i; // rdx
  __int64 v11; // rax
  char v12; // cl
  __int64 v13; // rax
  char v14; // cl
  __int64 v15; // rax
  __int64 v16; // rbp
  _BYTE *v17; // rsi
  _BYTE *v18; // rcx
  _BYTE *v19; // rdx
  __int64 j; // r8
  char v21; // al
  unsigned __int8 *v22; // r11
  __int64 k; // rcx
  __int64 m; // rdx
  __int64 v25; // rax
  char v26; // cl
  __int64 v27; // rax
  char v28; // cl
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r13
  char v32; // al
  __int64 result; // rax
  __int64 v34; // [rsp+20h] [rbp-58h]
  __int64 v35; // [rsp+28h] [rbp-50h]

  v2 = 4;
  v3 = a2;
  v4 = 4;
  v6 = (_BYTE *)(a2 + 1);
  v7 = (_BYTE *)(a1 + 161);
  do
  {
    *(v6 - 1) ^= *(v7 - 1);
    *v6 ^= *v7;
    v6[1] ^= v7[1];
    v8 = v7[2];
    v7 += 4;
    v6[2] ^= v8;
    v6 += 4;
    --v4;
  }
  while ( v4 != 0 );
  v9 = (unsigned __int8 *)(v3 + 1);
  for ( i = 4; i != 0; --i )
  {
    *(v9 - 1) = byte_1804AA920[*(v9 - 1) + 256];
    *v9 = byte_1804AA920[*v9 + 256];
    v9[1] = byte_1804AA920[v9[1] + 256];
    v9[2] = byte_1804AA920[v9[2] + 256];
    v9 += 4;
  }
  do
  {
    v11 = byte_1804AAB51[i + 16];
    *((_BYTE *)&v34 + i) = *(_BYTE *)(byte_1804AAB51[i + 15] + v3);
    v12 = *(_BYTE *)(v11 + v3);
    v13 = byte_1804AAB51[i + 17];
    *((_BYTE *)&v34 + i + 1) = v12;
    v14 = *(_BYTE *)(v13 + v3);
    v15 = byte_1804AAB51[i + 18];
    *((_BYTE *)&v34 + i + 2) = v14;
    *((_BYTE *)&v34 + i + 3) = *(_BYTE *)(v15 + v3);
    i += 4;
  }
  while ( i < 16 );
  v16 = 9;
  v17 = (_BYTE *)(a1 + 145);
  *(_QWORD *)v3 = v34;
  *(_QWORD *)(v3 + 8) = v35;
  do
  {
    v18 = (_BYTE *)(v3 + 1);
    v19 = v17;
    for ( j = 4; j != 0; --j )
    {
      *(v18 - 1) ^= *(v19 - 1);
      *v18 ^= *v19;
      v18[1] ^= v19[1];
      v21 = v19[2];
      v19 += 4;
      v18[2] ^= v21;
      v18 += 4;
    }
    sub_1800FF7E0((char *)v3);
    v22 = (unsigned __int8 *)(v3 + 1);
    for ( k = 4; k != 0; --k )
    {
      *(v22 - 1) = byte_1804AA920[*(v22 - 1) + 256];
      *v22 = byte_1804AA920[*v22 + 256];
      v22[1] = byte_1804AA920[v22[1] + 256];
      v22[2] = byte_1804AA920[v22[2] + 256];
      v22 += 4;
    }
    for ( m = 0; m < 16; m += 4 )
    {
      v25 = byte_1804AAB51[m + 16];
      *((_BYTE *)&v34 + m) = *(_BYTE *)(byte_1804AAB51[m + 15] + v3);
      v26 = *(_BYTE *)(v25 + v3);
      v27 = byte_1804AAB51[m + 17];
      *((_BYTE *)&v34 + m + 1) = v26;
      v28 = *(_BYTE *)(v27 + v3);
      v29 = byte_1804AAB51[m + 18];
      *((_BYTE *)&v34 + m + 2) = v28;
      *((_BYTE *)&v34 + m + 3) = *(_BYTE *)(v29 + v3);
    }
    --v16;
    v17 -= 16;
    *(_QWORD *)v3 = v34;
    *(_QWORD *)(v3 + 8) = v35;
  }
  while ( v16 > 0 );
  v30 = a1 + 2;
  v31 = a1 - v3;
  do
  {
    v32 = *(_BYTE *)(v31 + v3);
    v3 += 4;
    v30 += 4;
    *(_BYTE *)(v3 - 4) ^= v32;
    *(_BYTE *)(v3 - 3) ^= *(_BYTE *)(v30 - 5);
    *(_BYTE *)(v3 - 2) ^= *(_BYTE *)(v30 - 4);
    result = *(unsigned __int8 *)(v30 - 3);
    *(_BYTE *)(v3 - 1) ^= result;
    --v2;
  }
  while ( v2 != 0 );
  return result;
}
