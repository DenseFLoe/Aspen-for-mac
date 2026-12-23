void *__cdecl sub_10092EC1(void **a1)
{
  void *result; // eax

  if ( a1 != nullptr )
  {
    if ( *a1 != nullptr )
    {
      free(*a1);
      *a1 = nullptr;
    }
    if ( a1[1] != nullptr )
    {
      free(a1[1]);
      a1[1] = nullptr;
    }
    if ( a1[2] != nullptr )
    {
      free(a1[2]);
      a1[2] = nullptr;
    }
    if ( a1[3] != nullptr )
    {
      free(a1[3]);
      a1[3] = nullptr;
    }
    if ( a1[4] != nullptr )
    {
      free(a1[4]);
      a1[4] = nullptr;
    }
    return memset(a1, 0, 0x14u);
  }
  return result;
}
