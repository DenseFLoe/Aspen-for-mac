unsigned __int8 __cdecl sub_100A9B2F(unsigned __int8 *a1, int a2)
{
  unsigned __int8 v2; // cl
  int v3; // eax
  unsigned __int8 v4; // cl
  int v5; // eax
  unsigned __int8 v6; // cl
  int v7; // eax
  unsigned __int8 v8; // cl
  unsigned __int8 result; // al

  *a1 = *(_BYTE *)(*a1 + a2);
  a1[4] = *(_BYTE *)(a1[4] + a2);
  a1[8] = *(_BYTE *)(a1[8] + a2);
  a1[12] = *(_BYTE *)(a1[12] + a2);
  v2 = *(_BYTE *)(a1[1] + a2);
  a1[1] = *(_BYTE *)(a1[5] + a2);
  a1[5] = *(_BYTE *)(a1[9] + a2);
  a1[9] = *(_BYTE *)(a1[13] + a2);
  v3 = a1[2];
  a1[13] = v2;
  v4 = *(_BYTE *)(v3 + a2);
  a1[2] = *(_BYTE *)(a1[10] + a2);
  v5 = a1[6];
  a1[10] = v4;
  v6 = *(_BYTE *)(v5 + a2);
  a1[6] = *(_BYTE *)(a1[14] + a2);
  v7 = a1[3];
  a1[14] = v6;
  v8 = *(_BYTE *)(v7 + a2);
  a1[3] = *(_BYTE *)(a1[15] + a2);
  a1[15] = *(_BYTE *)(a1[11] + a2);
  result = *(_BYTE *)(a1[7] + a2);
  a1[11] = result;
  a1[7] = v8;
  return result;
}
