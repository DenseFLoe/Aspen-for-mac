int __cdecl initialize_environment_by_cloning_nolock<wchar_t>()
{
  LPCCH *v0; // edi
  const CHAR *v1; // eax
  size_t v2; // eax
  int v3; // ebx
  WCHAR *v4; // eax
  WCHAR *v5; // esi

  v0 = (LPCCH *)_environ_table;
  if ( _environ_table != nullptr )
  {
    v1 = *_environ_table;
    if ( *_environ_table == nullptr )
      return 0;
    while ( 1 )
    {
      v2 = __acrt_MultiByteToWideChar(0, 0, v1, -1, nullptr, 0);
      v3 = v2;
      if ( v2 == 0 )
        break;
      v4 = (WCHAR *)_calloc_base(v2, 2u);
      v5 = v4;
      if ( v4 == nullptr || __acrt_MultiByteToWideChar(0, 0, *v0, -1, v4, v3) == 0 )
      {
        _free_base(v5);
        return -1;
      }
      __dcrt_set_variable_in_wide_environment_nolock(v5, 0);
      _free_base(nullptr);
      v1 = *++v0;
      if ( *v0 == nullptr )
        return 0;
    }
  }
  return -1;
}
