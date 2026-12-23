char *__cdecl sub_10015452(char *Source, char a2)
{
  char *v2; // esi
  int v3; // edi
  char *result; // eax
  char *v5; // ecx
  char v6; // al

  v2 = Source;
  v3 = 0;
  result = _strdup(Source);
  v5 = result;
  if ( result != nullptr )
  {
    v6 = *Source;
    if ( *Source != 0 )
    {
      do
      {
        if ( v6 != a2 )
          v5[v3++] = v6;
        v6 = *++v2;
      }
      while ( *v2 != 0 );
    }
    v5[v3] = 0;
    return v5;
  }
  return result;
}
