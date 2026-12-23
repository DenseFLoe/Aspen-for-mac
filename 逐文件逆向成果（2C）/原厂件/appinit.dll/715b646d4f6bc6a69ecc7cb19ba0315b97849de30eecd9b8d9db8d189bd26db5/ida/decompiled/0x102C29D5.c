char **ensure_current_environment_is_not_initial_environment_nolock<char>()
{
  char **result; // eax

  result = _environ_table;
  if ( _environ_table == __dcrt_initial_narrow_environment )
  {
    result = copy_environment<char>((const char **)_environ_table);
    _environ_table = result;
  }
  return result;
}
