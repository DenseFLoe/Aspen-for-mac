int __cdecl sub_1005DF34(char *Str, char *Destination, int Size)
{
  if ( Str == nullptr || Destination == nullptr || Size < 1 )
    return 1;
  if ( sub_1000DBE1() == 1038 )
    sub_100149D8(1038, off_10406240[0], 76, "( %s, %p, %d )", Str, Destination, Size);
  if ( (int)strlen(Str) >= Size )
    return 1;
  memset(Destination, 0, Size);
  strncpy(Destination, Str, Size - 1);
  Destination[Size - 1] = 0;
  return 0;
}
