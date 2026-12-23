int sub_1000CAA7()
{
  CHAR *v1; // eax

  if ( sub_1000E196() != 0 )
    return 1;
  v1 = sub_1000C6B9();
  if ( v1 != nullptr )
  {
    if ( *v1 != 0 )
    {
      free(v1);
      return 1;
    }
    free(v1);
  }
  return 0;
}
