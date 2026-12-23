void __stdcall cJSON_DeleteItemFromObjectCaseSensitive(_anonymous_namespace_ *a1, const wchar_t *a2)
{
  void **symlink; // eax
  int v3; // ecx
  unsigned int v4; // [esp+0h] [ebp-4h]

  symlink = (void **)`anonymous namespace'::_Create_symlink(a1, a2, (const wchar_t *const)1, v4);
  if ( a1 != nullptr && symlink != nullptr )
  {
    if ( symlink != *((void ***)a1 + 2) )
      *(_DWORD *)symlink[1] = *symlink;
    if ( *symlink != nullptr )
      *((_DWORD *)*symlink + 1) = symlink[1];
    v3 = *((_DWORD *)a1 + 2);
    if ( symlink == (void **)v3 )
    {
      *((_DWORD *)a1 + 2) = *symlink;
      symlink[1] = nullptr;
      *symlink = nullptr;
      cJSON_Delete(symlink);
    }
    else
    {
      if ( *symlink == nullptr )
        *(_DWORD *)(v3 + 4) = symlink[1];
      symlink[1] = nullptr;
      *symlink = nullptr;
      cJSON_Delete(symlink);
    }
  }
  else
  {
    cJSON_Delete(nullptr);
  }
}
