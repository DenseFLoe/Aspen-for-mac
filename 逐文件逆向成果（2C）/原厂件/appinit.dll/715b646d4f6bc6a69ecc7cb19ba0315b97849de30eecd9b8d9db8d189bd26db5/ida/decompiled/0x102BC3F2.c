wchar_t **common_get_or_create_environment_nolock<wchar_t>()
{
  wchar_t **result; // eax

  result = _wenviron_table;
  if ( _wenviron_table == nullptr )
  {
    if ( _environ_table == nullptr
      || common_initialize_environment_nolock<wchar_t>() != 0
      && initialize_environment_by_cloning_nolock<wchar_t>() != 0 )
    {
      return nullptr;
    }
    else
    {
      return _wenviron_table;
    }
  }
  return result;
}
