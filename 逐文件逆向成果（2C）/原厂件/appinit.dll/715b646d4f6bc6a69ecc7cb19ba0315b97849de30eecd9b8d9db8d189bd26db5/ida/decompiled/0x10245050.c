char *__cdecl sub_10245050(char *Source, int a2)
{
  char *v2; // eax
  char *v3; // esi
  size_t v4; // ebx
  char *v5; // edi
  char *v6; // esi
  char *v7; // edi

  if ( Source == nullptr )
    return nullptr;
  v2 = _strdup(Source);
  v3 = v2;
  if ( v2 == nullptr )
    return nullptr;
  Source = nullptr;
  v4 = sub_10245140(v2, strlen(v2) + 1, a2, (int)&Source);
  memset(v3, 0, strlen(v3));
  free(v3);
  v5 = Source;
  v6 = (char *)sub_10253BE0(Source, v4);
  if ( v5 != nullptr )
  {
    if ( v4 != 0 )
      memset(v5, 0, v4);
    free(v5);
  }
  if ( v6 == nullptr )
    return nullptr;
  v7 = _strdup(v6);
  memset(v6, 0, strlen(v6));
  free(v6);
  return v7;
}
