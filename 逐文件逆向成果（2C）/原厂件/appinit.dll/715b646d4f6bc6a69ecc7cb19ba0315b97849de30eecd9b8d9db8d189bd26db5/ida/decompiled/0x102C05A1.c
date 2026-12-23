void *__cdecl _realloc_base(void *Block, size_t Size)
{
  void *result; // eax

  if ( Block == nullptr )
    return _malloc_base(Size);
  if ( Size == 0 )
  {
    _free_base(Block);
    return nullptr;
  }
  if ( Size > 0xFFFFFFE0 )
  {
LABEL_6:
    *_errno() = 12;
    return nullptr;
  }
  while ( 1 )
  {
    result = HeapReAlloc(__acrt_heap, 0, Block, Size);
    if ( result != nullptr )
      return result;
    if ( _query_new_mode() == 0 || _callnewh(Size) == 0 )
      goto LABEL_6;
  }
}
