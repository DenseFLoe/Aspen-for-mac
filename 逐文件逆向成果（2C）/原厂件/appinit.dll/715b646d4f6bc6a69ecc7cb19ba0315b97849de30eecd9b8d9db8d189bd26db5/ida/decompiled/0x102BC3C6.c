char **common_get_or_create_environment_nolock<char>()
{
  char **result; // eax

  result = _environ_table;
  if ( _environ_table == nullptr )
  {
    if ( _wenviron_table == nullptr
      || common_initialize_environment_nolock<char>() != 0 && initialize_environment_by_cloning_nolock<char>() != 0 )
    {
      return nullptr;
    }
    else
    {
      return _environ_table;
    }
  }
  return result;
}
