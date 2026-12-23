int __cdecl sub_1008BA07(_BYTE *a1)
{
  while ( 1 )
  {
    if ( *a1 == 0 )
      return 1;
    if ( isprint((char)*a1) == 0 )
      break;
    ++a1;
  }
  return 0;
}
