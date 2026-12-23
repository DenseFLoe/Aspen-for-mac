void *__cdecl sub_10180440(int a1, char *Src, size_t Size)
{
  size_t v3; // esi
  int v5; // ebp
  void *result; // eax
  char *v7; // ebx
  size_t v8; // ebp
  unsigned int v9; // esi
  int v10; // [esp+14h] [ebp+4h]

  v3 = Size;
  v5 = *(_DWORD *)(a1 + 224);
  if ( v5 != 0 )
  {
    v10 = 16 - v5;
    if ( Size < 16 - v5 )
    {
      memmove((void *)(v5 + a1 + 208), Src, Size);
      *(_DWORD *)(a1 + 224) = Size + v5;
      return (void *)(Size + v5);
    }
    memmove((void *)(v5 + a1 + 208), Src, 16 - v5);
    result = (void *)sub_10180510(a1, a1 + 208, 16, 1);
    v7 = &Src[v10];
    v3 = Size - v10;
  }
  else
  {
    v7 = Src;
  }
  v8 = v3 & 0xF;
  v9 = v3 - v8;
  if ( v9 >= 0x10 )
  {
    result = (void *)sub_10180510(a1, v7, v9, 1);
    v7 += v9;
  }
  if ( v8 != 0 )
    result = memmove((void *)(a1 + 208), v7, v8);
  *(_DWORD *)(a1 + 224) = v8;
  return result;
}
