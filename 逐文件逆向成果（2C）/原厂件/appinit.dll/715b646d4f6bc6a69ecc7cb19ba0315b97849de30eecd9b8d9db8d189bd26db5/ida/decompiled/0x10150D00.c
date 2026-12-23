int __cdecl sub_10150D00(int a1)
{
  _DWORD *v1; // ecx

  v1 = sub_100F4840(0x30u);
  if ( v1 != nullptr )
  {
    v1[4] = 0x100000;
    v1[5] = 0;
    v1[6] = 8;
    v1[7] = 0;
    v1[8] = 1;
    v1[9] = 0;
    v1[10] = 1074790400;
    v1[11] = 0;
    *(_DWORD *)(a1 + 20) = v1;
    return 1;
  }
  else
  {
    sub_100F7360(52, 106, 65, (int)"crypto\\kdf\\scrypt.c", 62);
    return 0;
  }
}
