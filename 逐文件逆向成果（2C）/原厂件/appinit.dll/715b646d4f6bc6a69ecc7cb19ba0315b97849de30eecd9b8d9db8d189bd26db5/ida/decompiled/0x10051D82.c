int __cdecl sub_10051D82(char *Buffer, int MaxCount, FILE *Stream)
{
  if ( Buffer == nullptr )
    return 11;
  if ( fgets(Buffer, MaxCount, Stream) == nullptr )
  {
    *Buffer = 0;
    return 15;
  }
  return 0;
}
