void __fastcall _W_store_str(wchar_t *a1, wchar_t **a2, unsigned __int64 *a3)
{
  wchar_t v3; // r9

  if ( *a3 != 0 )
  {
    do
    {
      v3 = *a1;
      if ( *a1 == 0 )
        break;
      ++a1;
      *(*a2)++ = v3;
    }
    while ( (*a3)-- != 1 );
  }
}
