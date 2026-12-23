int __cdecl sub_1006FA03(unsigned __int8 a1, char a2)
{
  if ( a1 >= 0xD8u )
  {
    if ( a1 <= 0xDBu )
      return 7;
    if ( a1 <= 0xDFu )
      return 8;
    if ( a1 == 0xFF && (a2 == -2 || a2 == -1) )
      return 0;
  }
  return 29;
}
