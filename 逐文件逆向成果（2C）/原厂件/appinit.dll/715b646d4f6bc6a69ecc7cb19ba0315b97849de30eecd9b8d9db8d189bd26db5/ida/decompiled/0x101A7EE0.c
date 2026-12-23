unsigned int __cdecl sub_101A7EE0(_DWORD *a1, unsigned int *a2, _DWORD *a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // edx
  _DWORD *v6; // ebp
  int i; // edi
  unsigned int v8; // ebx
  unsigned int v9; // edx
  unsigned int v10; // ecx
  unsigned int result; // eax
  unsigned int v12; // [esp+4h] [ebp-10h]
  unsigned int v13; // [esp+8h] [ebp-Ch]
  unsigned int v14; // [esp+Ch] [ebp-8h]
  unsigned int v15; // [esp+Ch] [ebp-8h]
  unsigned int v16; // [esp+10h] [ebp-4h]
  unsigned int v17; // [esp+18h] [ebp+4h]
  unsigned int v18; // [esp+20h] [ebp+Ch]
  unsigned int v19; // [esp+20h] [ebp+Ch]

  v18 = *a3 ^ (__ROL4__(*a1, 8) & 0xFF00FF | __ROR4__(*a1, 8) & 0xFF00FF00);
  v14 = a3[1] ^ (__ROL4__(a1[1], 8) & 0xFF00FF | __ROR4__(a1[1], 8) & 0xFF00FF00);
  v4 = a3[2] ^ (__ROL4__(a1[2], 8) & 0xFF00FF | __ROR4__(a1[2], 8) & 0xFF00FF00);
  v5 = a3[3] ^ (__ROL4__(a1[3], 8) & 0xFF00FF | __ROR4__(a1[3], 8) & 0xFF00FF00);
  v13 = a3[4]
      ^ dword_103AD920[(unsigned __int8)v5]
      ^ dword_103ACD20[HIBYTE(v18)]
      ^ dword_103AD120[BYTE2(v14)]
      ^ dword_103AD520[BYTE1(v4)];
  v12 = a3[5]
      ^ dword_103AD920[(unsigned __int8)v18]
      ^ dword_103ACD20[HIBYTE(v14)]
      ^ dword_103AD120[BYTE2(v4)]
      ^ dword_103AD520[BYTE1(v5)];
  v6 = a3 + 8;
  v17 = a3[6]
      ^ dword_103AD920[(unsigned __int8)v14]
      ^ dword_103ACD20[HIBYTE(v4)]
      ^ dword_103AD520[BYTE1(v18)]
      ^ dword_103AD120[BYTE2(v5)];
  v19 = a3[7]
      ^ dword_103AD920[(unsigned __int8)v4]
      ^ dword_103ACD20[HIBYTE(v5)]
      ^ dword_103AD120[BYTE2(v18)]
      ^ dword_103AD520[BYTE1(v14)];
  for ( i = ((int)a3[60] >> 1) - 1; i != 0; --i )
  {
    v15 = *v6
        ^ dword_103AD920[(unsigned __int8)v19]
        ^ dword_103ACD20[HIBYTE(v13)]
        ^ dword_103AD120[BYTE2(v12)]
        ^ dword_103AD520[BYTE1(v17)];
    v16 = v6[1]
        ^ dword_103AD920[(unsigned __int8)v13]
        ^ dword_103ACD20[HIBYTE(v12)]
        ^ dword_103AD120[BYTE2(v17)]
        ^ dword_103AD520[BYTE1(v19)];
    v8 = v6[2]
       ^ dword_103AD920[(unsigned __int8)v12]
       ^ dword_103ACD20[HIBYTE(v17)]
       ^ dword_103AD520[BYTE1(v13)]
       ^ dword_103AD120[BYTE2(v19)];
    v9 = v6[3]
       ^ dword_103AD920[(unsigned __int8)v17]
       ^ dword_103ACD20[HIBYTE(v19)]
       ^ dword_103AD120[BYTE2(v13)]
       ^ dword_103AD520[BYTE1(v12)];
    v13 = v6[4]
        ^ dword_103AD920[(unsigned __int8)v9]
        ^ dword_103ACD20[HIBYTE(v15)]
        ^ dword_103AD120[BYTE2(v16)]
        ^ dword_103AD520[BYTE1(v8)];
    v6 += 8;
    v12 = *(v6 - 3)
        ^ dword_103AD920[(unsigned __int8)v15]
        ^ dword_103ACD20[HIBYTE(v16)]
        ^ dword_103AD120[BYTE2(v8)]
        ^ dword_103AD520[BYTE1(v9)];
    v17 = *(v6 - 2)
        ^ dword_103AD920[(unsigned __int8)v16]
        ^ dword_103ACD20[HIBYTE(v8)]
        ^ dword_103AD520[BYTE1(v15)]
        ^ dword_103AD120[BYTE2(v9)];
    v19 = *(v6 - 1)
        ^ dword_103AD920[(unsigned __int8)v8]
        ^ dword_103ACD20[HIBYTE(v9)]
        ^ dword_103AD120[BYTE2(v15)]
        ^ dword_103AD520[BYTE1(v16)];
  }
  *a2 = __ROL4__(
          *v6
        ^ LOBYTE(dword_103AD120[(unsigned __int8)v19])
        ^ dword_103AD520[HIBYTE(v13)]
        & 0xFF000000
        ^ dword_103ACD20[BYTE1(v17)]
        & 0xFF00
        ^ dword_103AD920[BYTE2(v12)]
        & 0xFF0000,
          8)
      & 0xFF00FF
      | __ROR4__(
          *v6
        ^ LOBYTE(dword_103AD120[(unsigned __int8)v19])
        ^ dword_103AD520[HIBYTE(v13)]
        & 0xFF000000
        ^ dword_103ACD20[BYTE1(v17)]
        & 0xFF00
        ^ dword_103AD920[BYTE2(v12)]
        & 0xFF0000,
          8)
      & 0xFF00FF00;
  a2[1] = __ROL4__(
            v6[1]
          ^ LOBYTE(dword_103AD120[(unsigned __int8)v13])
          ^ dword_103AD520[HIBYTE(v12)]
          & 0xFF000000
          ^ dword_103ACD20[BYTE1(v19)]
          & 0xFF00
          ^ dword_103AD920[BYTE2(v17)]
          & 0xFF0000,
            8)
        & 0xFF00FF
        | __ROR4__(
            v6[1]
          ^ LOBYTE(dword_103AD120[(unsigned __int8)v13])
          ^ dword_103AD520[HIBYTE(v12)]
          & 0xFF000000
          ^ dword_103ACD20[BYTE1(v19)]
          & 0xFF00
          ^ dword_103AD920[BYTE2(v17)]
          & 0xFF0000,
            8)
        & 0xFF00FF00;
  a2[2] = __ROL4__(
            v6[2]
          ^ LOBYTE(dword_103AD120[(unsigned __int8)v12])
          ^ dword_103AD520[HIBYTE(v17)]
          & 0xFF000000
          ^ dword_103ACD20[BYTE1(v13)]
          & 0xFF00
          ^ dword_103AD920[BYTE2(v19)]
          & 0xFF0000,
            8)
        & 0xFF00FF
        | __ROR4__(
            v6[2]
          ^ LOBYTE(dword_103AD120[(unsigned __int8)v12])
          ^ dword_103AD520[HIBYTE(v17)]
          & 0xFF000000
          ^ dword_103ACD20[BYTE1(v13)]
          & 0xFF00
          ^ dword_103AD920[BYTE2(v19)]
          & 0xFF0000,
            8)
        & 0xFF00FF00;
  v10 = v6[3]
      ^ LOBYTE(dword_103AD120[(unsigned __int8)v17])
      ^ dword_103AD520[HIBYTE(v19)]
      & 0xFF000000
      ^ dword_103ACD20[BYTE1(v12)]
      & 0xFF00
      ^ dword_103AD920[BYTE2(v13)]
      & 0xFF0000;
  result = __ROL4__(v10, 8) & 0xFF00FF | __ROR4__(v10, 8) & 0xFF00FF00;
  a2[3] = result;
  return result;
}
