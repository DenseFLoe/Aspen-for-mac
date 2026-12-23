void *__cdecl sub_100F4630(void *Block, size_t Size, int a3, int a4)
{
  if ( off_1040BF60 != nullptr && off_1040BF60 != sub_100F4630 )
    return (void *)off_1040BF60(Block, Size, a3, a4);
  if ( Block == nullptr )
  {
    if ( off_1040BF5C != nullptr && (char *)off_1040BF5C != (char *)sub_100F45E0 )
      return (void *)off_1040BF5C(Size);
    if ( Size != 0 )
    {
      dword_1040BF58 = 0;
      return malloc(Size);
    }
    return nullptr;
  }
  if ( Size == 0 )
  {
    if ( off_1040BF64 != nullptr && (char *)off_1040BF64 != (char *)sub_100F4610 )
    {
      off_1040BF64(Block);
      return nullptr;
    }
    free(Block);
    return nullptr;
  }
  return realloc(Block, Size);
}
