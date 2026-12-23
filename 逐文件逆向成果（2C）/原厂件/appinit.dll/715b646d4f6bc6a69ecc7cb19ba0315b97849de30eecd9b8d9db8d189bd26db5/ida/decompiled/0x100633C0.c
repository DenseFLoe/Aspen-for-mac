int __cdecl sub_100633C0(char *Destination, int Size)
{
  int v2; // ebp
  char *v3; // eax
  char *v4; // esi

  if ( Destination == nullptr || Size <= 0 )
    return -1;
  if ( dword_1051F630 == 0 )
    sub_10062F40();
  if ( dword_1051F614 != nullptr )
    v2 = dword_1051F614(Destination, Size);
  else
    v2 = -1;
  v3 = (char *)malloc(Size);
  v4 = v3;
  if ( v3 == nullptr )
    return -1;
  memset(v3, 0, Size);
  sub_100A8F90(Destination, v4, Size);
  v4[Size - 1] = 0;
  strcpy_s(Destination, Size, v4);
  free(v4);
  return v2;
}
