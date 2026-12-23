int __cdecl find_in_environment_nolock<char>(char *String1, size_t MaxCount)
{
  char **v2; // edi
  char **v3; // esi
  const char *v4; // eax
  char v5; // al

  v2 = _environ_table;
  v3 = _environ_table;
  v4 = *_environ_table;
  if ( *_environ_table == nullptr )
    return -(v3 - v2);
  while ( 1 )
  {
    if ( _strnicoll(String1, v4, MaxCount) == 0 )
    {
      v5 = (*v3)[MaxCount];
      if ( v5 == 61 || v5 == 0 )
        break;
    }
    v4 = *++v3;
    if ( *v3 == nullptr )
      return -(v3 - v2);
  }
  return v3 - v2;
}
