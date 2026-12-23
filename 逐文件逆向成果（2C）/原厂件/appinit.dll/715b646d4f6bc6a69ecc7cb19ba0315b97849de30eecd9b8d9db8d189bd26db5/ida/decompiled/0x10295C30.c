void *__stdcall cJSON_SetValuestring(size_t Size, const char *Src)
{
  unsigned int v3; // kr04_4
  void *v4; // eax
  void *v5; // edi

  if ( (*(_DWORD *)(Size + 12) & 0x110) != 0x10 )
    return nullptr;
  if ( strlen(Src) <= strlen(*(const char **)(Size + 16)) )
  {
    strcpy(*(char **)(Size + 16), Src);
    return *(void **)(Size + 16);
  }
  if ( Src == nullptr )
    return nullptr;
  v3 = strlen(Src);
  v4 = off_103E88F0(v3 + 1);
  v5 = v4;
  if ( v4 == nullptr )
    return nullptr;
  memmove(v4, Src, v3 + 1);
  if ( *(_DWORD *)(Size + 16) != 0 )
    off_103E88F4(*(void **)(Size + 16));
  *(_DWORD *)(Size + 16) = v5;
  return v5;
}
