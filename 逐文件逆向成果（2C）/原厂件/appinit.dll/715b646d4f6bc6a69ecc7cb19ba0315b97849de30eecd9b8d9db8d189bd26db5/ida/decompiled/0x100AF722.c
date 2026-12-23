int __cdecl sub_100AF722(int a1, char *Str)
{
  signed int v3; // ebp
  int v4; // eax
  signed int i; // edi

  if ( a1 == 0 || Str == nullptr )
    return 34;
  if ( *(_BYTE *)(a1 + 141) != 0 )
  {
    sub_10064771(Str, 1, 1);
    v3 = strlen((const char *)(a1 + 141));
    v4 = sub_10060331(*(_DWORD *)(a1 + 4));
    sub_10064771(Str, v3, v4);
    for ( i = 0; i < v3; ++i )
      sub_10064771(Str, *(char *)(a1 + 141 + i), 8);
    return 0;
  }
  else
  {
    sub_10064771(Str, 0, 1);
    return 0;
  }
}
