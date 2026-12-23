_BYTE *__cdecl sub_100154FC(_BYTE *a1)
{
  _BYTE *result; // eax

  result = a1;
  if ( a1 != nullptr )
  {
    while ( *result != 0 )
    {
      if ( *result == 48 )
        *result = 79;
      if ( *result == 49 )
        *result = 73;
      ++result;
    }
  }
  return result;
}
