_BYTE *__cdecl sub_10035A65(_BYTE *a1)
{
  _BYTE *result; // eax
  _BYTE *v2; // ecx

  for ( result = a1; *result != 0; ++result )
  {
    if ( *result == 13 )
    {
      v2 = result;
      while ( *result == 13 )
      {
        *v2++ = 10;
        if ( *++result == 10 )
          goto LABEL_11;
LABEL_12:
        if ( *result == 0 )
        {
          *v2 = 0;
          return result;
        }
      }
      *v2++ = *result;
LABEL_11:
      ++result;
      goto LABEL_12;
    }
  }
  return result;
}
