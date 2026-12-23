void __cdecl sub_100F46D0(void *Block, size_t Size)
{
  if ( Block != nullptr )
  {
    if ( Size != 0 )
      sub_10141B90(Block, Size);
    if ( off_1040BF64 == nullptr || (char *)off_1040BF64 == (char *)sub_100F4610 )
      free(Block);
    else
      off_1040BF64(Block);
  }
}
