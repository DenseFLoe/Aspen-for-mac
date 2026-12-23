int __cdecl sub_101BF480(char *a1, char *a2, int *a3, unsigned int a4)
{
  char *v4; // esi
  char v5; // bl
  int v6; // eax
  unsigned int v7; // edx
  int v8; // ecx
  int v9; // eax
  unsigned int v10; // edi
  int v11; // ecx
  int v15; // eax
  bool v16; // zf
  int v17; // ecx
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  unsigned int v21; // edi
  int v22; // ebp
  int v23; // ebx
  _BYTE *v24; // ecx
  char v25; // dl
  int v26; // ebp
  void (__cdecl *v27)(char *, int *, int); // ebx
  char v28; // [esp+Fh] [ebp-21h]
  void (__cdecl *v29)(char *, int *, int); // [esp+10h] [ebp-20h]
  int v30; // [esp+14h] [ebp-1Ch]
  unsigned int v31; // [esp+1Ch] [ebp-14h]
  int v32; // [esp+20h] [ebp-10h] BYREF
  int v33; // [esp+24h] [ebp-Ch]
  int v34; // [esp+28h] [ebp-8h]
  int v35; // [esp+2Ch] [ebp-4h]
  unsigned int v36; // [esp+40h] [ebp+10h]

  v4 = a1;
  v5 = *a1;
  v28 = *a1;
  v29 = *((void (__cdecl **)(char *, int *, int))a1 + 10);
  v30 = *((_DWORD *)a1 + 11);
  if ( (*a1 & 0x40) == 0 )
    (*((void (__cdecl **)(char *, char *, _DWORD))a1 + 10))(a1, a1 + 16, *((_DWORD *)a1 + 11));
  v6 = v5 & 7;
  v7 = 15 - v6;
  v8 = 0;
  *a1 = v6;
  v31 = 15 - v6;
  do
  {
    v9 = (unsigned __int8)a1[v7];
    a1[v7++] = 0;
    v8 = (v9 | v8) << 8;
  }
  while ( v7 < 0xF );
  v10 = a4;
  v11 = (unsigned __int8)a1[15] | v8;
  a1[15] = 1;
  if ( v11 != a4 )
    return -1;
  if ( a4 >= 0x10 )
  {
    v36 = a4 >> 4;
    do
    {
      v29(a1, &v32, v30);
      v15 = 8;
      do
        v16 = a1[--v15 + 8]++ == -1;
      while ( v16 && v15 != 0 );
      v17 = v32 ^ *(_DWORD *)a2;
      v18 = v33 ^ *((_DWORD *)a2 + 1);
      *a3 = v17;
      a3[1] = v18;
      *((_DWORD *)a1 + 4) ^= v17;
      *((_DWORD *)a1 + 5) ^= v18;
      v19 = v34 ^ *((_DWORD *)a2 + 2);
      v20 = v35 ^ *((_DWORD *)a2 + 3);
      a3[2] = v19;
      a3[3] = v20;
      *((_DWORD *)a1 + 6) ^= v19;
      *((_DWORD *)a1 + 7) ^= v20;
      v29(a1 + 16, (int *)a1 + 4, v30);
      a2 += 16;
      a3 += 4;
      v10 -= 16;
      --v36;
    }
    while ( v36 != 0 );
    a4 = v10;
  }
  if ( v10 != 0 )
  {
    v29(a1, &v32, v30);
    v21 = 0;
    if ( a4 != 0 )
    {
      v22 = a2 - (char *)&v32;
      v23 = (char *)a3 - (char *)&v32;
      do
      {
        v24 = (char *)&v32 + v21++;
        v25 = *v24 ^ v24[v22];
        v24[v23] = v25;
        a1[v21 + 15] ^= v25;
      }
      while ( v21 < a4 );
      v4 = a1;
    }
    v26 = v30;
    v27 = v29;
    v29(v4 + 16, (int *)v4 + 4, v30);
  }
  else
  {
    v27 = v29;
    v26 = v30;
  }
  if ( v31 < 0x10 )
    memset(&v4[v31], 0, 16 - v31);
  v27(v4, &v32, v26);
  *((_DWORD *)v4 + 4) ^= v32;
  *((_DWORD *)v4 + 5) ^= v33;
  *((_DWORD *)v4 + 6) ^= v34;
  *((_DWORD *)v4 + 7) ^= v35;
  *v4 = v28;
  return 0;
}
