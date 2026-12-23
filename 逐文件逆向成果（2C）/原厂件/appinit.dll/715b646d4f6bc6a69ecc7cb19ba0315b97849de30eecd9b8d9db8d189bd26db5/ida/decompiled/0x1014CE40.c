int __cdecl sub_1014CE40(int a1)
{
  _WORD *v1; // ecx

  v1 = sub_100F4840(0x20u);
  if ( v1 != nullptr )
  {
    v1[6] = 511;
    *(_DWORD *)(a1 + 20) = v1;
    return 1;
  }
  else
  {
    sub_100F7360(16, 282, 65, (int)"crypto\\ec\\ec_pmeth.c", 46);
    return 0;
  }
}
