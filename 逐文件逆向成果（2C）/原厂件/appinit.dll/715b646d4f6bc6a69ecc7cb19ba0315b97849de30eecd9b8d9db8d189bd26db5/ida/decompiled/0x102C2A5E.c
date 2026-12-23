int __cdecl find_in_environment_nolock<wchar_t>(wchar_t *String1, size_t MaxCount)
{
  wchar_t **v2; // edi
  wchar_t **v3; // esi
  const wchar_t *v4; // eax
  int v5; // eax

  v2 = _wenviron_table;
  v3 = _wenviron_table;
  v4 = *_wenviron_table;
  if ( *_wenviron_table == nullptr )
    return -(v3 - v2);
  while ( 1 )
  {
    if ( _wcsnicoll(String1, v4, MaxCount) == 0 )
    {
      v5 = (*v3)[MaxCount];
      if ( v5 == 61 || (_WORD)v5 == 0 )
        break;
    }
    v4 = *++v3;
    if ( *v3 == nullptr )
      return -(v3 - v2);
  }
  return v3 - v2;
}
