char *__cdecl sub_10256E00(char *a1)
{
  char *result; // eax
  int v2; // edx

  result = a1;
  v2 = 0;
  if ( a1 != nullptr )
  {
    while ( *result < 48 || *result > 57 )
      ++result;
    do
    {
      if ( (unsigned __int8)(*result - 48) > 9u )
        break;
      v2 = *result++ + 2 * (5 * v2 - 24);
    }
    while ( result != nullptr );
    return (char *)v2;
  }
  return result;
}
