size_t __cdecl msize(void *Block)
{
  if ( Block != nullptr )
    return HeapSize(hHeap, 0, Block);
  *errno() = 22;
  invalid_parameter_noinfo();
  return -1;
}
