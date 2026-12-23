int __cdecl common_initialize_environment_nolock<wchar_t>()
{
  wchar_t *wide_environment_from_os; // eax
  wchar_t *v2; // esi
  int v3; // edi
  wchar_t **v4; // eax

  if ( _wenviron_table != nullptr )
    return 0;
  wide_environment_from_os = (wchar_t *)__dcrt_get_wide_environment_from_os();
  v2 = wide_environment_from_os;
  if ( wide_environment_from_os != nullptr )
  {
    v4 = create_environment<wchar_t>(wide_environment_from_os);
    if ( v4 != nullptr )
    {
      __dcrt_initial_wide_environment = v4;
      v3 = 0;
      _wenviron_table = v4;
    }
    else
    {
      v3 = -1;
    }
    _free_base(nullptr);
  }
  else
  {
    v3 = -1;
  }
  _free_base(v2);
  return v3;
}
