int __cdecl sub_1005E6C6(int a1, int a2)
{
  int v3; // eax
  int v4; // ebx
  int i; // edi

  if ( a2 == 0 )
    return 34;
  v3 = sub_100602C5(*(_DWORD *)(a2 + 4));
  v4 = sub_10064A12(a1, v3);
  for ( i = 0; i < v4; ++i )
    *(_BYTE *)(a2 + i + 16) = sub_10064A12(a1, 8);
  *(_BYTE *)(i + a2 + 16) = 0;
  return 0;
}
