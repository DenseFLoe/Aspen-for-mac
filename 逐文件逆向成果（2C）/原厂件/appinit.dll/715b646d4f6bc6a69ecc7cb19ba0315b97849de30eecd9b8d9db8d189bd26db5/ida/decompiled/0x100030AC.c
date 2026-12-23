int __cdecl sub_100030AC(char *Destination, size_t Size)
{
  int v3; // ebp
  char *v4; // eax
  char *v5; // ebx

  if ( Destination == nullptr )
    return -1;
  v3 = sub_10003173(Destination, Size);
  v4 = (char *)sub_1000217E(Size);
  v5 = v4;
  if ( v4 == nullptr )
    return -1;
  sub_10002C6A(Destination, v4, Size);
  strncpy(Destination, v5, Size - 1);
  Destination[Size - 1] = 0;
  free(v5);
  return v3;
}
