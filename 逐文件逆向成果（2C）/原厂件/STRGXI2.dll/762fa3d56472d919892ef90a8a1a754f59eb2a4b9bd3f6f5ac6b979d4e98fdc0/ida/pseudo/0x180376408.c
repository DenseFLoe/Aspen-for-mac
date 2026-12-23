void *__cdecl calloc(size_t Count, size_t Size)
{
  void *v2; // rbx
  int v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  v2 = (void *)calloc_impl(Count, Size, &v4);
  if ( v2 == nullptr && v4 != 0 && errno() != nullptr )
    *errno() = v4;
  return v2;
}
