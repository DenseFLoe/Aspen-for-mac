wchar_t *__cdecl common_getenv_nolock<wchar_t>(wchar_t *String2)
{
  const wchar_t **environment; // edi
  size_t v2; // esi
  const wchar_t *v3; // ecx
  __int16 v4; // ax
  const wchar_t *v5; // edx

  environment = (const wchar_t **)common_get_or_create_environment_nolock<wchar_t>();
  if ( environment != nullptr && String2 != nullptr )
  {
    v2 = wcslen(String2);
    while ( 1 )
    {
      v5 = *environment;
      if ( *environment == nullptr )
        break;
      v3 = *environment;
      do
        v4 = *v3++;
      while ( v4 != 0 );
      if ( v3 - (v5 + 1) > v2 && v5[v2] == 61 && _wcsnicoll(v5, String2, v2) == 0 )
        return (wchar_t *)&(*environment)[v2 + 1];
      ++environment;
    }
  }
  return nullptr;
}
