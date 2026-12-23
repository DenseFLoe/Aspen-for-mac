int __cdecl sub_101513A0(int a1)
{
  void *v1; // eax

  v1 = sub_100F4840(0x410u);
  if ( v1 != nullptr )
  {
    *(_DWORD *)(a1 + 20) = v1;
    return 1;
  }
  else
  {
    sub_100F7360(52, 110, 65, (int)"crypto\\kdf\\tls1_prf.c", 41);
    return 0;
  }
}
