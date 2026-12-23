int __cdecl sub_101985B0(void ****a1)
{
  void ***v1; // esi
  void **v2; // eax
  void **v3; // eax

  v1 = (void ***)sub_100F4840(0x14u);
  if ( v1 != nullptr
    && (v2 = (void **)sub_10147B00(), *v1 = v2, v2 != nullptr)
    && (v3 = (void **)sub_1018AA30(), v1[2] = v3, v3 != nullptr) )
  {
    v1[1] = (void **)1;
    *a1 = v1;
    return 1;
  }
  else
  {
    sub_100F7360(13, 171, 65, (int)"crypto\\x509\\x_name.c", 105);
    if ( v1 != nullptr )
    {
      sub_10147A00(*v1);
      sub_100F4610(v1);
    }
    return 0;
  }
}
