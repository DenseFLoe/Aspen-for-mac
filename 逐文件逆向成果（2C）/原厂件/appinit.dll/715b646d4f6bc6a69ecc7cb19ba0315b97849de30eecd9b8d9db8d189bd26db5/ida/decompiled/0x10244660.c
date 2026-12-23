wchar_t *__cdecl sub_10244660(wchar_t *String, char a2)
{
  _BYTE *v3; // esi
  char *v4; // edi
  _WORD *v5; // esi

  if ( a2 == 0 )
    return _wcsdup(String);
  if ( String == nullptr )
    return nullptr;
  v3 = sub_10239060(String, 129);
  v4 = sub_10244460((int)v3);
  if ( v3 != nullptr )
  {
    memset(v3, 0, strlen(v3));
    free(v3);
  }
  v5 = sub_10239010((int)v4, strlen(v4) + 1);
  if ( v4 != nullptr )
  {
    memset(v4, 0, strlen(v4));
    free(v4);
  }
  return v5;
}
