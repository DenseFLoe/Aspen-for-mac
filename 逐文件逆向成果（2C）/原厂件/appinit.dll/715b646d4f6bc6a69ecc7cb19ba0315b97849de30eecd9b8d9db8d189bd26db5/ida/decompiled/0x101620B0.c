int __cdecl sub_101620B0(int a1, int a2, int a3, int *a4, int a5, int a6)
{
  int v7; // eax
  int v8; // ecx

  if ( sub_10142F80(*a4) == 912 )
  {
    v7 = sub_10163870(a1, 0, a4, a6);
    v8 = -1;
    if ( v7 > 0 )
      return 2;
    return v8;
  }
  else
  {
    sub_100F7360(4, 148, 155, (int)"crypto\\rsa\\rsa_ameth.c", 764);
    return -1;
  }
}
