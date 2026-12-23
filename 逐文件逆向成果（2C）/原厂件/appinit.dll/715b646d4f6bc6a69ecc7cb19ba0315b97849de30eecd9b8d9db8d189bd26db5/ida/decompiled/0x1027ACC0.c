BOOL __stdcall sub_1027ACC0(wchar_t *Destination, rsize_t SizeInWords, wchar_t *Source)
{
  int v3; // eax

  if ( Destination == nullptr || Source == nullptr || SizeInWords == 0 )
    return false;
  v3 = 0;
  if ( *Source != 0 )
  {
    do
      ++v3;
    while ( Source[v3] != 0 );
  }
  if ( v3 + 1 > SizeInWords )
  {
    memset(Destination, 0, 2 * SizeInWords);
    return false;
  }
  return wcscpy_s(Destination, SizeInWords, Source) == 0;
}
