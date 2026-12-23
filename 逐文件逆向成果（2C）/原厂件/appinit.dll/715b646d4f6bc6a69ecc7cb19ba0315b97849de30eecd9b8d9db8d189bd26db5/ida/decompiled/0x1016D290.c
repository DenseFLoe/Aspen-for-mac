int __cdecl sub_1016D290(int a1, int *a2)
{
  int v3; // esi
  void **v4; // edi

  if ( a1 == 3 )
  {
    sub_100F59D0(*(void **)(*a2 + 8));
    return 1;
  }
  if ( a1 == 5 )
  {
    v3 = *a2;
    v4 = (void **)(*a2 + 8);
    sub_100F59D0(*v4);
    *v4 = nullptr;
    sub_100F7510();
    if ( sub_1016D510(v3 + 8, v3) == -1 )
      return 0;
    sub_100F7250();
  }
  return 1;
}
