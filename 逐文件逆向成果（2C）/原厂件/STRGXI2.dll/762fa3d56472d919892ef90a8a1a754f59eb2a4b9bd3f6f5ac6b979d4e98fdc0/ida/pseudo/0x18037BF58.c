void *__cdecl realloc(void *Block, size_t Size)
{
  size_t v2; // rbx
  void *v5; // rsi
  int *v6; // rbx
  DWORD v7; // eax
  int *v8; // rbx
  DWORD LastError; // eax

  v2 = Size;
  if ( Block == nullptr )
    return malloc(Size);
  if ( Size == 0 )
  {
    free(Block);
    return nullptr;
  }
  if ( Size > 0xFFFFFFFFFFFFFFE0uLL )
  {
LABEL_12:
    callnewh(v2);
    *errno() = 12;
    return nullptr;
  }
  while ( 1 )
  {
    if ( v2 == 0 )
      v2 = 1;
    v5 = HeapReAlloc(hHeap, 0, Block, v2);
    if ( v5 != nullptr )
      return v5;
    if ( dword_180550738 == 0 )
    {
      v8 = errno();
      LastError = GetLastError();
      *v8 = get_errno_from_oserr(LastError);
      return v5;
    }
    if ( callnewh(v2) == 0 )
    {
      v6 = errno();
      v7 = GetLastError();
      *v6 = get_errno_from_oserr(v7);
      return nullptr;
    }
    if ( v2 > 0xFFFFFFFFFFFFFFE0uLL )
      goto LABEL_12;
  }
}
