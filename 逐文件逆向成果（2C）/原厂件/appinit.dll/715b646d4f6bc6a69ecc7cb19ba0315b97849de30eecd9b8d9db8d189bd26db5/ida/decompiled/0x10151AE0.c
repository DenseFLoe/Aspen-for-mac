int __cdecl sub_10151AE0(int a1)
{
  void *v1; // eax

  v1 = sub_100F4840(0x41Cu);
  if ( v1 != nullptr )
  {
    *(_DWORD *)(a1 + 20) = v1;
    return 1;
  }
  else
  {
    sub_100F7360(52, 108, 65, (int)"crypto\\kdf\\hkdf.c", 52);
    return 0;
  }
}
