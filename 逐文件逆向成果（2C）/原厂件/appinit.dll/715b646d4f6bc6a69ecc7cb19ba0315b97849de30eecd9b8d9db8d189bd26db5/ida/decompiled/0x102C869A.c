bool __acrt_initialize_heap()
{
  __acrt_heap = GetProcessHeap();
  return __acrt_heap != nullptr;
}
