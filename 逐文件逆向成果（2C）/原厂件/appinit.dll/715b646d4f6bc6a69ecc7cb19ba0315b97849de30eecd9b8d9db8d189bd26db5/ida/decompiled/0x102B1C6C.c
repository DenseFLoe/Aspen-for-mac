void *__cdecl realloc(void *Block, size_t Size)
{
  return _realloc_base(Block, Size);
}
