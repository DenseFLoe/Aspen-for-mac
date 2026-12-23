_BOOL8 heap_init()
{
  hHeap = GetProcessHeap();
  return hHeap != nullptr;
}
