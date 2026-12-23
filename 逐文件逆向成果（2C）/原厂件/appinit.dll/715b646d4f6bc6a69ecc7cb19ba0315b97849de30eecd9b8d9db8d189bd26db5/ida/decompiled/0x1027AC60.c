BOOL __stdcall sub_1027AC60(char *Destination, size_t Size, char *Source)
{
  int v3; // eax

  if ( Destination == nullptr || Source == nullptr || Size == 0 )
    return false;
  v3 = 0;
  if ( *Source != 0 )
  {
    do
      ++v3;
    while ( Source[v3] != 0 );
  }
  if ( v3 + 1 > Size )
  {
    memset(Destination, 0, Size);
    return false;
  }
  return strcpy_s(Destination, Size, Source) == 0;
}
