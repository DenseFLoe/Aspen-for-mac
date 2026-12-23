void *__cdecl sub_10152A70(void *Src, size_t Size)
{
  void *v2; // eax

  if ( Src == nullptr || Size >= 0x7FFFFFFF )
    return nullptr;
  v2 = sub_100F45E0(Size);
  if ( v2 == nullptr )
  {
    sub_100F7360(15, 115, 65, (int)"crypto\\o_str.c", 66);
    return nullptr;
  }
  return memmove(v2, Src, Size);
}
