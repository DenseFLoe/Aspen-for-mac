int __cdecl sub_101C0490(int a1, _DWORD *a2, char *a3, int *a4, int a5, void (__cdecl *a6)(int *, int *, int))
{
  size_t v6; // edx
  unsigned int v7; // ebx
  int result; // eax
  char *v9; // ecx
  int i; // ebp
  char *v11; // esi
  unsigned int v12; // edi
  int v13; // [esp+4h] [ebp-10h] BYREF
  int v14; // [esp+8h] [ebp-Ch]
  int v15; // [esp+Ch] [ebp-8h]
  int v16; // [esp+10h] [ebp-4h]
  int v17; // [esp+28h] [ebp+14h]

  v6 = a5 - 8;
  v17 = v6;
  if ( (v6 & 7) != 0 || v6 - 16 > 0x7FFFFFF0 )
    return 0;
  v13 = *a4;
  v14 = a4[1];
  v7 = 6 * (v6 >> 3);
  memmove(a3, a4 + 2, v6);
  result = v17;
  v9 = &a3[v17 - 8];
  for ( i = 6; i != 0; --i )
  {
    v11 = v9;
    if ( result != 0 )
    {
      v12 = ((unsigned int)(result - 1) >> 3) + 1;
      do
      {
        HIBYTE(v14) ^= v7;
        if ( v7 > 0xFF )
        {
          BYTE2(v14) ^= BYTE1(v7);
          BYTE1(v14) ^= BYTE2(v7);
          LOBYTE(v14) = HIBYTE(v7) ^ v14;
        }
        v15 = *(_DWORD *)v11;
        v16 = *((_DWORD *)v11 + 1);
        a6(&v13, &v13, a1);
        *(_DWORD *)v11 = v15;
        *((_DWORD *)v11 + 1) = v16;
        --v7;
        v11 -= 8;
        --v12;
      }
      while ( v12 != 0 );
      result = v17;
      v9 = &a3[v17 - 8];
    }
  }
  *a2 = v13;
  a2[1] = v14;
  return result;
}
