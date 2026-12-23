int __cdecl sub_1015B5A0(_DWORD *a1, void *Src, size_t Size)
{
  int v3; // eax
  void *v4; // esi

  v3 = sub_10157290();
  v4 = (void *)v3;
  if ( v3 == 0 )
    return 0;
  if ( sub_1017D290(v3, Src, Size) == 0 )
  {
    sub_10157180(v4);
    return 0;
  }
  sub_1015AB00(a1, 4, (int)v4);
  return 1;
}
