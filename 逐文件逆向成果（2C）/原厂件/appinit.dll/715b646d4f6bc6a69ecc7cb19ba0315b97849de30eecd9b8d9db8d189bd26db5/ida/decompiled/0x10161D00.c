int __cdecl sub_10161D00(int a1, void *Src, int a3)
{
  int v3; // eax
  void *v4; // esi

  if ( *(_DWORD *)(a1 + 24) != 0 || a3 != 32 )
    return 0;
  v3 = sub_10157290();
  v4 = (void *)v3;
  if ( v3 == 0 )
    return 0;
  if ( sub_1017D290(v3, Src, 0x20u) == 0 )
  {
    sub_10157180(v4);
    return 0;
  }
  *(_DWORD *)(a1 + 24) = v4;
  return 1;
}
