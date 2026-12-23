int __cdecl sub_10162470(int a1, int a2, int a3)
{
  int v3; // eax

  v3 = sub_100F7CE0(0, a2, a3);
  if ( v3 != 0 )
  {
    sub_100F5810(a1, **(_DWORD **)(a1 + 12), v3);
    return 1;
  }
  else
  {
    sub_100F7360(4, 147, 4, (int)"crypto\\rsa\\rsa_ameth.c", 133);
    return 0;
  }
}
