int __cdecl sub_1005E98F(int a1, int a2)
{
  int v3; // ebx
  int i; // edi

  if ( a2 == 0 )
    return 34;
  v3 = sub_10064A12(a1, 6);
  for ( i = 0; i < v3; ++i )
    *(_BYTE *)(a2 + i + 2276) = sub_10064A12(a1, 8);
  *(_BYTE *)(i + a2 + 2276) = 0;
  return 0;
}
