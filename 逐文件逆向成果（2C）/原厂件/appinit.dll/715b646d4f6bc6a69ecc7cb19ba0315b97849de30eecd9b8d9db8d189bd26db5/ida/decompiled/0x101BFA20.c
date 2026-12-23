int __cdecl sub_101BFA20(
        int a1,
        int a2,
        int a3,
        unsigned int a4,
        void (__cdecl *a5)(int, int, unsigned int, int, int, int))
{
  char v6; // bl
  void (__cdecl *v7)(int, int, int); // ecx
  int v8; // ebp
  int v9; // eax
  unsigned int v10; // edx
  int v11; // ecx
  int v12; // eax
  unsigned int v13; // edi
  int v14; // ecx
  int v16; // ebx
  int v17; // ebp
  int v18; // ebx
  unsigned int i; // ecx
  unsigned int v20; // edx
  int v21; // ebp
  int v22; // ebx
  _BYTE *v23; // ecx
  int v24; // [esp+10h] [ebp-1Ch]
  void (__cdecl *v25)(int, int, int); // [esp+14h] [ebp-18h]
  unsigned int v26; // [esp+18h] [ebp-14h]
  _DWORD v27[4]; // [esp+1Ch] [ebp-10h] BYREF
  char v28; // [esp+30h] [ebp+4h]

  v6 = *(_BYTE *)a1;
  v7 = *(void (__cdecl **)(int, int, int))(a1 + 40);
  v8 = *(_DWORD *)(a1 + 44);
  v28 = v6;
  v25 = v7;
  v24 = v8;
  if ( (v6 & 0x40) == 0 )
  {
    v7(a1, a1 + 16, v8);
    ++*(_QWORD *)(a1 + 32);
  }
  v9 = v6 & 7;
  v10 = 15 - v9;
  v11 = 0;
  *(_BYTE *)a1 = v9;
  v26 = 15 - v9;
  do
  {
    v12 = *(unsigned __int8 *)(v10 + a1);
    *(_BYTE *)(v10 + a1) = 0;
    ++v10;
    v11 = (v12 | v11) << 8;
  }
  while ( v10 < 0xF );
  v13 = a4;
  v14 = *(unsigned __int8 *)(a1 + 15) | v11;
  *(_BYTE *)(a1 + 15) = 1;
  if ( v14 != a4 )
    return -1;
  *(_QWORD *)(a1 + 32) += ((a4 + 15) | 8) >> 3;
  if ( *(_QWORD *)(a1 + 32) > 0x2000000000000000uLL )
    return -2;
  if ( a4 >> 4 == 0 )
  {
    v18 = a3;
    v17 = a2;
LABEL_13:
    if ( v13 != 0 )
    {
      for ( i = 0; i < v13; ++i )
        *(_BYTE *)(a1 + i + 16) ^= *(_BYTE *)(i + v17);
      v25(a1 + 16, a1 + 16, v24);
      v25(a1, (int)v27, v24);
      v20 = 0;
      v21 = v17 - (_DWORD)v27;
      v22 = v18 - (_DWORD)v27;
      do
      {
        v23 = (char *)v27 + v20++;
        v23[v22] = *v23 ^ v23[v21];
      }
      while ( v20 < v13 );
    }
    goto LABEL_18;
  }
  a5(a2, a3, a4 >> 4, v8, a1, a1 + 16);
  v16 = 16 * (a4 >> 4);
  v17 = v16 + a2;
  v13 = a4 - v16;
  if ( a4 != v16 )
  {
    sub_101BFCF0(a1, a4 >> 4);
    v18 = v16 + a3;
    goto LABEL_13;
  }
LABEL_18:
  if ( v26 < 0x10 )
    memset((void *)(v26 + a1), 0, 16 - v26);
  v25(a1, (int)v27, v24);
  *(_DWORD *)(a1 + 16) ^= v27[0];
  *(_DWORD *)(a1 + 20) ^= v27[1];
  *(_DWORD *)(a1 + 24) ^= v27[2];
  *(_DWORD *)(a1 + 28) ^= v27[3];
  *(_BYTE *)a1 = v28;
  return 0;
}
