void *__cdecl recalloc(void *Block, size_t Count, size_t Size)
{
  size_t v3; // rdi
  size_t v6; // rbx
  char *v7; // rax
  void *v8; // rsi

  v3 = 0;
  if ( Count != 0 && 0xFFFFFFFFFFFFFFE0uLL / Count < Size )
  {
    *errno() = 12;
    return nullptr;
  }
  else
  {
    v6 = Size * Count;
    if ( Block != nullptr )
      v3 = msize(Block);
    v7 = (char *)realloc(Block, v6);
    v8 = v7;
    if ( v7 != nullptr && v3 < v6 )
      memset(&v7[v3], 0, v6 - v3);
    return v8;
  }
}
