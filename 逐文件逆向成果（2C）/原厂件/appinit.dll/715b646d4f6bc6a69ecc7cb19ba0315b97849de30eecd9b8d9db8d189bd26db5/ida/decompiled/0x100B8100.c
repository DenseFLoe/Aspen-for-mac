_BYTE *__cdecl sub_100B8100(int a1, _BYTE *a2)
{
  unsigned __int8 *v2; // eax
  int i; // ecx
  _BYTE *v4; // ebp
  _BYTE *v5; // eax
  _BYTE *v6; // ecx
  int j; // esi
  unsigned __int8 *v8; // eax
  int k; // ecx
  _BYTE *v10; // ecx
  _BYTE *result; // eax
  int m; // edi
  int v13; // [esp+10h] [ebp-4h]

  sub_100B7B20(a2, a1 + 160);
  v2 = a2 + 1;
  for ( i = 4; i != 0; --i )
  {
    *(v2 - 1) = byte_1040AC60[*(v2 - 1)];
    *v2 = byte_1040AC60[*v2];
    v2[1] = byte_1040AC60[v2[1]];
    v2[2] = byte_1040AC60[v2[2]];
    v2 += 4;
  }
  sub_100B7B60(a2, 16);
  v13 = 9;
  v4 = (_BYTE *)(a1 + 145);
  do
  {
    v5 = a2 + 1;
    v6 = v4;
    for ( j = 4; j != 0; --j )
    {
      *(v5 - 1) ^= *(v6 - 1);
      *v5 ^= *v6;
      v5[1] ^= v6[1];
      v5[2] ^= v6[2];
      v6 += 4;
      v5 += 4;
    }
    sub_100B7CF0(a2);
    v8 = a2 + 1;
    for ( k = 4; k != 0; --k )
    {
      *(v8 - 1) = byte_1040AC60[*(v8 - 1)];
      *v8 = byte_1040AC60[*v8];
      v8[1] = byte_1040AC60[v8[1]];
      v8[2] = byte_1040AC60[v8[2]];
      v8 += 4;
    }
    sub_100B7B60(a2, 16);
    v4 -= 16;
    --v13;
  }
  while ( v13 > 0 );
  v10 = (_BYTE *)(a1 + 2);
  result = a2;
  for ( m = 4; m != 0; --m )
  {
    *result ^= result[a1 - (_DWORD)a2];
    result[1] ^= *(v10 - 1);
    result[2] ^= *v10;
    result[3] ^= v10[1];
    result += 4;
    v10 += 4;
  }
  return result;
}
