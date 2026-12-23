int __cdecl sub_10160F90(int a1, int a2, int a3)
{
  int v3; // eax

  v3 = sub_1016AA70(0, a2, a3);
  if ( v3 != 0 )
  {
    sub_100F5810(a1, 408, v3);
    return 1;
  }
  else
  {
    sub_100F7360(16, 212, 16, (int)"crypto\\ec\\ec_ameth.c", 411);
    return 0;
  }
}
