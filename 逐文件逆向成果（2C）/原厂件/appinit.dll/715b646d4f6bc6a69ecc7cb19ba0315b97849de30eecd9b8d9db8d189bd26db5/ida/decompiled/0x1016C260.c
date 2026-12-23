int __cdecl sub_1016C260(int a1)
{
  void **v1; // esi
  void **v2; // edi
  void **v3; // eax
  int v4; // ebp
  void **v5; // ebx

  v1 = (void **)sub_10153640();
  v2 = (void **)sub_10153640();
  v3 = (void **)sub_10153640();
  v4 = 0;
  v5 = v3;
  if ( v1 != nullptr && v2 != nullptr && v3 != nullptr && sub_10164D40(a1) != 0 )
    v4 = (sub_10153680(v1) + 7) / 8;
  sub_10153470(v1);
  sub_10153470(v2);
  sub_10153470(v5);
  return v4;
}
