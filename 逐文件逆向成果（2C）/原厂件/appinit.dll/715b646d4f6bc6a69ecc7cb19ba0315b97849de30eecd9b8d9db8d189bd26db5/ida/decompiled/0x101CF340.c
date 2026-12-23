int __cdecl sub_101CF340(size_t *a1, char *Src, size_t Size)
{
  size_t v3; // esi
  size_t v4; // eax
  size_t v5; // ebx
  char *v6; // eax
  char *v8; // ebp
  unsigned int v9; // ebx
  size_t v10; // esi

  v3 = Size;
  v4 = *a1;
  if ( *a1 != 0 )
  {
    v5 = 8 - v4;
    v6 = (char *)a1 + v4 + 4;
    if ( Size < v5 )
    {
      memmove(v6, Src, Size);
      *a1 += Size;
      return 1;
    }
    memmove(v6, Src, v5);
    v3 = Size - v5;
    v8 = &Src[v5];
    *a1 = 0;
    sub_101CF3E0(a1, a1 + 1, 8);
  }
  else
  {
    v8 = Src;
  }
  v9 = v3 & 0xFFFFFFF8;
  if ( (v3 & 0xFFFFFFF8) != 0 )
    sub_101CF3E0(a1, v8, v3 & 0xFFFFFFF8);
  v10 = v3 - v9;
  if ( v10 != 0 )
  {
    memmove(a1 + 1, &v8[v9], v10);
    *a1 = v10;
  }
  return 1;
}
