int __cdecl sub_10003E09(char *Destination, int Size)
{
  int result; // eax

  result = 1;
  if ( Destination != nullptr && Size >= 1 )
  {
    memset(Destination, 0, Size);
    strncpy(Destination, "NONAME", Size - 1);
    return sub_100030AC(Destination, Size);
  }
  return result;
}
