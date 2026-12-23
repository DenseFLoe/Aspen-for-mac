unsigned int __cdecl sub_101A7940(_DWORD *a1, unsigned int *a2, _DWORD *a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // edx
  _DWORD *v6; // edi
  int v7; // ecx
  unsigned int v8; // ebx
  unsigned int v9; // edx
  bool v10; // zf
  int v11; // ecx
  int v12; // ecx
  unsigned int result; // eax
  unsigned int v14; // [esp+4h] [ebp-14h]
  unsigned int v15; // [esp+4h] [ebp-14h]
  unsigned int v16; // [esp+8h] [ebp-10h]
  unsigned int v17; // [esp+Ch] [ebp-Ch]
  unsigned int v18; // [esp+Ch] [ebp-Ch]
  unsigned int v19; // [esp+10h] [ebp-8h]
  int v20; // [esp+14h] [ebp-4h]
  unsigned int v21; // [esp+1Ch] [ebp+4h]
  unsigned int v22; // [esp+24h] [ebp+Ch]

  v17 = *a3 ^ (__ROL4__(*a1, 8) & 0xFF00FF | __ROR4__(*a1, 8) & 0xFF00FF00);
  v14 = a3[1] ^ (__ROL4__(a1[1], 8) & 0xFF00FF | __ROR4__(a1[1], 8) & 0xFF00FF00);
  v4 = a3[2] ^ (__ROL4__(a1[2], 8) & 0xFF00FF | __ROR4__(a1[2], 8) & 0xFF00FF00);
  v5 = a3[3] ^ (__ROL4__(a1[3], 8) & 0xFF00FF | __ROR4__(a1[3], 8) & 0xFF00FF00);
  v16 = a3[4]
      ^ dword_103AE920[(unsigned __int8)v14]
      ^ dword_103ADD20[HIBYTE(v17)]
      ^ dword_103AE520[BYTE1(v4)]
      ^ dword_103AE120[BYTE2(v5)];
  v21 = a3[5]
      ^ dword_103AE920[(unsigned __int8)v4]
      ^ dword_103ADD20[HIBYTE(v14)]
      ^ dword_103AE120[BYTE2(v17)]
      ^ dword_103AE520[BYTE1(v5)];
  v22 = a3[6]
      ^ dword_103AE920[(unsigned __int8)v5]
      ^ dword_103ADD20[HIBYTE(v4)]
      ^ dword_103AE520[BYTE1(v17)]
      ^ dword_103AE120[BYTE2(v14)];
  v6 = a3 + 8;
  v7 = a3[7]
     ^ dword_103AE920[(unsigned __int8)v17]
     ^ dword_103ADD20[HIBYTE(v5)]
     ^ dword_103AE520[BYTE1(v14)]
     ^ dword_103AE120[BYTE2(v4)];
  v15 = v7;
  v20 = ((int)a3[60] >> 1) - 1;
  if ( (int)a3[60] >> 1 != 1 )
  {
    do
    {
      v19 = *v6
          ^ dword_103AE920[(unsigned __int8)v21]
          ^ dword_103ADD20[HIBYTE(v16)]
          ^ dword_103AE520[BYTE1(v22)]
          ^ dword_103AE120[BYTE2(v7)];
      v18 = v6[1]
          ^ dword_103AE920[(unsigned __int8)v22]
          ^ dword_103ADD20[HIBYTE(v21)]
          ^ dword_103AE120[BYTE2(v16)]
          ^ dword_103AE520[BYTE1(v15)];
      v8 = v6[2]
         ^ dword_103AE920[(unsigned __int8)v15]
         ^ dword_103ADD20[HIBYTE(v22)]
         ^ dword_103AE520[BYTE1(v16)]
         ^ dword_103AE120[BYTE2(v21)];
      v9 = v6[3]
         ^ dword_103AE920[(unsigned __int8)v16]
         ^ dword_103ADD20[HIBYTE(v15)]
         ^ dword_103AE520[BYTE1(v21)]
         ^ dword_103AE120[BYTE2(v22)];
      v16 = v6[4]
          ^ dword_103AE920[(unsigned __int8)v18]
          ^ dword_103ADD20[HIBYTE(v19)]
          ^ dword_103AE520[BYTE1(v8)]
          ^ dword_103AE120[BYTE2(v9)];
      v6 += 8;
      v22 = *(v6 - 2)
          ^ dword_103AE920[(unsigned __int8)v9]
          ^ dword_103ADD20[HIBYTE(v8)]
          ^ dword_103AE520[BYTE1(v19)]
          ^ dword_103AE120[BYTE2(v18)];
      v21 = *(v6 - 3)
          ^ dword_103AE920[(unsigned __int8)v8]
          ^ dword_103ADD20[HIBYTE(v18)]
          ^ dword_103AE120[BYTE2(v19)]
          ^ dword_103AE520[BYTE1(v9)];
      v7 = *(v6 - 1)
         ^ dword_103AE920[(unsigned __int8)v19]
         ^ dword_103ADD20[HIBYTE(v9)]
         ^ dword_103AE520[BYTE1(v18)]
         ^ dword_103AE120[BYTE2(v8)];
      v10 = v20-- == 1;
      v15 = v7;
    }
    while ( !v10 );
  }
  v11 = *v6
      ^ (unsigned __int8)byte_103AED20[(unsigned __int8)v21]
      ^ (((unsigned __int8)byte_103AED20[BYTE1(v22)]
        ^ ((((unsigned __int8)byte_103AED20[HIBYTE(v16)] << 8) ^ (unsigned __int8)byte_103AED20[BYTE2(v7)]) << 8)) << 8);
  *a2 = __ROL4__(v11, 8) & 0xFF00FF | __ROR4__(v11, 8) & 0xFF00FF00;
  a2[1] = __ROL4__(
            v6[1]
          ^ (unsigned __int8)byte_103AED20[(unsigned __int8)v22]
          ^ (((unsigned __int8)byte_103AED20[BYTE1(v15)]
            ^ ((((unsigned __int8)byte_103AED20[HIBYTE(v21)] << 8) ^ (unsigned __int8)byte_103AED20[BYTE2(v16)]) << 8)) << 8),
            8)
        & 0xFF00FF
        | __ROR4__(
            v6[1]
          ^ (unsigned __int8)byte_103AED20[(unsigned __int8)v22]
          ^ (((unsigned __int8)byte_103AED20[BYTE1(v15)]
            ^ ((((unsigned __int8)byte_103AED20[HIBYTE(v21)] << 8) ^ (unsigned __int8)byte_103AED20[BYTE2(v16)]) << 8)) << 8),
            8)
        & 0xFF00FF00;
  a2[2] = __ROL4__(
            v6[2]
          ^ (unsigned __int8)byte_103AED20[(unsigned __int8)v15]
          ^ (((unsigned __int8)byte_103AED20[BYTE1(v16)]
            ^ ((((unsigned __int8)byte_103AED20[HIBYTE(v22)] << 8) ^ (unsigned __int8)byte_103AED20[BYTE2(v21)]) << 8)) << 8),
            8)
        & 0xFF00FF
        | __ROR4__(
            v6[2]
          ^ (unsigned __int8)byte_103AED20[(unsigned __int8)v15]
          ^ (((unsigned __int8)byte_103AED20[BYTE1(v16)]
            ^ ((((unsigned __int8)byte_103AED20[HIBYTE(v22)] << 8) ^ (unsigned __int8)byte_103AED20[BYTE2(v21)]) << 8)) << 8),
            8)
        & 0xFF00FF00;
  v12 = v6[3]
      ^ (unsigned __int8)byte_103AED20[(unsigned __int8)v16]
      ^ (((unsigned __int8)byte_103AED20[BYTE1(v21)]
        ^ ((((unsigned __int8)byte_103AED20[HIBYTE(v15)] << 8) ^ (unsigned __int8)byte_103AED20[BYTE2(v22)]) << 8)) << 8);
  result = __ROL4__(v12, 8) & 0xFF00FF | __ROR4__(v12, 8) & 0xFF00FF00;
  a2[3] = result;
  return result;
}
