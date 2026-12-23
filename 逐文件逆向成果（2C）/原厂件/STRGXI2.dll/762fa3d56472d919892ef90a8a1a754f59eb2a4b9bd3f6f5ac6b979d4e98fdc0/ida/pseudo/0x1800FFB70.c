__int64 __fastcall sub_1800FFB70(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // r10
  _BYTE *v5; // r8
  _BYTE *v6; // r9
  __int64 i; // rdx
  char v9; // al
  __int64 v10; // rdi
  _BYTE *v11; // rbx
  __int64 v12; // r13
  __int64 v13; // r12
  unsigned __int8 *v14; // rcx
  __int64 j; // rdx
  __int64 k; // rdx
  __int64 v17; // rax
  char v18; // cl
  __int64 v19; // rax
  char v20; // cl
  __int64 v21; // rax
  _BYTE *v22; // r11
  __int64 m; // rcx
  char v24; // al
  unsigned __int8 *v25; // rcx
  __int64 n; // rdx
  __int64 v27; // rax
  char v28; // cl
  __int64 v29; // rax
  char v30; // cl
  __int64 v31; // rax
  __int64 v32; // rcx
  char v33; // al
  __int64 result; // rax
  __int64 v35; // [rsp+20h] [rbp-68h]
  __int64 v36; // [rsp+28h] [rbp-60h]

  v2 = 4;
  v4 = a1 - a2;
  v5 = (_BYTE *)a2;
  v6 = (_BYTE *)(a1 + 2);
  for ( i = 4; i != 0; --i )
  {
    *v5 ^= v5[v4];
    v5[1] ^= *(v6 - 1);
    v5[2] ^= *v6;
    v9 = v6[1];
    v6 += 4;
    v5[3] ^= v9;
    v5 += 4;
  }
  v10 = a2 + 1;
  v11 = (_BYTE *)(a1 + 17);
  v12 = 9;
  v13 = 0;
  do
  {
    v14 = (unsigned __int8 *)(a2 + 1);
    for ( j = 4; j != 0; --j )
    {
      *(v14 - 1) = byte_1804AA920[*(v14 - 1)];
      *v14 = byte_1804AA920[*v14];
      v14[1] = byte_1804AA920[v14[1]];
      v14[2] = byte_1804AA920[v14[2]];
      v14 += 4;
    }
    for ( k = 0; k < 16; k += 4 )
    {
      v17 = byte_1804AAB51[k];
      *((_BYTE *)&v35 + k) = *(_BYTE *)(*((unsigned __int8 *)&unk_1804AAB50 + k) + a2);
      v18 = *(_BYTE *)(v17 + a2);
      v19 = byte_1804AAB51[k + 1];
      *((_BYTE *)&v35 + k + 1) = v18;
      v20 = *(_BYTE *)(v19 + a2);
      v21 = byte_1804AAB51[k + 2];
      *((_BYTE *)&v35 + k + 2) = v20;
      *((_BYTE *)&v35 + k + 3) = *(_BYTE *)(v21 + a2);
    }
    *(_QWORD *)a2 = v35;
    *(_QWORD *)(a2 + 8) = v36;
    sub_1800FF650((char *)a2);
    v22 = (_BYTE *)(a2 + 1);
    for ( m = 4; m != 0; --m )
    {
      *(v22 - 1) ^= *(v11 - 1);
      *v22 ^= *v11;
      v22[1] ^= v11[1];
      v24 = v11[2];
      v11 += 4;
      v22[2] ^= v24;
      v22 += 4;
    }
    --v12;
  }
  while ( v12 != 0 );
  v25 = (unsigned __int8 *)(a2 + 1);
  for ( n = 4; n != 0; --n )
  {
    *(v25 - 1) = byte_1804AA920[*(v25 - 1)];
    *v25 = byte_1804AA920[*v25];
    v25[1] = byte_1804AA920[v25[1]];
    v25[2] = byte_1804AA920[v25[2]];
    v25 += 4;
  }
  do
  {
    v27 = byte_1804AAB51[v13];
    *((_BYTE *)&v35 + v13) = *(_BYTE *)(*((unsigned __int8 *)&unk_1804AAB50 + v13) + a2);
    v28 = *(_BYTE *)(v27 + a2);
    v29 = byte_1804AAB51[v13 + 1];
    *((_BYTE *)&v35 + v13 + 1) = v28;
    v30 = *(_BYTE *)(v29 + a2);
    v31 = byte_1804AAB51[v13 + 2];
    *((_BYTE *)&v35 + v13 + 2) = v30;
    *((_BYTE *)&v35 + v13 + 3) = *(_BYTE *)(v31 + a2);
    v13 += 4;
  }
  while ( v13 < 16 );
  *(_QWORD *)a2 = v35;
  v32 = a1 + 161;
  *(_QWORD *)(a2 + 8) = v36;
  do
  {
    v33 = *(_BYTE *)(v32 - 1);
    v10 += 4;
    v32 += 4;
    *(_BYTE *)(v10 - 5) ^= v33;
    *(_BYTE *)(v10 - 4) ^= *(_BYTE *)(v32 - 4);
    *(_BYTE *)(v10 - 3) ^= *(_BYTE *)(v32 - 3);
    result = *(unsigned __int8 *)(v32 - 2);
    *(_BYTE *)(v10 - 2) ^= result;
    --v2;
  }
  while ( v2 != 0 );
  return result;
}
