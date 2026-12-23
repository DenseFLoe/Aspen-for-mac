__int64 __fastcall sub_18002F0F0(unsigned int *a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // esi
  unsigned int v3; // ebp
  unsigned int v4; // r12d
  unsigned int v5; // edi
  unsigned int v6; // r14d
  unsigned int v7; // r15d
  unsigned int v8; // r13d
  unsigned int *v9; // r10
  __int64 i; // r11
  unsigned int v11; // edx
  unsigned int v12; // r8d
  char **v13; // r10
  int v14; // edx
  int v15; // r9d
  __int64 result; // rax

  v1 = *a1;
  v2 = a1[1];
  v3 = a1[2];
  v4 = a1[3];
  v5 = a1[4];
  v6 = a1[5];
  v7 = a1[6];
  v8 = a1[7];
  v9 = a1 + 12;
  for ( i = 48; i != 0; --i )
  {
    v11 = v9[13];
    v12 = *v9++;
    v9[14] = *(v9 - 2)
           + v9[7]
           + ((v12 >> 3) ^ __ROR4__(v12, 7) ^ __ROL4__(v12, 14))
           + ((v11 >> 10) ^ __ROL4__(v11, 13) ^ __ROL4__(v11, 15));
  }
  v13 = (char **)&unk_180491560;
  do
  {
    v13 = (char **)((char *)v13 + 4);
    v14 = v3 & (v1 | v2);
    v15 = *((_DWORD *)v13 - 1)
        + v8
        + *(_DWORD *)((char *)v13 + (char *)a1 - (char *)&unk_180491560 + 40)
        + (v5 & v6 | v7 & ~v5)
        + (__ROR4__(v5, 6) ^ __ROL4__(v5, 7) ^ __ROR4__(v5, 11));
    v8 = v7;
    v7 = v6;
    v6 = v5;
    v5 = v15 + v4;
    v4 = v3;
    result = v1 & v2;
    v3 = v2;
    v2 = v1;
    v1 = (result | v14) + (__ROR4__(v1, 2) ^ __ROL4__(v1, 10) ^ __ROR4__(v1, 13)) + v15;
  }
  while ( (__int64)v13 < (__int64)&off_180491660 );
  *a1 += v1;
  a1[1] += v2;
  a1[2] += v3;
  a1[3] += v4;
  a1[4] += v5;
  a1[5] += v6;
  a1[6] += v7;
  a1[7] += v8;
  return result;
}
