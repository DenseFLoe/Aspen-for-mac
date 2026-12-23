unsigned __int8 *__cdecl sub_100681B7(int a1, unsigned __int8 *a2)
{
  unsigned __int8 *i; // ecx
  unsigned __int8 v3; // al

  for ( i = a2; ; ++i )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v3 = *(_BYTE *)(*i + a1 + 72);
          if ( v3 != 5 )
            break;
          i += 2;
        }
        if ( v3 != 6 )
          break;
        i += 3;
      }
      if ( v3 != 7 )
        break;
      i += 4;
    }
    if ( v3 != 22 && (v3 <= 0x17u || v3 > 0x1Bu && v3 != 29) )
      break;
  }
  return (unsigned __int8 *)(i - a2);
}
