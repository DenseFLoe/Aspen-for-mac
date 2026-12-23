errno_t __cdecl access_s(const char *FileName, int AccessMode)
{
  const wchar_t *v2; // rbx
  errno_t v5; // ebx
  void *Block; // [rsp+30h] [rbp+8h] BYREF

  v2 = nullptr;
  Block = nullptr;
  if ( FileName != nullptr )
  {
    if ( (unsigned int)_copy_path_to_wide_string(FileName, &Block) == 0 )
      return *errno();
    v2 = (const wchar_t *)Block;
  }
  v5 = waccess_s(v2, AccessMode);
  free(Block);
  return v5;
}
