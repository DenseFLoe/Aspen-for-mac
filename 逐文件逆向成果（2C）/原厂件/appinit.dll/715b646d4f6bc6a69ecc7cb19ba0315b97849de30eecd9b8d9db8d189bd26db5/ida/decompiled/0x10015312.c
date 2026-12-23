int __cdecl sub_10015312(_BYTE *a1)
{
  char *v1; // esi

  v1 = a1;
  if ( a1 != nullptr && *a1 != 0 )
  {
    while ( isdigit(*v1) != 0 )
    {
      if ( *++v1 == 0 )
        return 0;
    }
  }
  return 1;
}
