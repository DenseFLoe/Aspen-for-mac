void *__cdecl _malloc_base(size_t Size)
{
  SIZE_T v1; // esi
  void *result; // eax

  v1 = Size;
  if ( Size > 0xFFFFFFE0 )
  {
LABEL_8:
    *_errno() = 12;
    return nullptr;
  }
  else
  {
    if ( Size == 0 )
      v1 = 1;
    while ( 1 )
    {
      result = HeapAlloc(__acrt_heap, 0, v1);
      if ( result != nullptr )
        break;
      if ( _query_new_mode() == 0 || _callnewh(v1) == 0 )
        goto LABEL_8;
    }
  }
  return result;
}
