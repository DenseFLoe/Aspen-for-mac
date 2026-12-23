size_t __cdecl _msize(void *Block)
{
  if ( Block != nullptr )
    return HeapSize(__acrt_heap, 0, Block);
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return -1;
}
