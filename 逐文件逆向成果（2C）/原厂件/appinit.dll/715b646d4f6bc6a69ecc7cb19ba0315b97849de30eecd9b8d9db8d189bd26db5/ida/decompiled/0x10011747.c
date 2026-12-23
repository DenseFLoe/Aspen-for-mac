void __cdecl sub_10011747(char *a1)
{
  char v2; // cl

  if ( dword_104F6D68 != 0 )
  {
    while ( *a1 != 0 )
    {
      v2 = *a1;
      if ( *a1 == 79 || v2 == 111 )
      {
        *a1 = 48;
      }
      else if ( v2 == 73 || v2 == 105 )
      {
        *a1 = 49;
      }
      else if ( v2 == 76 || v2 == 108 )
      {
        *a1 = 46;
      }
      ++a1;
    }
  }
}
