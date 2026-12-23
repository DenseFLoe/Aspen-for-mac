_BYTE *__stdcall sub_100F1F40(int a1, int a2)
{
  int v2; // eax
  unsigned int v3; // eax
  unsigned int v4; // eax
  unsigned int v5; // ecx
  char v6; // dl
  unsigned int v7; // eax
  _BYTE *v8; // ecx
  int v9; // edi
  _BYTE *result; // eax

  v2 = *(_DWORD *)(a2 + 20) & 0x3F;
  *(_BYTE *)(v2 + a2 + 28) = 0x80;
  v3 = v2 + 1;
  if ( v3 <= 0x38 )
  {
    memset((void *)(v3 + a2 + 28), 0, 56 - v3);
  }
  else
  {
    memset((void *)(v3 + a2 + 28), 0, 64 - v3);
    sub_100F0E50((_DWORD *)a2);
    memset((void *)(a2 + 28), 0, 0x38u);
  }
  v4 = *(_DWORD *)(a2 + 24);
  v5 = v4;
  *(_BYTE *)(a2 + 85) = v4 >> 13;
  v6 = *(_BYTE *)(a2 + 24);
  *(_BYTE *)(a2 + 86) = v4 >> 5;
  v7 = *(_DWORD *)(a2 + 20);
  *(_BYTE *)(a2 + 84) = v5 >> 21;
  *(_BYTE *)(a2 + 87) = (8 * v6) | (v7 >> 29);
  *(_BYTE *)(a2 + 90) = v7 >> 5;
  *(_BYTE *)(a2 + 91) = 8 * *(_BYTE *)(a2 + 20);
  *(_BYTE *)(a2 + 88) = v7 >> 21;
  *(_BYTE *)(a2 + 89) = v7 >> 13;
  sub_100F0E50((_DWORD *)a2);
  v8 = (_BYTE *)(a2 + 1);
  v9 = 5;
  result = (_BYTE *)(a1 + 2);
  do
  {
    *(result - 2) = v8[2];
    *(result - 1) = result[a2 - a1];
    *result = *v8;
    result[1] = *(v8 - 1);
    v8 += 4;
    result += 4;
    --v9;
  }
  while ( v9 != 0 );
  return result;
}
