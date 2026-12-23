int __cdecl sub_1000FB47(char *Destination, int Size)
{
  if ( Destination == nullptr )
    return -2;
  if ( Size < 1 )
    return -2;
  memset(Destination, 0, Size);
  if ( byte_104F3BD8 == 0 )
    return -2;
  strncpy(Destination, &byte_104F3BD8, Size - 1);
  return 0;
}
