_DWORD *__cdecl sub_1016B5D0(_DWORD **a1, _BYTE **a2, int a3)
{
  _DWORD *v3; // esi

  if ( a1 != nullptr && (v3 = *a1, *a1 != nullptr) && v3[3] != 0 )
  {
    if ( sub_1014A7B0(v3, *a2, a3, 0) != 0 )
    {
      *a2 += a3;
      return v3;
    }
    else
    {
      sub_100F7360(16, 152, 16, (int)"crypto\\ec\\ec_asn1.c", 1095);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(16, 152, 67, (int)"crypto\\ec\\ec_asn1.c", 1090);
    return nullptr;
  }
}
