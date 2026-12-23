int __cdecl sub_101E9D50(int a1, int **a2, int a3, int a4)
{
  sub_10148E40(a3, (int)"%*s", a4, Default);
  if ( *a2 != nullptr )
  {
    sub_10148AF0(a3, (int)"Not Before: ", 12);
    sub_101B0270(a3, *a2);
    if ( a2[1] == nullptr )
      return 1;
    sub_10148AF0(a3, (int)", ", 2);
  }
  if ( a2[1] != nullptr )
  {
    sub_10148AF0(a3, (int)"Not After: ", 11);
    sub_101B0270(a3, a2[1]);
  }
  return 1;
}
