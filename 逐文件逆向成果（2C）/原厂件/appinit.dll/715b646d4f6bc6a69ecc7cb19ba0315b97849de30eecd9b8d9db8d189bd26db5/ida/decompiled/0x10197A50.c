int __cdecl sub_10197A50(_DWORD *a1, unsigned int *Src, size_t Size)
{
  unsigned int *v3; // ebp
  size_t v4; // edi
  size_t v5; // eax
  size_t v6; // ecx
  int v7; // ecx
  _DWORD *v8; // edx
  int v10; // esi
  size_t v11; // esi

  v3 = Src;
  v4 = Size;
  if ( Size != 0 )
  {
    v5 = a1[8];
    v6 = v5 + 8 * Size;
    if ( v6 < v5 )
      ++a1[9];
    a1[9] += Size >> 29;
    a1[8] = v6;
    v7 = a1[26];
    if ( v7 != 0 )
    {
      v8 = a1 + 10;
      if ( Size < 0x40 && v7 + Size < 0x40 )
      {
        memmove((char *)v8 + v7, Src, Size);
        a1[26] += Size;
        return 1;
      }
      v10 = 64 - v7;
      memmove((char *)v8 + v7, Src, 64 - v7);
      sub_10194E60(a1, a1 + 10, 1);
      v3 = (unsigned int *)((char *)Src + v10);
      v4 = Size - v10;
      a1[26] = 0;
      memset(a1 + 10, 0, 0x40u);
    }
    if ( v4 >> 6 != 0 )
    {
      sub_10194E60(a1, v3, v4 >> 6);
      v11 = v4 >> 6 << 6;
      v3 = (unsigned int *)((char *)v3 + v11);
      v4 -= v11;
    }
    if ( v4 != 0 )
    {
      a1[26] = v4;
      memmove(a1 + 10, v3, v4);
    }
  }
  return 1;
}
