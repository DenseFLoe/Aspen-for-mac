int __cdecl sub_10169DC0(void ***a1, void **a2, void **a3)
{
  if ( a2 == nullptr || a3 == nullptr )
    return 0;
  sub_101531D0(*a1);
  sub_101531D0(a1[1]);
  *a1 = a2;
  a1[1] = a3;
  return 1;
}
