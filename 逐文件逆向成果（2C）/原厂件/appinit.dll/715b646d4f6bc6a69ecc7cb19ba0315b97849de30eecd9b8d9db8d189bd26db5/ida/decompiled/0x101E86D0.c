int __cdecl sub_101E86D0(int a1, const char *Src, size_t Size)
{
  int v3; // eax
  void *v4; // esi

  v3 = sub_10157290();
  v4 = (void *)v3;
  if ( v3 != 0 )
  {
    if ( sub_1015D6E0(v3, Src, Size) != 0 && sub_101D94B0(a1, 51, 4, (int)v4) != 0 )
      return 1;
    sub_10157180(v4);
  }
  return 0;
}
