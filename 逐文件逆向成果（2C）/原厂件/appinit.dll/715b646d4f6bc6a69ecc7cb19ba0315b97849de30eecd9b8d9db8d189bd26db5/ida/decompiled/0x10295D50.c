void *__stdcall sub_10295D50(const char *Src, int (__cdecl **a2)(int))
{
  unsigned int v2; // kr00_4
  void *v3; // eax
  void *v4; // edi

  if ( Src == nullptr )
    return nullptr;
  v2 = strlen(Src);
  v3 = (void *)(*a2)(v2 + 1);
  v4 = v3;
  if ( v3 == nullptr )
    return nullptr;
  memmove(v3, Src, v2 + 1);
  return v4;
}
