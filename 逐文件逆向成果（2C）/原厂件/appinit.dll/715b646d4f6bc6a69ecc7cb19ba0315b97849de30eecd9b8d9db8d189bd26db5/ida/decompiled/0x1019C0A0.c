int __cdecl sub_1019C0A0(int a1, char *Src, size_t Size)
{
  char *v3; // edi
  size_t v4; // ebx
  int v5; // eax
  int v6; // ebp

  v3 = Src;
  if ( Src == nullptr )
    return 1;
  v4 = Size;
  if ( Size == 0 )
    return 1;
  v5 = *(_DWORD *)(a1 + 80);
  if ( v5 != 0 )
  {
    v6 = 16 - v5;
    if ( Size >= 16 - v5 )
    {
      memmove((void *)(a1 + v5 + 64), Src, 16 - v5);
      if ( !sub_1019BF50(a1, a1 + 64) )
        return 0;
      v4 = Size - v6;
      *(_DWORD *)(a1 + 80) = 0;
      v3 = &Src[v6];
    }
  }
  if ( v4 >= 0x10 )
  {
    while ( sub_1019BEC0(a1, (char *)(a1 + 84), (int)v3)
         && sub_1019BEC0(a1, (char *)(a1 + 100), (int)v3)
         && (*(_DWORD *)(a1 + 12) == 16 || sub_1019BEC0(a1, (char *)(a1 + 116), (int)v3)) )
    {
      v4 -= 16;
      v3 += 16;
      if ( v4 < 0x10 )
        goto LABEL_13;
    }
    return 0;
  }
LABEL_13:
  if ( v4 != 0 )
  {
    memmove((void *)(a1 + *(_DWORD *)(a1 + 80) + 64), v3, v4);
    *(_DWORD *)(a1 + 80) += v4;
  }
  return 1;
}
