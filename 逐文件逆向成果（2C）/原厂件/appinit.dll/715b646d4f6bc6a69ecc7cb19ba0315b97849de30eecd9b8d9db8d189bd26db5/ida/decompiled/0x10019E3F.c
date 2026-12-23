int __cdecl sub_10019E3F(char *Destination, int Size)
{
  if ( Destination == nullptr )
    return -2;
  if ( Size < 1 )
    return -2;
  memset(Destination, 0, Size);
  if ( byte_104FA1D8[0] == 0 )
    return -2;
  strncpy(Destination, byte_104FA1D8, Size - 1);
  return 0;
}
