char *__cdecl strdup(const char *Source)
{
  size_t v2; // rsi
  char *v3; // rax
  char *v4; // rdi

  if ( Source == nullptr )
    return nullptr;
  v2 = strlen(Source);
  v3 = (char *)malloc(v2 + 1);
  v4 = v3;
  if ( v3 == nullptr )
    return nullptr;
  if ( strcpy_s(v3, v2 + 1, Source) != 0 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  return v4;
}
