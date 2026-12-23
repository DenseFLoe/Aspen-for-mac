int __cdecl sub_1016B4C0(int a1, void **a2)
{
  int v2; // ebp
  int result; // eax
  unsigned int v4; // edi
  void *v5; // eax

  v2 = 0;
  if ( a1 == 0 )
  {
    sub_100F7360(16, 151, 67, (int)"crypto\\ec\\ec_asn1.c", 1108);
    return 0;
  }
  result = sub_10166140(*(_DWORD **)(a1 + 12), *(_DWORD **)(a1 + 16), *(_DWORD *)(a1 + 28), nullptr, 0, nullptr);
  v4 = result;
  if ( a2 != nullptr && result != 0 )
  {
    if ( *a2 == nullptr )
    {
      v5 = sub_100F45E0(result);
      *a2 = v5;
      if ( v5 == nullptr )
      {
        sub_100F7360(16, 151, 65, (int)"crypto\\ec\\ec_asn1.c", 1121);
        return 0;
      }
      v2 = 1;
    }
    if ( sub_10166140(*(_DWORD **)(a1 + 12), *(_DWORD **)(a1 + 16), *(_DWORD *)(a1 + 28), *a2, v4, nullptr) != 0 )
    {
      if ( v2 == 0 )
        *a2 = (char *)*a2 + v4;
      return v4;
    }
    else
    {
      sub_100F7360(16, 151, 16, (int)"crypto\\ec\\ec_asn1.c", 1128);
      if ( v2 != 0 )
      {
        sub_100F4610(*a2);
        *a2 = nullptr;
      }
      return 0;
    }
  }
  return result;
}
