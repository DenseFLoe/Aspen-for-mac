int __cdecl sub_100117CD(char *Destination, int a2)
{
  int v2; // eax

  v2 = sub_100117AB();
  if ( v2 < 0 )
  {
    sub_100149D8(4, off_103ECF64[0], 185, (const char *)0x5D);
    return 12;
  }
  if ( sub_1000F420(v2, Destination, Destination, a2) != 0 )
  {
    sub_100149D8(4, off_103ECF64[0], 190, (const char *)0x5D);
    return 12;
  }
  return 0;
}
