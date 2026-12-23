int __cdecl sub_101C6CF0(unsigned __int8 *a1, int *a2)
{
  int v2; // eax
  int v3; // ecx
  int v4; // eax
  int v5; // ecx
  int v6; // eax
  int *v7; // ebx
  int v8; // edi
  unsigned int v9; // ecx
  int v10; // esi
  int *v11; // ecx
  int v12; // edx
  _DWORD v14[4]; // [esp+10h] [ebp-10h] BYREF

  v2 = a1[5];
  v14[0] = (a1[3] | ((a1[2] | ((a1[1] | (*a1 << 8)) << 8)) << 8)) ^ 0xA3B1BAC6;
  v3 = a1[7] | ((a1[6] | ((v2 | (a1[4] << 8)) << 8)) << 8);
  v4 = a1[9];
  v14[1] = v3 ^ 0x56AA3350;
  v5 = a1[11] | ((a1[10] | ((v4 | (a1[8] << 8)) << 8)) << 8);
  v6 = a1[13];
  v7 = a2;
  v14[2] = v5 ^ 0x677D9197;
  v8 = 0;
  v14[3] = (a1[15] | ((a1[14] | ((v6 | (a1[12] << 8)) << 8)) << 8)) ^ 0xB27022DC;
  do
  {
    v9 = *(int *)((char *)v7 + &unk_103B7A78 - (_UNKNOWN *)a2)
       ^ v14[(v8 + 2) % 4]
       ^ v14[(v8 + 3) % 4]
       ^ v14[(v8 + 1) % 4];
    v10 = (unsigned __int8)byte_103B7568[(unsigned __int8)v9]
        | (((unsigned __int8)byte_103B7568[BYTE1(v9)]
          | (((unsigned __int8)byte_103B7568[BYTE2(v9)] | ((unsigned __int8)byte_103B7568[HIBYTE(v9)] << 8)) << 8)) << 8);
    v11 = &v14[v8 % 4];
    ++v8;
    v12 = v10 ^ *v11 ^ __ROR4__(v10, 9) ^ __ROL4__(v10, 13);
    *v7++ = v12;
    *v11 = v12;
  }
  while ( v8 != 32 );
  return 1;
}
