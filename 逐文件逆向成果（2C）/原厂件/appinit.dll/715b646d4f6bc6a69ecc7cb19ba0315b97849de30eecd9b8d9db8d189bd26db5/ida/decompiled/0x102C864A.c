void *__dcrt_get_wide_environment_from_os()
{
  const wchar_t *EnvironmentStringsW; // eax
  wchar_t *v1; // esi
  void *v2; // edi
  size_t v3; // ebx
  void *v4; // eax

  EnvironmentStringsW = GetEnvironmentStringsW();
  v1 = (wchar_t *)EnvironmentStringsW;
  if ( EnvironmentStringsW == nullptr )
    return nullptr;
  v3 = ((char *)find_end_of_double_null_terminated_sequence(EnvironmentStringsW) - (char *)EnvironmentStringsW)
     & 0xFFFFFFFE;
  v4 = _malloc_base(v3);
  v2 = v4;
  if ( v4 != nullptr )
    memmove(v4, v1, v3);
  _free_base(nullptr);
  FreeEnvironmentStringsW(v1);
  return v2;
}
