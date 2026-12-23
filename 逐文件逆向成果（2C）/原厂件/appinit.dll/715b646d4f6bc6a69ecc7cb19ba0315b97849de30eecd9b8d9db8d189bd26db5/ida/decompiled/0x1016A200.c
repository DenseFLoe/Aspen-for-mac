int __cdecl sub_1016A200(_DWORD *a1, _DWORD *a2)
{
  int v2; // eax
  int v3; // ecx

  if ( a1 == nullptr )
    return 0;
  v2 = sub_100F5B70((int)a1);
  if ( sub_1001A870(v2) != 407 || a1[10] == 0 || (v3 = a1[11]) == 0 || a1[12] != 0 )
  {
    sub_100F7360(16, 194, 66, (int)"crypto\\ec\\ec_asn1.c", 52);
    return 0;
  }
  if ( a2 != nullptr )
    *a2 = v3;
  return 1;
}
