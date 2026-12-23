void __fastcall sub_1801AC0C0(_BYTE *a1)
{
  if ( a1 != nullptr && *a1 != 0 )
  {
    do
    {
      if ( *a1 == 48 )
      {
        *a1 = 79;
      }
      else if ( *a1 == 49 )
      {
        *a1 = 73;
      }
      ++a1;
    }
    while ( *a1 != 0 );
  }
}
