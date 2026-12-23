__int64 __fastcall sub_1800FF7E0(char *a1)
{
  unsigned __int8 v1; // r13
  unsigned __int8 v2; // r14
  unsigned __int8 v3; // r15
  signed __int64 v4; // r12
  __int64 i; // r9
  __int64 v7; // rbp
  char *v8; // r10
  char v9; // r8
  unsigned __int8 v10; // al
  char v11; // si
  unsigned __int8 v12; // cl
  char v13; // di
  unsigned __int8 v14; // cl
  char v15; // bl
  unsigned __int8 v16; // cl
  char v17; // cl
  __int64 result; // rax
  __int64 v19; // [rsp+0h] [rbp-68h] BYREF
  __int64 v20; // [rsp+8h] [rbp-60h]

  v1 = byte_1804AA72E;
  v2 = byte_1804AA72B;
  v3 = byte_1804AA72D;
  v4 = a1 - (char *)&v19;
  for ( i = 0; i < 16; i += 4 )
  {
    v7 = 4;
    v8 = (char *)&v19 + i;
    v9 = -2;
    do
    {
      v10 = v8[v4];
      if ( v10 != 0 )
        v11 = byte_1804AA820[(v1 + (unsigned int)byte_1804AA720[v10]) % 0xFF];
      else
        v11 = 0;
      v12 = a1[i + ((v9 - 1) & 3)];
      if ( v12 != 0 )
        v13 = byte_1804AA820[(v2 + (unsigned int)byte_1804AA720[v12]) % 0xFF];
      else
        v13 = 0;
      v14 = a1[i + (v9 & 3)];
      if ( v14 != 0 )
        v15 = byte_1804AA820[(v3 + (unsigned int)byte_1804AA720[v14]) % 0xFF];
      else
        v15 = 0;
      v16 = a1[i + (++v9 & 3)];
      if ( v16 != 0 )
        v17 = byte_1804AA820[((unsigned __int8)byte_1804AA729 + (unsigned int)byte_1804AA720[v16]) % 0xFF];
      else
        v17 = 0;
      ++v8;
      --v7;
      *(v8 - 1) = v11 ^ v13 ^ v15 ^ v17;
    }
    while ( v7 != 0 );
  }
  *(_QWORD *)a1 = v19;
  result = v20;
  *((_QWORD *)a1 + 1) = v20;
  return result;
}
