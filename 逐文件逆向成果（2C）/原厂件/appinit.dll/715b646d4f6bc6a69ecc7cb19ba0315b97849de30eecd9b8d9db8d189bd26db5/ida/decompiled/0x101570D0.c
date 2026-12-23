void ***sub_101570D0()
{
  void ***v0; // esi
  void **v2; // eax
  void **v3; // eax
  void **v4; // eax
  void **v5; // eax

  v0 = (void ***)sub_100F4840(0x14u);
  if ( v0 != nullptr )
  {
    v2 = (void **)sub_10153740();
    *v0 = v2;
    if ( v2 != nullptr
      && (v3 = (void **)sub_10153740(), v0[1] = v3, v3 != nullptr)
      && (v4 = (void **)sub_10153740(), v0[2] = v4, v4 != nullptr)
      && (v5 = (void **)sub_10153740(), v0[3] = v5, v5 != nullptr) )
    {
      return v0;
    }
    else
    {
      sub_10153470(*v0);
      sub_10153470(v0[1]);
      sub_10153470(v0[2]);
      sub_10153470(v0[3]);
      sub_100F4610(v0);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(4, 166, 65, (int)"crypto\\rsa\\rsa_mp.c", 37);
    return nullptr;
  }
}
