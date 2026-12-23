int __cdecl sub_101D5050(_DWORD *a1)
{
  _DWORD *v1; // eax
  _DWORD *v2; // esi
  void *v3; // eax
  void *v5; // eax

  v1 = sub_100F4840(0x20u);
  v2 = v1;
  if ( v1 == nullptr )
    return 0;
  *v1 = 4096;
  v3 = sub_100F45E0(4096);
  v2[2] = v3;
  if ( v3 == nullptr )
  {
    sub_100F4610(v2);
    return 0;
  }
  v2[1] = 4096;
  v5 = sub_100F45E0(4096);
  v2[5] = v5;
  if ( v5 != nullptr )
  {
    a1[9] = v2;
    a1[4] = 1;
    a1[6] = 0;
    return 1;
  }
  else
  {
    sub_100F4610((void *)v2[2]);
    sub_100F4610(v2);
    return 0;
  }
}
