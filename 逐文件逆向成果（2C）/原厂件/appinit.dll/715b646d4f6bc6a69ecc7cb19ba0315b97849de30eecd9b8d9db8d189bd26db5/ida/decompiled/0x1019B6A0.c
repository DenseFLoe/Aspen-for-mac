int __cdecl sub_1019B6A0(int a1, char *Src, size_t Size)
{
  char *v3; // ebx
  _DWORD *v4; // esi
  size_t v5; // edi
  size_t v6; // ebp
  int v7; // ecx
  size_t v9; // ebp
  int v10; // [esp+14h] [ebp+4h]

  v3 = Src;
  v4 = *(_DWORD **)(a1 + 12);
  v5 = Size;
  v6 = v4[50];
  if ( Size != 0 )
  {
    v7 = v4[52];
    if ( v7 != 0 )
    {
      v10 = v6 - v7;
      if ( Size < v6 - v7 )
      {
        memmove((char *)v4 + v7 + 212, Src, Size);
        v4[52] += Size;
        return 1;
      }
      memmove((char *)v4 + v7 + 212, Src, v6 - v7);
      v3 = &Src[v10];
      v5 = Size - v10;
      sub_101B25B0(v4, v4 + 53, v6, v6);
      v4[52] = 0;
    }
    if ( v5 < v6 )
      v9 = v5;
    else
      v9 = sub_101B25B0(v4, v3, v5, v6);
    if ( v9 != 0 )
    {
      memmove(v4 + 53, &v3[v5 - v9], v9);
      v4[52] = v9;
    }
  }
  return 1;
}
