__int64 __fastcall sub_1800FF650(char *a1)
{
  unsigned __int8 v1; // r12
  unsigned __int8 v2; // r13
  signed __int64 v3; // rbp
  __int64 i; // r8
  __int64 v6; // rsi
  char *v7; // r9
  char v8; // r10
  unsigned __int8 v9; // al
  char v10; // di
  unsigned __int8 v11; // cl
  char v12; // r11
  __int64 v13; // rax
  __int64 result; // rax
  __int64 v15; // [rsp+0h] [rbp-58h] BYREF
  __int64 v16; // [rsp+8h] [rbp-50h]

  v1 = byte_1804AA722;
  v2 = byte_1804AA723;
  v3 = a1 - (char *)&v15;
  for ( i = 0; i < 16; i += 4 )
  {
    v6 = 4;
    v7 = (char *)&v15 + i;
    v8 = -2;
    do
    {
      v9 = v7[v3];
      if ( v9 != 0 )
        v10 = byte_1804AA820[(v1 + (unsigned int)byte_1804AA720[v9]) % 0xFF];
      else
        v10 = 0;
      v11 = a1[i + ((v8 - 1) & 3)];
      if ( v11 != 0 )
        v12 = byte_1804AA820[(v2 + (unsigned int)byte_1804AA720[v11]) % 0xFF];
      else
        v12 = 0;
      ++v7;
      v13 = v8++ & 3;
      --v6;
      *(v7 - 1) = v10 ^ v12 ^ a1[i + v13] ^ a1[i + (v8 & 3)];
    }
    while ( v6 != 0 );
  }
  *(_QWORD *)a1 = v15;
  result = v16;
  *((_QWORD *)a1 + 1) = v16;
  return result;
}
