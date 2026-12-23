void **sub_10191C00()
{
  int v0; // eax
  void **v1; // eax
  void **v2; // esi

  v0 = sub_101AE040();
  v1 = (void **)sub_10164DC0(v0);
  v2 = v1;
  if ( v1 == nullptr )
    return nullptr;
  if ( sub_10164EB0((int)v1) == 0 )
  {
    sub_101647B0(v2);
    return nullptr;
  }
  return v2;
}
