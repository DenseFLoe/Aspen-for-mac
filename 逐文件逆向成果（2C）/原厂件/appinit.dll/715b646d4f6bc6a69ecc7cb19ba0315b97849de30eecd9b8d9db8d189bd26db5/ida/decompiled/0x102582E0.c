unsigned __int8 *__cdecl sub_102582E0(_BYTE *a1, _BYTE *a2)
{
  unsigned __int8 *result; // eax
  unsigned int v3; // esi
  unsigned __int8 v4; // dh
  unsigned __int8 v5; // bl
  unsigned __int8 v6; // bh
  int v7; // edx
  char v8; // [esp+Eh] [ebp-2h]
  unsigned __int8 v9; // [esp+Fh] [ebp-1h]

  *a1 = *a2;
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  a1[7] = a2[7];
  a1[8] = a2[8];
  a1[9] = a2[9];
  a1[10] = a2[10];
  a1[11] = a2[11];
  a1[12] = a2[12];
  a1[13] = a2[13];
  a1[14] = a2[14];
  a1[15] = a2[15];
  a1[16] = a2[16];
  a1[17] = a2[17];
  a1[18] = a2[18];
  a1[19] = a2[19];
  a1[20] = a2[20];
  a1[21] = a2[21];
  a1[22] = a2[22];
  a1[23] = a2[23];
  a1[24] = a2[24];
  a1[25] = a2[25];
  a1[26] = a2[26];
  a1[27] = a2[27];
  a1[28] = a2[28];
  a1[29] = a2[29];
  result = a1 + 30;
  a1[30] = a2[30];
  v3 = 8;
  a1[31] = a2[31];
  do
  {
    v4 = result[1];
    v5 = *(result - 2);
    v6 = *(result - 1);
    v9 = *result;
    if ( (v3 & 7) != 0 )
    {
      if ( (v3 & 7) == 4 )
      {
        v5 = byte_102DC668[v5];
        v6 = byte_102DC668[v6];
        v9 = byte_102DC668[v9];
        v4 = byte_102DC668[v4];
      }
    }
    else
    {
      v7 = v6;
      v6 = byte_102DC668[*result];
      v9 = byte_102DC668[result[1]];
      v8 = byte_102DC668[v5];
      v5 = byte_102DC668[v7] ^ byte_102DC868[v3 >> 3];
      v4 = v8;
    }
    ++v3;
    result[2] = v5 ^ *(result - 30);
    result[3] = v6 ^ *(result - 29);
    result[4] = v9 ^ *(result - 28);
    result[5] = v4 ^ *(result - 27);
    result += 4;
  }
  while ( v3 < 0x3C );
  return result;
}
