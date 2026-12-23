int __cdecl sub_101CD500(int a1, char *Src, size_t Size)
{
  char *v3; // ebx
  size_t v4; // esi
  int v5; // ecx
  int v6; // eax
  int v7; // ebp
  size_t v8; // esi
  void *Srca; // [esp+18h] [ebp+8h]

  v3 = Src;
  v4 = Size;
  v5 = 64;
  v6 = *(_DWORD *)(a1 + 112);
  v7 = 64 - v6;
  if ( Size > 64 - v6 )
  {
    if ( v6 != 0 )
    {
      memmove((void *)(a1 + v6 + 48), Src, 64 - v6);
      sub_101CD5A0(a1, a1 + 48, 64);
      v3 = &Src[v7];
      *(_DWORD *)(a1 + 112) = 0;
      v4 = Size - v7;
      v5 = 64;
    }
    if ( v4 > 0x40 )
    {
      if ( (v4 & 0x3F) != 0 )
        v5 = v4 & 0x3F;
      v8 = v4 - v5;
      Srca = (void *)v5;
      sub_101CD5A0(a1, v3, v8);
      v3 += v8;
      v4 = (size_t)Srca;
    }
  }
  memmove((void *)(a1 + *(_DWORD *)(a1 + 112) + 48), v3, v4);
  *(_DWORD *)(a1 + 112) += v4;
  return 1;
}
