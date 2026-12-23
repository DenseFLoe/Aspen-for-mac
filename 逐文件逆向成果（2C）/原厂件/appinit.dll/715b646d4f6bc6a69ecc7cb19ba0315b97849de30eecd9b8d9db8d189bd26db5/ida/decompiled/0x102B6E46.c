void __cdecl store_string(wchar_t *a1, wchar_t **const a2, unsigned int *const a3)
{
  wchar_t v4; // di

  if ( *a3 != 0 )
  {
    do
    {
      v4 = *a1;
      if ( *a1 == 0 )
        break;
      ++a1;
      *(*a2)++ = v4;
    }
    while ( (*a3)-- != 1 );
  }
}
