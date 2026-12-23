int __stdcall sub_10292F00(_BYTE *a1, unsigned __int8 *a2)
{
  unsigned __int8 *v2; // esi
  unsigned __int8 *v3; // ecx
  int v4; // eax
  _BYTE *v5; // edi
  int v6; // ecx
  int v7; // ebx
  unsigned int v8; // ebx
  char v9; // dl
  int v10; // eax
  int v11; // ebx
  int v13; // [esp+18h] [ebp+Ch]

  v2 = a2;
  v3 = a2;
  do
    v4 = *v3++;
  while ( (unsigned __int8)byte_102DD560[v4] <= 0x3Fu );
  v5 = a1;
  v6 = v3 - a2 - 1;
  v7 = 3 * ((v6 + 3) / 4);
  v13 = v7;
  if ( v6 > 4 )
  {
    v8 = ((unsigned int)(v6 - 5) >> 2) + 1;
    v6 -= 4 * v8;
    do
    {
      *v5 = (4 * byte_102DD560[*v2]) | ((unsigned __int8)byte_102DD560[v2[1]] >> 4);
      v5[1] = ((unsigned __int8)byte_102DD560[v2[2]] >> 2) | (16 * byte_102DD560[v2[1]]);
      v9 = byte_102DD560[v2[2]];
      v10 = v2[3];
      v2 += 4;
      v5[2] = byte_102DD560[v10] | (v9 << 6);
      v5 += 3;
      --v8;
    }
    while ( v8 != 0 );
    v7 = v13;
  }
  if ( v6 > 1 )
  {
    *v5 = (4 * byte_102DD560[*v2]) | ((unsigned __int8)byte_102DD560[v2[1]] >> 4);
    if ( v6 > 2 )
    {
      v5[1] = (16 * byte_102DD560[v2[1]]) | ((unsigned __int8)byte_102DD560[v2[2]] >> 2);
      if ( v6 > 3 )
        v5[2] = byte_102DD560[v2[3]] | (byte_102DD560[v2[2]] << 6);
    }
  }
  v11 = v7 - (-v6 & 3);
  a1[v11] = 0;
  return v11;
}
