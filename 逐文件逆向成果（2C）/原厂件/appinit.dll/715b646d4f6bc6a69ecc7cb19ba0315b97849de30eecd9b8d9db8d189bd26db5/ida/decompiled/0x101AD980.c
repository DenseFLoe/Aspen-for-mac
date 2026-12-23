int __cdecl sub_101AD980(void ***a1)
{
  void **v1; // eax
  void **v2; // ecx

  a1[2] = (void **)sub_10153640();
  a1[3] = (void **)sub_10153640();
  v1 = (void **)sub_10153640();
  v2 = a1[2];
  a1[4] = v1;
  if ( v2 != nullptr && a1[3] != nullptr && v1 != nullptr )
    return 1;
  sub_10153470(v2);
  sub_10153470(a1[3]);
  sub_10153470(a1[4]);
  return 0;
}
