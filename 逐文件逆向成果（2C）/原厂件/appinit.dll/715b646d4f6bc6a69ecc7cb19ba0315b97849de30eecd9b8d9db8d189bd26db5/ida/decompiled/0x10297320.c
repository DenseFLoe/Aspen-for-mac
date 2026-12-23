int __userpurge sub_10297320@<eax>(
        unsigned int a1@<ebx>,
        _anonymous_namespace_ *a2,
        const char *Src,
        size_t Size,
        const wchar_t *a5)
{
  unsigned int v5; // kr00_4
  void *v6; // eax
  void *v7; // ebx
  void **symlink; // eax
  void **v9; // ecx
  _DWORD *v10; // edx
  void **v11; // edx
  _DWORD *v12; // eax

  if ( Size == 0 || Src == nullptr )
    return 0;
  if ( (*(_DWORD *)(Size + 12) & 0x200) == 0 && *(_DWORD *)(Size + 32) != 0 )
    off_103E88F4(*(void **)(Size + 32));
  v5 = strlen(Src);
  v6 = off_103E88F0(v5 + 1);
  v7 = v6;
  if ( v6 != nullptr )
    memmove(v6, Src, v5 + 1);
  *(_DWORD *)(Size + 12) &= ~0x200u;
  *(_DWORD *)(Size + 32) = v7;
  symlink = (void **)`anonymous namespace'::_Create_symlink(a2, (const wchar_t *const)Src, a5, a1);
  v9 = symlink;
  if ( a2 == nullptr || symlink == nullptr )
    return 0;
  if ( (void **)Size != symlink )
  {
    v10 = *symlink;
    *(_DWORD *)Size = *symlink;
    *(_DWORD *)(Size + 4) = symlink[1];
    if ( v10 != nullptr )
      v10[1] = Size;
    v11 = *((void ***)a2 + 2);
    v12 = *(_DWORD **)(Size + 4);
    if ( v11 == v9 )
    {
      if ( v11[1] == v11 )
        v12 = (_DWORD *)Size;
      *(_DWORD *)(Size + 4) = v12;
      *((_DWORD *)a2 + 2) = Size;
    }
    else
    {
      if ( v12 != nullptr )
        *v12 = Size;
      if ( *(_DWORD *)Size == 0 )
        *(_DWORD *)(*((_DWORD *)a2 + 2) + 4) = Size;
    }
    *v9 = nullptr;
    v9[1] = nullptr;
    cJSON_Delete(v9);
  }
  return 1;
}
