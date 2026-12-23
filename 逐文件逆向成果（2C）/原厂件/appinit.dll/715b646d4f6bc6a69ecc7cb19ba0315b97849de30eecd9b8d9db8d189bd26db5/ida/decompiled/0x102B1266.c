char *__cdecl _strdup(const char *Source)
{
  unsigned int v1; // kr00_4
  char *v2; // eax
  char *v3; // edi

  if ( Source == nullptr )
    return nullptr;
  v1 = strlen(Source);
  v2 = (char *)malloc(v1 + 1);
  v3 = v2;
  if ( v2 == nullptr )
    return nullptr;
  if ( strcpy_s(v2, v1 + 1, Source) != 0 )
    _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  return v3;
}
