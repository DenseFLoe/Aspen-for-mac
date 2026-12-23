int __cdecl sub_101C0290(int a1, int *a2, _DWORD *a3, void *Src, size_t Size, void (__cdecl *a6)(int *, int *, int))
{
  int *v6; // esi
  unsigned int v7; // ebx
  int *v8; // ecx
  int v9; // eax
  size_t v10; // ecx
  unsigned int v11; // edi
  int v12; // eax
  int v14; // [esp+0h] [ebp-18h]
  int v15; // [esp+8h] [ebp-10h] BYREF
  int v16; // [esp+Ch] [ebp-Ch]
  int v17; // [esp+10h] [ebp-8h]
  int v18; // [esp+14h] [ebp-4h]

  if ( (Size & 7) != 0 || Size - 16 > 0x7FFFFFF0 )
    return 0;
  v6 = a3 + 2;
  v7 = 1;
  memmove(a3 + 2, Src, Size);
  v8 = (int *)&unk_103B54F0;
  if ( a2 != nullptr )
    v8 = a2;
  v15 = *v8;
  v9 = v8[1];
  v10 = Size;
  v16 = v9;
  v14 = 6;
  do
  {
    v11 = ((v10 - 1) >> 3) + 1;
    do
    {
      v17 = *v6;
      v18 = v6[1];
      a6(&v15, &v15, a1);
      HIBYTE(v16) ^= v7;
      if ( v7 > 0xFF )
      {
        BYTE2(v16) ^= BYTE1(v7);
        BYTE1(v16) ^= BYTE2(v7);
        LOBYTE(v16) = HIBYTE(v7) ^ v16;
      }
      *v6 = v17;
      v6[1] = v18;
      ++v7;
      v6 += 2;
      --v11;
    }
    while ( v11 != 0 );
    v10 = Size;
    v12 = v14;
    v6 = a3 + 2;
    --v14;
  }
  while ( v12 != 1 );
  *a3 = v15;
  a3[1] = v16;
  return Size + 8;
}
