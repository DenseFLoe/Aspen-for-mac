int __cdecl sub_101AD5C0(void ***a1)
{
  void **v1; // eax
  void **v2; // ecx

  a1[9] = (void **)sub_10153640();
  a1[16] = (void **)sub_10153640();
  v1 = (void **)sub_10153640();
  v2 = a1[9];
  a1[17] = v1;
  if ( v2 != nullptr && a1[16] != nullptr && v1 != nullptr )
    return 1;
  sub_10153470(v2);
  sub_10153470(a1[16]);
  sub_10153470(a1[17]);
  return 0;
}
