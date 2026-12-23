int __cdecl sub_1005E714(_BYTE *a1, int a2)
{
  int v3; // eax
  int v4; // ebp
  int i; // ebx

  if ( a2 == 0 )
    return 34;
  if ( a1 != nullptr && *a1 != 0 && sub_10064A12(a1, 1) != 0 )
  {
    v3 = sub_10060331(*(_DWORD *)(a2 + 4));
    v4 = sub_10064A12(a1, v3);
    for ( i = 0; i < v4; ++i )
      *(_BYTE *)(a2 + i + 141) = sub_10064A12(a1, 8);
    *(_BYTE *)(i + a2 + 141) = 0;
  }
  else
  {
    *(_BYTE *)(a2 + 141) = 0;
  }
  return 0;
}
