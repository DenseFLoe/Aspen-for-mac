int __cdecl sub_10022668(char *Destination, int Size)
{
  int result; // eax

  result = 1;
  if ( Destination != nullptr && Size >= 1 )
  {
    memset(Destination, 0, Size);
    strncpy(Destination, "NONAME", Size - 1);
    return sub_1001EA06(Destination, Size);
  }
  return result;
}
