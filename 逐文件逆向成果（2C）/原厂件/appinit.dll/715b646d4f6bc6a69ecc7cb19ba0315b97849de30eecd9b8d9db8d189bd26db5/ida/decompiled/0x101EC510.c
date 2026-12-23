int __cdecl sub_101EC510(int a1)
{
  void *v1; // eax
  void *v2; // esi

  v1 = sub_100F4840(0x40u);
  v2 = v1;
  if ( v1 == nullptr )
    return 0;
  if ( sub_101EC670((int)v1, 0x14u) == 0 )
  {
    sub_100F4610(v2);
    return 0;
  }
  sub_10148AA0(a1, (int)v2);
  sub_10148AC0(a1, 1);
  return 1;
}
