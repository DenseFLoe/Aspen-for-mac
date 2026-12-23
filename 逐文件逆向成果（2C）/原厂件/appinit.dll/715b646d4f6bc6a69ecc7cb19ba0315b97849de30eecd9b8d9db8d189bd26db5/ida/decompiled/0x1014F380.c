int __cdecl sub_1014F380(int a1)
{
  _DWORD *v1; // eax
  _DWORD *v2; // esi
  int v4; // eax

  v1 = sub_100F4840(0x18u);
  v2 = v1;
  if ( v1 != nullptr )
  {
    v1[2] = 4;
    v4 = sub_1017D4B0();
    v2[5] = v4;
    if ( v4 != 0 )
    {
      *(_DWORD *)(a1 + 20) = v2;
      *(_DWORD *)(a1 + 36) = 0;
      return 1;
    }
    else
    {
      sub_100F4610(v2);
      return 0;
    }
  }
  else
  {
    sub_100F7360(15, 123, 65, (int)"crypto\\hmac\\hm_pmeth.c", 32);
    return 0;
  }
}
