__int64 __fastcall sopen_nolock(_DWORD *a1, int *a2, const CHAR *a3, int a4, int a5, char a6, int a7)
{
  unsigned int v11; // ebx
  void *Block; // [rsp+40h] [rbp-18h] BYREF

  Block = nullptr;
  if ( (unsigned int)_copy_path_to_wide_string(a3, &Block) == 0 )
    return 0xFFFFFFFFLL;
  v11 = wsopen_nolock(a1, a2, (const WCHAR *)Block, a4, a5, a6, a7);
  free(Block);
  return v11;
}
