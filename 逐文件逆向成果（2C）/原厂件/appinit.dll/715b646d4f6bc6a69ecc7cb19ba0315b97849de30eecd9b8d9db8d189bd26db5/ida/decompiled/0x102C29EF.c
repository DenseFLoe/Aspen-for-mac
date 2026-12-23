wchar_t **ensure_current_environment_is_not_initial_environment_nolock<wchar_t>()
{
  wchar_t **result; // eax

  result = _wenviron_table;
  if ( _wenviron_table == __dcrt_initial_wide_environment )
  {
    result = copy_environment<wchar_t>((const wchar_t **)_wenviron_table);
    _wenviron_table = result;
  }
  return result;
}
