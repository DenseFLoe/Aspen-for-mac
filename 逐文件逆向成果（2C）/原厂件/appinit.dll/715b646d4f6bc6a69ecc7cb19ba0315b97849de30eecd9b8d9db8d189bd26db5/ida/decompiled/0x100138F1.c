int __cdecl sub_100138F1(_BYTE *a1)
{
  while ( 1 )
  {
    if ( *a1 == 0 )
      return 1;
    if ( (unsigned int)(char)*a1 >= 0x80 )
      break;
    ++a1;
  }
  return 0;
}
