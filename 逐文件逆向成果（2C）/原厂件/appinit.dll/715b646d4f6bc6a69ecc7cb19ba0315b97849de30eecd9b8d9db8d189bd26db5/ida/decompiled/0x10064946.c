int __cdecl sub_10064946(int a1)
{
  if ( a1 < 0 )
    return -1;
  if ( a1 < 32 )
    return (1 << a1) - 1;
  return 0x7FFFFFFF;
}
