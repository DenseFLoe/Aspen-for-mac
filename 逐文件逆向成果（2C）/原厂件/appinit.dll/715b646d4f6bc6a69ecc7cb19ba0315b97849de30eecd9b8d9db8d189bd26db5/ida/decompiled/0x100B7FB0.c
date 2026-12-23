_BYTE *__cdecl sub_100B7FB0(int a1, _BYTE *a2)
{
  _BYTE *v2; // ebp
  unsigned __int8 *v3; // eax
  int i; // ecx
  _BYTE *v5; // eax
  _BYTE *v6; // ecx
  int j; // esi
  bool v8; // zf
  unsigned __int8 *v9; // eax
  int k; // ecx
  _BYTE *result; // eax
  _BYTE *v12; // ecx
  int m; // esi
  int v14; // [esp+10h] [ebp-4h]

  sub_100B7B20(a2, a1);
  v2 = (_BYTE *)(a1 + 17);
  v14 = 9;
  do
  {
    v3 = a2 + 1;
    for ( i = 4; i != 0; --i )
    {
      *(v3 - 1) = byte_1040AB60[*(v3 - 1)];
      *v3 = byte_1040AB60[*v3];
      v3[1] = byte_1040AB60[v3[1]];
      v3[2] = byte_1040AB60[v3[2]];
      v3 += 4;
    }
    sub_100B7B60(a2, 0);
    sub_100B7BE0(a2);
    v5 = a2 + 1;
    v6 = v2;
    for ( j = 4; j != 0; --j )
    {
      *(v5 - 1) ^= *(v6 - 1);
      *v5 ^= *v6;
      v5[1] ^= v6[1];
      v5[2] ^= v6[2];
      v6 += 4;
      v5 += 4;
    }
    v8 = v14-- == 1;
    v2 = v6;
  }
  while ( !v8 );
  v9 = a2 + 1;
  for ( k = 4; k != 0; --k )
  {
    *(v9 - 1) = byte_1040AB60[*(v9 - 1)];
    *v9 = byte_1040AB60[*v9];
    v9[1] = byte_1040AB60[v9[1]];
    v9[2] = byte_1040AB60[v9[2]];
    v9 += 4;
  }
  sub_100B7B60(a2, 0);
  result = a2 + 1;
  v12 = (_BYTE *)(a1 + 161);
  for ( m = 4; m != 0; --m )
  {
    *(result - 1) ^= *(v12 - 1);
    *result ^= *v12;
    result[1] ^= v12[1];
    result[2] ^= v12[2];
    v12 += 4;
    result += 4;
  }
  return result;
}
