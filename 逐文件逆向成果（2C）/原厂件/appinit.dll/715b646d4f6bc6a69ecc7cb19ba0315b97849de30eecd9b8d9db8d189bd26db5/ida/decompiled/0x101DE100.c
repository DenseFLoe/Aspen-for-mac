int __cdecl sub_101DE100(int *a1, int a2, void *Src, int Size)
{
  signed int v4; // esi
  int v5; // eax
  int result; // eax

  if ( a1 == nullptr )
    return 0;
  v4 = Size;
  if ( Src == nullptr && Size != 0 )
    return 0;
  if ( a2 > 0 && (a2 & 0x1000) != 0 )
  {
    v5 = sub_10142F80(*a1);
    return sub_101B1800((int)(a1 + 1), Src, Size, a2, v5) != 0;
  }
  if ( Size < 0 )
    v4 = strlen((const char *)Src);
  result = sub_1015D6E0(a1[1], (const char *)Src, v4);
  if ( result != 0 )
  {
    if ( a2 != -1 )
    {
      if ( a2 == -2 )
      {
        *(_DWORD *)(a1[1] + 4) = sub_101DE490(Src, v4);
        return 1;
      }
      *(_DWORD *)(a1[1] + 4) = a2;
    }
    return 1;
  }
  return result;
}
