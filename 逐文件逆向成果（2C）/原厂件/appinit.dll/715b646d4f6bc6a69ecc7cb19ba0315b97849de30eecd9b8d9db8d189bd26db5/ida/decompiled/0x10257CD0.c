char __cdecl sub_10257CD0(unsigned __int8 *a1, int a2)
{
  int v2; // ebx
  unsigned __int8 *v3; // edi
  unsigned __int8 *v4; // ecx
  int i; // edx
  unsigned __int8 *v6; // ebx
  unsigned __int8 *v7; // ecx
  int k; // edx
  int v9; // eax
  int v10; // esi
  unsigned __int8 v11; // cl
  unsigned __int8 v12; // al
  unsigned __int8 v13; // cl
  unsigned __int8 v14; // al
  unsigned __int8 v15; // cl
  unsigned __int8 v16; // al
  unsigned __int8 v17; // cl
  _BYTE *v18; // edi
  char v19; // bh
  char v20; // ch
  char v21; // dl
  char v22; // dh
  int v23; // ebx
  char *v24; // esi
  unsigned __int8 *v25; // eax
  int m; // edx
  char v27; // cl
  unsigned __int8 *v28; // esi
  int n; // ebx
  unsigned __int8 *v30; // ecx
  int ii; // edx
  int v32; // eax
  unsigned __int8 v33; // cl
  int v34; // esi
  unsigned __int8 v35; // al
  unsigned __int8 v36; // cl
  unsigned __int8 v37; // al
  unsigned __int8 v38; // cl
  unsigned __int8 v39; // al
  unsigned __int8 v40; // cl
  unsigned __int8 v41; // al
  char *v42; // ecx
  int jj; // edx
  char result; // al
  int v45; // [esp+Ch] [ebp-10h]
  char *v46; // [esp+10h] [ebp-Ch]
  int j; // [esp+14h] [ebp-8h]
  char v48; // [esp+1Bh] [ebp-1h]

  v2 = 4;
  v3 = a1;
  v4 = a1;
  do
  {
    for ( i = 4; i != 0; --i )
    {
      *v4 ^= v4[a2 - (_DWORD)a1];
      ++v4;
    }
    --v2;
  }
  while ( v2 != 0 );
  v45 = 13;
  v46 = (char *)(a2 + 16);
  do
  {
    v6 = v3;
    for ( j = 4; j != 0; --j )
    {
      v7 = v6;
      for ( k = 4; k != 0; --k )
      {
        v9 = *v7;
        v7 += 4;
        *(v7 - 4) = byte_102DC668[v9];
      }
      ++v6;
    }
    v10 = 4;
    v11 = v3[1];
    v3[1] = v3[5];
    v3[5] = v3[9];
    v3[9] = v3[13];
    v12 = v3[10];
    v3[13] = v11;
    v13 = v3[2];
    v3[2] = v12;
    v14 = v3[14];
    v3[10] = v13;
    v15 = v3[6];
    v3[6] = v14;
    v16 = v3[15];
    v3[14] = v15;
    v17 = v3[3];
    v3[3] = v16;
    v3[15] = v3[11];
    v3[11] = v3[7];
    v3[7] = v17;
    v18 = v3 + 2;
    do
    {
      v19 = v18[1];
      v18 += 4;
      v20 = *(v18 - 4);
      v21 = *(v18 - 5);
      v48 = *(v18 - 6);
      v22 = v21 ^ v48 ^ v20 ^ v19;
      *(v18 - 6) = v22 ^ v48 ^ (2 * (v21 ^ v48)) ^ (27 * ((unsigned __int8)(v21 ^ v48) >> 7));
      *(v18 - 5) = v22 ^ v21 ^ (2 * (v20 ^ v21)) ^ (27 * ((unsigned __int8)(v20 ^ v21) >> 7));
      *(v18 - 4) = v22 ^ v20 ^ (2 * (v20 ^ v19)) ^ (27 * ((unsigned __int8)(v20 ^ v19) >> 7));
      *(v18 - 3) = v22 ^ v19 ^ (2 * (v19 ^ v48)) ^ (27 * ((unsigned __int8)(v19 ^ v48) >> 7));
      --v10;
    }
    while ( v10 != 0 );
    v3 = a1;
    v23 = 4;
    v24 = v46;
    v25 = a1;
    do
    {
      for ( m = 4; m != 0; --m )
      {
        v27 = *v24++;
        *v25++ ^= v27;
      }
      v46 = v24;
      --v23;
    }
    while ( v23 != 0 );
    --v45;
  }
  while ( v45 != 0 );
  v28 = a1;
  for ( n = 4; n != 0; --n )
  {
    v30 = v28;
    for ( ii = 4; ii != 0; --ii )
    {
      v32 = *v30;
      v30 += 4;
      *(v30 - 4) = byte_102DC668[v32];
    }
    ++v28;
  }
  v33 = a1[1];
  v34 = 4;
  a1[1] = a1[5];
  a1[5] = a1[9];
  a1[9] = a1[13];
  v35 = a1[10];
  a1[13] = v33;
  v36 = a1[2];
  a1[2] = v35;
  v37 = a1[14];
  a1[10] = v36;
  v38 = a1[6];
  a1[6] = v37;
  v39 = a1[15];
  a1[14] = v38;
  v40 = a1[3];
  a1[3] = v39;
  a1[15] = a1[11];
  v41 = a1[7];
  a1[7] = v40;
  a1[11] = v41;
  v42 = (char *)(a2 + 224);
  do
  {
    for ( jj = 4; jj != 0; --jj )
    {
      result = *v42++;
      *v3++ ^= result;
    }
    --v34;
  }
  while ( v34 != 0 );
  return result;
}
