int __cdecl sub_100144F0(char *Destination, char *Source, size_t Size)
{
  if ( Destination == nullptr || Source == nullptr )
    return -2;
  if ( Size == 0 )
    return 0;
  memset(Destination, 0, Size);
  strncpy(Destination, Source, Size);
  if ( Destination[Size - 1] == 0 )
    return 0;
  Destination[Size - 1] = 0;
  return -1;
}
