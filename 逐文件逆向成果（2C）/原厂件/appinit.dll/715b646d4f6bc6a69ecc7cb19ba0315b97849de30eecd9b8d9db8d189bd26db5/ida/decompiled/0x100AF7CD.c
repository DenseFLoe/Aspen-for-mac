int __cdecl sub_100AF7CD(int a1, char *Str, int a3)
{
  signed int v3; // ebx
  signed int i; // edi

  if ( a1 == 0 || Str == nullptr )
    return 34;
  v3 = strlen((const char *)((a3 << 7) + a1 + 2276));
  sub_10064771(Str, v3, 6);
  for ( i = 0; i < v3; ++i )
    sub_10064771(Str, *(char *)(i + (a3 << 7) + a1 + 2276), 8);
  return 0;
}
