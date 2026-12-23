__int64 sub_18001B740()
{
  CHAR *v0; // rax

  if ( (unsigned int)sub_180008AB0() != 0 )
    return 1;
  v0 = sub_18001B440();
  if ( v0 != nullptr )
  {
    if ( *v0 != 0 )
    {
      free(v0);
      return 1;
    }
    free(v0);
  }
  return 0;
}
