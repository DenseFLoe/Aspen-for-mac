void **__cdecl sub_10191C50(int a1)
{
  int v1; // eax
  void **v2; // eax
  void **v3; // esi

  if ( sub_101AC0A0(a1) != 0 )
    v1 = sub_101AC8B0();
  else
    v1 = sub_101AC5E0();
  v2 = (void **)sub_10164DC0(v1);
  v3 = v2;
  if ( v2 == nullptr )
    return nullptr;
  if ( sub_10164EB0((int)v2) == 0 )
  {
    sub_101647B0(v3);
    return nullptr;
  }
  return v3;
}
