_DWORD *__cdecl sub_101B7550(unsigned __int8 *a1, _DWORD *a2)
{
  int *v2; // ebx
  int v3; // ecx
  _DWORD *result; // eax
  int v5; // esi
  unsigned int v6; // ebp
  unsigned int v7; // edi
  unsigned int v8; // edx
  unsigned int v9; // esi
  int v10; // edi
  unsigned int v11; // edx
  unsigned int v12; // esi
  unsigned int v13; // edx
  int v14; // [esp+14h] [ebp+4h]

  *a2 = *a1 << 8;
  *a2 |= a1[1];
  a2[1] = a1[2] << 8;
  a2[1] |= a1[3];
  a2[2] = a1[4] << 8;
  a2[2] |= a1[5];
  v2 = a2 + 2;
  a2[3] = a1[6] << 8;
  a2[3] |= a1[7];
  a2[4] = a1[8] << 8;
  a2[4] |= a1[9];
  a2[5] = a1[10] << 8;
  a2[5] |= a1[11];
  a2[6] = a1[12] << 8;
  a2[6] |= a1[13];
  v3 = a1[14] << 8;
  a2[7] = v3;
  a2[7] = v3 | a1[15];
  result = a2 + 8;
  v14 = 0;
  do
  {
    v5 = *v2;
    v6 = *(v2 - 1);
    *result = (unsigned __int16)(((_WORD)v6 << 9) | ((unsigned int)*v2 >> 7));
    v7 = v2[1];
    result[1] = (unsigned __int16)(((_WORD)v5 << 9) | (v7 >> 7));
    v8 = v2[2];
    result[2] = (unsigned __int16)((v8 >> 7) | ((_WORD)v7 << 9));
    v9 = v2[3];
    v10 = v14;
    result[3] = (unsigned __int16)(((_WORD)v8 << 9) | (v9 >> 7));
    v11 = v2[4];
    result[4] = (unsigned __int16)((v11 >> 7) | ((_WORD)v9 << 9));
    v12 = v2[5];
    result[5] = (unsigned __int16)(((_WORD)v11 << 9) | (v12 >> 7));
    v13 = *(v2 - 2);
    if ( v14 >= 5 )
      break;
    result[6] = (unsigned __int16)((v13 >> 7) | ((_WORD)v12 << 9));
    result[7] = (unsigned __int16)((v6 >> 7) | ((_WORD)v13 << 9));
    result += 8;
    v2 += 8;
    ++v14;
  }
  while ( v10 + 1 < 6 );
  return result;
}
