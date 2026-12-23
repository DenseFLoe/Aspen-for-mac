int __cdecl sub_10180F40(_DWORD *a1, unsigned __int8 *a2, int a3, int a4)
{
  unsigned __int64 v4; // rt0
  int v5; // ebp
  int v6; // ebx
  int v7; // edi
  int v8; // esi
  int v9; // edx
  int v10; // ecx
  int v11; // eax
  int result; // eax
  unsigned __int64 v13; // 0:esi.4,4:edi.4

  HIDWORD(v4) = (a2[4] | (unsigned __int64)((a2[5] | (*((unsigned __int16 *)a2 + 3) << 8)) << 8)) >> 24;
  LODWORD(v4) = a2[3] | ((a2[4] | ((a2[5] | (*((unsigned __int16 *)a2 + 3) << 8)) << 8)) << 8);
  HIDWORD(v4) = v4 >> 24;
  LODWORD(v4) = a2[2] | ((_DWORD)v4 << 8);
  HIDWORD(v4) = v4 >> 24;
  LODWORD(v4) = a2[1]
              | ((a2[2] | ((a2[3] | ((a2[4] | ((a2[5] | (*((unsigned __int16 *)a2 + 3) << 8)) << 8)) << 8)) << 8)) << 8);
  v5 = v4 >> 24;
  v6 = *a2 | ((_DWORD)v4 << 8);
  HIDWORD(v13) = (unsigned __int64)(a2[12] | ((a2[13] | (*((unsigned __int16 *)a2 + 7) << 8)) << 8)) >> 24;
  BYTE3(v13) = (unsigned int)(a2[12] | ((a2[13] | (*((unsigned __int16 *)a2 + 7) << 8)) << 8)) >> 16;
  BYTE1(v13) = a2[12];
  BYTE2(v13) = a2[13];
  LOBYTE(v13) = a2[11];
  HIDWORD(v13) = v13 >> 24;
  BYTE3(v13) = BYTE2(v13);
  *(_WORD *)((char *)&v13 + 1) = v13;
  LOBYTE(v13) = a2[10];
  HIDWORD(v13) = v13 >> 24;
  BYTE3(v13) = BYTE2(v13);
  *(_WORD *)((char *)&v13 + 1) = v13;
  LOBYTE(v13) = a2[9];
  v7 = v13 >> 24;
  v8 = a2[8] | ((_DWORD)v13 << 8);
  v9 = a1[11];
  if ( v9 == 0 )
    v9 = 16;
  v10 = a4;
  a1[11] = v9;
  if ( a4 == 0 )
    v10 = 4;
  v11 = a3;
  if ( a3 == 0 )
    v11 = 2;
  a1[12] = v11;
  a1[13] = v10;
  a1[10] = 0;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = v6 ^ 0x70736575;
  a1[3] = v5 ^ 0x736F6D65;
  a1[4] = v8 ^ 0x6E646F6D;
  a1[9] = v7 ^ 0x74656462;
  a1[8] = v8 ^ 0x79746573;
  a1[7] = v5 ^ 0x6C796765;
  a1[5] = v7 ^ 0x646F7261;
  a1[6] = v6 ^ 0x6E657261;
  result = 1;
  if ( v9 == 16 )
  {
    a1[4] ^= 0xEEu;
    a1[5] = a1[5];
  }
  return result;
}
