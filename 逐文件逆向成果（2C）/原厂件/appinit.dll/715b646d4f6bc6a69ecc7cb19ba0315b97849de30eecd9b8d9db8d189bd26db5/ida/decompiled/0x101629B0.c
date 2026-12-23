const char *__cdecl sub_101629B0(int *a1)
{
  unsigned int v1; // eax
  char *v2; // eax
  int v3; // esi

  if ( a1 == nullptr )
    return sub_100F57A0();
  v1 = sub_10142F80(*a1);
  v2 = sub_10142EE0(v1);
  v3 = sub_10143920((int)v2);
  if ( v3 == 0 )
    sub_100F7360(4, 156, 166, (int)"crypto\\rsa\\rsa_ameth.c", 563);
  return (const char *)v3;
}
