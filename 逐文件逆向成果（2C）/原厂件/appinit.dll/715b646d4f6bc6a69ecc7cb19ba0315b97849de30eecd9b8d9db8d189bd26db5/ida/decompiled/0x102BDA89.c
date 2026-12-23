void *__cdecl _calloc_base(size_t Count, size_t Size)
{
  SIZE_T v2; // esi
  void *result; // eax

  if ( Count != 0 && 0xFFFFFFE0 / Count < Size )
  {
LABEL_9:
    *_errno() = 12;
    return nullptr;
  }
  else
  {
    v2 = Size * Count;
    if ( Size * Count == 0 )
      v2 = 1;
    while ( 1 )
    {
      result = HeapAlloc(__acrt_heap, 8u, v2);
      if ( result != nullptr )
        break;
      if ( _query_new_mode() == 0 || _callnewh(v2) == 0 )
        goto LABEL_9;
    }
  }
  return result;
}
