int __cdecl sub_101BF670(
        char *a1,
        int a2,
        int a3,
        unsigned int a4,
        void (__cdecl *a5)(int, int, unsigned int, int, char *, int))
{
  char *v5; // esi
  char v6; // bl
  int v7; // ebp
  int v8; // eax
  unsigned int v9; // edx
  int v10; // ecx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // ecx
  unsigned int v15; // edi
  int v16; // ebp
  unsigned int v17; // edi
  int v18; // ebp
  _BYTE *v19; // ecx
  char v20; // dl
  int v21; // ebx
  void (__cdecl *v22)(char *, _DWORD *, int); // ebp
  char v23; // [esp+Fh] [ebp-21h]
  int v24; // [esp+10h] [ebp-20h]
  void (__cdecl *v25)(char *, _DWORD *, int); // [esp+14h] [ebp-1Ch]
  unsigned int v26; // [esp+1Ch] [ebp-14h]
  _DWORD v27[4]; // [esp+20h] [ebp-10h] BYREF
  int v28; // [esp+40h] [ebp+10h]

  v5 = a1;
  v6 = *a1;
  v7 = *((_DWORD *)a1 + 11);
  v23 = *a1;
  v25 = *((void (__cdecl **)(char *, _DWORD *, int))a1 + 10);
  v24 = v7;
  if ( (*a1 & 0x40) == 0 )
    (*((void (__cdecl **)(char *, char *, int))a1 + 10))(a1, a1 + 16, v7);
  v8 = v6 & 7;
  v9 = 15 - v8;
  v10 = 0;
  *a1 = v8;
  v26 = 15 - v8;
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
  if ( a4 >> 4 != 0 )
  {
    a5(a2, a3, a4 >> 4, v7, a1, (int)(a1 + 16));
    v15 = 16 * (a4 >> 4);
    v16 = v15 + a3;
    v28 = v15 + a2;
    v12 -= v15;
    if ( v12 == 0 )
    {
LABEL_17:
      v22 = v25;
      v21 = v24;
      goto LABEL_18;
    }
    sub_101BFCF0(a1, v15 >> 4);
  }
  else
  {
    v16 = a3;
    v28 = a2;
  }
  if ( v12 == 0 )
    goto LABEL_17;
  v25(a1, v27, v24);
  v17 = 0;
  v18 = v16 - (_DWORD)v27;
  do
  {
    v19 = (char *)v27 + v17++;
    v20 = *v19 ^ v19[v28 - (_DWORD)v27];
    v19[v18] = v20;
    a1[v17 + 15] ^= v20;
  }
  while ( v17 < v12 );
  v5 = a1;
  v21 = v24;
  v22 = v25;
  v25(a1 + 16, (_DWORD *)a1 + 4, v24);
LABEL_18:
  if ( v26 < 0x10 )
    memset(&v5[v26], 0, 16 - v26);
  v22(v5, v27, v21);
  *((_DWORD *)v5 + 4) ^= v27[0];
  *((_DWORD *)v5 + 5) ^= v27[1];
  *((_DWORD *)v5 + 6) ^= v27[2];
  *((_DWORD *)v5 + 7) ^= v27[3];
  *v5 = v23;
  return 0;
}
