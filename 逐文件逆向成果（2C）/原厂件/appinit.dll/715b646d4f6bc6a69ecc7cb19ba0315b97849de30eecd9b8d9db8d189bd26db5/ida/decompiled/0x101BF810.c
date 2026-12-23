int __cdecl sub_101BF810(char *a1, _DWORD *a2, int *a3, unsigned int a4)
{
  char v5; // bl
  void (__cdecl *v6)(char *, int *, int); // ecx
  int v7; // eax
  int v8; // eax
  unsigned int v9; // edx
  int v10; // ecx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // ecx
  char *v17; // ecx
  int v18; // ecx
  bool v19; // zf
  int v20; // eax
  int v21; // ecx
  int v22; // eax
  unsigned int i; // ecx
  unsigned int v24; // edx
  int v25; // edi
  int v26; // ebp
  _BYTE *v27; // ecx
  int v28; // [esp+8h] [ebp-1Ch]
  void (__cdecl *v29)(char *, int *, int); // [esp+Ch] [ebp-18h]
  unsigned int v30; // [esp+10h] [ebp-14h]
  int v31; // [esp+14h] [ebp-10h] BYREF
  int v32; // [esp+18h] [ebp-Ch]
  int v33; // [esp+1Ch] [ebp-8h]
  int v34; // [esp+20h] [ebp-4h]
  char v35; // [esp+28h] [ebp+4h]
  unsigned int v36; // [esp+34h] [ebp+10h]

  v5 = *a1;
  v6 = *((void (__cdecl **)(char *, int *, int))a1 + 10);
  v7 = *((_DWORD *)a1 + 11);
  v35 = v5;
  v29 = v6;
  v28 = v7;
  if ( (v5 & 0x40) == 0 )
  {
    v6(a1, (int *)a1 + 4, v7);
    ++*((_QWORD *)a1 + 4);
  }
  v8 = v5 & 7;
  v9 = 15 - v8;
  v10 = 0;
  *a1 = v8;
  v30 = 15 - v8;
  do
  {
    v11 = (unsigned __int8)a1[v9];
    a1[v9++] = 0;
    v10 = (v11 | v10) << 8;
  }
  while ( v9 < 0xF );
  v12 = a4;
  v13 = (unsigned __int8)a1[15] | v10;
  a1[15] = 1;
  if ( v13 != a4 )
    return -1;
  *((_QWORD *)a1 + 4) += ((a4 + 15) | 8) >> 3;
  if ( *((_QWORD *)a1 + 4) > 0x2000000000000000uLL )
    return -2;
  if ( a4 >= 0x10 )
  {
    v17 = a1 + 16;
    v36 = a4 >> 4;
    do
    {
      *(_DWORD *)v17 ^= *a2;
      *((_DWORD *)v17 + 1) ^= a2[1];
      *((_DWORD *)a1 + 6) ^= a2[2];
      *((_DWORD *)a1 + 7) ^= a2[3];
      v29(v17, (int *)v17, v28);
      v29(a1, &v31, v28);
      v18 = 8;
      do
        v19 = a1[--v18 + 8]++ == -1;
      while ( v19 && v18 != 0 );
      v20 = v32 ^ a2[1];
      *a3 = v31 ^ *a2;
      v21 = v33;
      a3[1] = v20;
      v22 = a2[3] ^ v34;
      a3[2] = a2[2] ^ v21;
      a3[3] = v22;
      a2 += 4;
      a3 += 4;
      v12 -= 16;
      v19 = v36-- == 1;
      v17 = a1 + 16;
    }
    while ( !v19 );
  }
  if ( v12 != 0 )
  {
    for ( i = 0; i < v12; ++i )
      a1[i + 16] ^= *((_BYTE *)a2 + i);
    v29(a1 + 16, (int *)a1 + 4, v28);
    v29(a1, &v31, v28);
    v24 = 0;
    v25 = (char *)a2 - (char *)&v31;
    v26 = (char *)a3 - (char *)&v31;
    do
    {
      v27 = (char *)&v31 + v24++;
      v27[v26] = *v27 ^ v27[v25];
    }
    while ( v24 < v12 );
  }
  if ( v30 < 0x10 )
    memset(&a1[v30], 0, 16 - v30);
  v29(a1, &v31, v28);
  *((_DWORD *)a1 + 4) ^= v31;
  *((_DWORD *)a1 + 5) ^= v32;
  *((_DWORD *)a1 + 6) ^= v33;
  *((_DWORD *)a1 + 7) ^= v34;
  *a1 = v35;
  return 0;
}
