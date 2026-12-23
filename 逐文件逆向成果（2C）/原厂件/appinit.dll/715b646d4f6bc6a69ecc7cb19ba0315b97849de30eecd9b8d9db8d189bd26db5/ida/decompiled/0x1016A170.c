int __cdecl sub_1016A170(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // eax
  int v5; // ecx

  if ( a1 == nullptr )
    return 0;
  v4 = sub_100F5B70((int)a1);
  if ( sub_1001A870(v4) != 407 || a1[10] == 0 || a1[11] == 0 || a1[12] == 0 || (v5 = a1[13]) == 0 || a1[14] != 0 )
  {
    sub_100F7360(16, 193, 66, (int)"crypto\\ec\\ec_asn1.c", 74);
    return 0;
  }
  if ( a2 != nullptr )
    *a2 = v5;
  if ( a3 != nullptr )
    *a3 = a1[12];
  if ( a4 != nullptr )
    *a4 = a1[11];
  return 1;
}
