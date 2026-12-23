int __cdecl sub_100A92B0(const char *a1)
{
  const char *v1; // esi

  v1 = a1;
  if ( strlen(a1) == 0 )
    return 1;
  if ( *a1 != 0 )
  {
    while ( isdigit(*v1) != 0 )
    {
      if ( *++v1 == 0 )
        return 0;
    }
    return 1;
  }
  return 0;
}
