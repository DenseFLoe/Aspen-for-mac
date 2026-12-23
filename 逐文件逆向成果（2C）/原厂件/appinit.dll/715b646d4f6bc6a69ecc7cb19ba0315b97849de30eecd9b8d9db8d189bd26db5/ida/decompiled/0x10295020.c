_DWORD *__stdcall cJSON_DetachItemFromObjectCaseSensitive(_anonymous_namespace_ *a1, const wchar_t *a2)
{
  _DWORD **symlink; // eax
  _DWORD *v3; // edx
  _DWORD *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-4h]

  symlink = (_DWORD **)`anonymous namespace'::_Create_symlink(a1, a2, (const wchar_t *const)1, v6);
  v3 = symlink;
  if ( a1 == nullptr || symlink == nullptr )
    return nullptr;
  if ( symlink != *((_DWORD ***)a1 + 2) )
    *symlink[1] = *symlink;
  if ( *symlink != nullptr )
    (*symlink)[1] = symlink[1];
  v4 = *((_DWORD **)a1 + 2);
  if ( v3 == v4 )
  {
    *((_DWORD *)a1 + 2) = *v3;
    v3[1] = 0;
    *v3 = 0;
    return v3;
  }
  else
  {
    if ( *v3 == 0 )
      v4[1] = v3[1];
    v3[1] = 0;
    *v3 = 0;
    return v3;
  }
}
