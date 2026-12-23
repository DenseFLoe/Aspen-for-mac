void __cdecl sub_100A9260(_BYTE *a1)
{
  _BYTE *i; // esi

  for ( i = a1; *i != 0; ++i )
  {
    if ( isalpha((char)*i) != 0 && islower((char)*i) != 0 )
      *i = toupper((char)*i);
  }
}
