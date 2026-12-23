void **__cdecl sub_1016A880(int *a1)
{
  int v2; // ecx
  void *v3; // eax
  unsigned int v4; // eax
  unsigned int v5; // esi
  void **v6; // eax
  void **v7; // esi

  if ( a1 != nullptr )
  {
    v2 = *a1;
    if ( *a1 != 0 )
    {
      if ( v2 == 1 )
      {
        v6 = sub_1016A260((void *)a1[1]);
        v7 = v6;
        if ( v6 != nullptr )
        {
          sub_100F6260((int)v6, 0);
          return v7;
        }
        else
        {
          sub_100F7360(16, 264, 16, (int)"crypto\\ec\\ec_asn1.c", 829);
          return nullptr;
        }
      }
      else
      {
        if ( v2 != 2 )
          sub_100F7360(16, 264, 115, (int)"crypto\\ec\\ec_asn1.c", 836);
        return nullptr;
      }
    }
    else
    {
      v3 = (void *)sub_10142F80(a1[1]);
      v4 = sub_10165B90(v3);
      v5 = v4;
      if ( v4 != 0 )
      {
        sub_100F6260(v4, 1);
        return (void **)v5;
      }
      else
      {
        sub_100F7360(16, 264, 119, (int)"crypto\\ec\\ec_asn1.c", 821);
        return nullptr;
      }
    }
  }
  else
  {
    sub_100F7360(16, 264, 124, (int)"crypto\\ec\\ec_asn1.c", 813);
    return nullptr;
  }
}
