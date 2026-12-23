char *__cdecl common_getenv_nolock<char>(char *String2)
{
  const char **environment; // edi
  size_t v2; // esi
  const char *v3; // ecx

  environment = (const char **)common_get_or_create_environment_nolock<char>();
  if ( environment != nullptr && String2 != nullptr )
  {
    v2 = strlen(String2);
    while ( 1 )
    {
      v3 = *environment;
      if ( *environment == nullptr )
        break;
      if ( strlen(*environment) > v2 && v3[v2] == 61 && _strnicoll(v3, String2, v2) == 0 )
        return (char *)&(*environment)[v2 + 1];
      ++environment;
    }
  }
  return nullptr;
}
