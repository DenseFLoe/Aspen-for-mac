int __cdecl sub_10143860(unsigned int *a1)
{
  char *v1; // edi
  char *v3; // eax
  int v4; // ecx
  unsigned int v5; // eax
  char *v6; // eax
  char *v7; // eax

  v1 = sub_10142EE0(*a1);
  if ( sub_1015DCD0(v1, 1, a1) != 0 )
  {
    v3 = sub_10142DB0(*a1);
    v4 = sub_1015DCD0(v3, 1, a1);
    if ( v4 != 0 )
    {
      v5 = a1[1];
      if ( v5 == 0 || *a1 == v5 )
        return v4;
      v6 = sub_10142EE0(v5);
      if ( sub_1015DCD0(v6, 32769, v1) != 0 )
      {
        v7 = sub_10142DB0(a1[1]);
        return sub_1015DCD0(v7, 32769, v1);
      }
    }
  }
  return 0;
}
