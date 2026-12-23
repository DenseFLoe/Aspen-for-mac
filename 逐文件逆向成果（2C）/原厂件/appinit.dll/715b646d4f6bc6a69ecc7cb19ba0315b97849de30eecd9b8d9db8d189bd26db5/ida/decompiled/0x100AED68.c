_DWORD *__cdecl sub_100AED68(char *a1, char *Src, _DWORD *a3, size_t Size, unsigned int a5, _DWORD *a6)
{
  unsigned int v6; // esi
  int v7; // edi
  int v8; // edi
  unsigned int v9; // ecx
  char v10; // al
  char *v12; // [esp+8h] [ebp-36Ch]
  char *v13; // [esp+8h] [ebp-36Ch]
  _DWORD v14[26]; // [esp+Ch] [ebp-368h] BYREF
  _BYTE v15[256]; // [esp+74h] [ebp-300h] BYREF
  _BYTE v16[256]; // [esp+174h] [ebp-200h] BYREF
  _BYTE v17[256]; // [esp+274h] [ebp-100h] BYREF

  v6 = Size;
  if ( Size == a5 )
  {
    if ( Size != 0 )
    {
      memmove(v15, Src, Size);
      memmove(v16, a1, Size);
    }
  }
  else if ( Size <= a5 )
  {
    v8 = a5 - 1;
    if ( (int)(a5 - 1) >= 0 )
    {
      v13 = &Src[v8];
      do
      {
        v13[v16 - Src] = a1[Size - (a5 - v8 - 1) % Size - 1];
        v13[v15 - Src] = *v13;
        --v8;
        --v13;
      }
      while ( v8 >= 0 );
    }
    v6 = a5;
  }
  else
  {
    v7 = Size - 1;
    if ( (int)(Size - 1) >= 0 )
    {
      v12 = &a1[v7];
      do
      {
        v12[v15 - a1] = Src[a5 - (Size - v7 - 1) % a5 - 1];
        v12[v16 - a1] = *v12;
        --v7;
        --v12;
      }
      while ( v7 >= 0 );
    }
  }
  v9 = 0;
  v16[v6] = 0;
  v15[v6] = 0;
  for ( v17[v6] = 0; v9 < v6; v16[v9 + 255] = v10 )
  {
    v10 = v16[v9] ^ v15[v9];
    ++v9;
  }
  sub_100BC8C6(v14);
  sub_100BC2B5(v14, v17, v6);
  sub_100BC346(v14);
  *a6 = 16;
  *a3 = v14[22];
  a3[1] = v14[23];
  a3[2] = v14[24];
  a3[3] = v14[25];
  return a6;
}
