int __cdecl sub_10164150(int a1, int a2)
{
  int v2; // eax
  unsigned int v3; // edi
  void *v4; // ebx
  int v6; // eax

  v2 = *(_DWORD *)(a1 + 8);
  if ( *(_DWORD *)(a1 + 4) == v2 )
  {
    if ( v2 != 0 )
      v3 = (unsigned int)(3 * v2) >> 1;
    else
      v3 = 32;
    v4 = sub_100F45E0(4 * v3);
    if ( v4 == nullptr )
    {
      sub_100F7360(3, 148, 65, (int)"crypto\\bn\\bn_ctx.c", 263);
      return 0;
    }
    v6 = *(_DWORD *)(a1 + 4);
    if ( v6 != 0 )
      memmove(v4, *(const void **)a1, 4 * v6);
    sub_100F4610(*(void **)a1);
    *(_DWORD *)a1 = v4;
    *(_DWORD *)(a1 + 8) = v3;
  }
  *(_DWORD *)(*(_DWORD *)a1 + 4 * (*(_DWORD *)(a1 + 4))++) = a2;
  return 1;
}
