int __cdecl sub_10161DE0(int a1, void *Src, size_t Size)
{
  int v4; // eax
  void *v5; // esi

  if ( *(_DWORD *)(a1 + 24) != 0 )
    return 0;
  v4 = sub_10157290();
  v5 = (void *)v4;
  if ( v4 == 0 )
    return 0;
  if ( sub_1017D290(v4, Src, Size) == 0 )
  {
    sub_10157180(v5);
    return 0;
  }
  *(_DWORD *)(a1 + 24) = v5;
  return 1;
}
