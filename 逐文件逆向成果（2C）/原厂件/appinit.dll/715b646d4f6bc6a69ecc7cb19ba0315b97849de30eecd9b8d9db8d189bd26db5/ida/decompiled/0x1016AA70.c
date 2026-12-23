int __cdecl sub_1016AA70(int *a1, _DWORD *a2, int a3)
{
  int v3; // esi

  if ( a2 != nullptr && *a2 != 0 )
  {
    if ( a1 == nullptr || (v3 = *a1, *a1 == 0) )
    {
      v3 = sub_1014A7A0();
      if ( v3 == 0 )
      {
        sub_100F7360(16, 144, 65, (int)"crypto\\ec\\ec_asn1.c", 1063);
        return 0;
      }
    }
    if ( sub_1016A9A0((void ***)(v3 + 12), a2, a3) != nullptr )
    {
      if ( a1 != nullptr )
        *a1 = v3;
      return v3;
    }
    else
    {
      sub_100F7360(16, 144, 16, (int)"crypto\\ec\\ec_asn1.c", 1070);
      if ( a1 != nullptr && *a1 == v3 )
        return 0;
      sub_1014A660((char *)v3);
      return 0;
    }
  }
  else
  {
    sub_100F7360(16, 144, 67, (int)"crypto\\ec\\ec_asn1.c", 1057);
    return 0;
  }
}
