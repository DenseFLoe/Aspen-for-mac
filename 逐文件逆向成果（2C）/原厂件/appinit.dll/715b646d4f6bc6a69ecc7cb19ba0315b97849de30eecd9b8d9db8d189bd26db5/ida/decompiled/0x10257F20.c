unsigned __int8 __cdecl sub_10257F20(unsigned __int8 *a1, int a2)
{
  unsigned __int8 *v2; // esi
  char *v3; // edx
  unsigned __int8 *v4; // ecx
  int i; // ebx
  int j; // edi
  char v7; // al
  unsigned __int8 *v8; // edi
  unsigned __int8 v9; // cl
  int v10; // ebx
  unsigned __int8 v11; // al
  unsigned __int8 v12; // cl
  unsigned __int8 v13; // al
  unsigned __int8 v14; // cl
  unsigned __int8 v15; // al
  unsigned __int8 v16; // cl
  unsigned __int8 *v17; // ecx
  int k; // edx
  int v19; // eax
  char *v20; // edx
  unsigned __int8 *v21; // eax
  int m; // ebx
  int n; // edi
  char v24; // cl
  unsigned __int8 *v25; // edi
  unsigned __int8 v26; // cl
  int v27; // ebx
  unsigned __int8 v28; // al
  unsigned __int8 v29; // cl
  unsigned __int8 v30; // al
  unsigned __int8 v31; // cl
  unsigned __int8 v32; // al
  unsigned __int8 v33; // cl
  unsigned __int8 *v34; // ecx
  int ii; // edx
  int v36; // eax
  int kk; // ecx
  unsigned __int8 result; // al
  char *v39; // [esp+Ch] [ebp-4h]
  int jj; // [esp+18h] [ebp+8h]
  char v41; // [esp+1Bh] [ebp+Bh]
  int v42; // [esp+1Ch] [ebp+Ch]

  v2 = a1;
  v3 = (char *)(a2 + 224);
  v4 = a1;
  for ( i = 4; i != 0; --i )
  {
    for ( j = 4; j != 0; --j )
    {
      v7 = *v3++;
      *v4++ ^= v7;
    }
  }
  v41 = 13;
  v39 = (char *)(a2 + 208);
  do
  {
    v8 = v2;
    v9 = v2[13];
    v10 = 4;
    v2[13] = v2[9];
    v2[9] = v2[5];
    v2[5] = v2[1];
    v11 = v2[10];
    v2[1] = v9;
    v12 = v2[2];
    v2[2] = v11;
    v13 = v2[14];
    v2[10] = v12;
    v14 = v2[6];
    v2[6] = v13;
    v15 = v2[7];
    v2[14] = v14;
    v16 = v2[3];
    v2[3] = v15;
    v2[7] = v2[11];
    v2[11] = v2[15];
    v2[15] = v16;
    do
    {
      v17 = v8;
      for ( k = 4; k != 0; --k )
      {
        v19 = *v17;
        v17 += 4;
        *(v17 - 4) = byte_102DC768[v19];
      }
      ++v8;
      --v10;
    }
    while ( v10 != 0 );
    v20 = v39;
    v21 = v2;
    for ( m = 4; m != 0; --m )
    {
      for ( n = 4; n != 0; --n )
      {
        v24 = *v20++;
        *v21++ ^= v24;
      }
    }
    sub_102580E0(v2);
    v39 -= 16;
    --v41;
  }
  while ( v41 != 0 );
  v25 = v2;
  v26 = v2[13];
  v27 = 4;
  v2[13] = v2[9];
  v2[9] = v2[5];
  v2[5] = v2[1];
  v28 = v2[10];
  v2[1] = v26;
  v29 = v2[2];
  v2[2] = v28;
  v30 = v2[14];
  v2[10] = v29;
  v31 = v2[6];
  v2[6] = v30;
  v32 = v2[7];
  v2[14] = v31;
  v33 = v2[3];
  v2[3] = v32;
  v2[7] = v2[11];
  v2[11] = v2[15];
  v2[15] = v33;
  do
  {
    v34 = v25;
    for ( ii = 4; ii != 0; --ii )
    {
      v36 = *v34;
      v34 += 4;
      *(v34 - 4) = byte_102DC768[v36];
    }
    ++v25;
    --v27;
  }
  while ( v27 != 0 );
  v42 = a2 - (_DWORD)v2;
  for ( jj = 4; jj != 0; --jj )
  {
    for ( kk = 4; kk != 0; --kk )
    {
      result = v2[v42];
      *v2++ ^= result;
    }
  }
  return result;
}
