BOOL __stdcall sub_1027ABF0(wchar_t *Destination, rsize_t SizeInWords, wchar_t *Source)
{
  int v3; // eax
  int v4; // ecx

  if ( Destination == nullptr || Source == nullptr || SizeInWords == 0 )
    return false;
  v3 = 0;
  if ( *Source != 0 )
  {
    do
      ++v3;
    while ( Source[v3] != 0 );
  }
  v4 = 0;
  if ( *Destination != 0 )
  {
    do
      ++v4;
    while ( Destination[v4] != 0 );
  }
  return v4 + v3 + 1 <= SizeInWords && wcscat_s(Destination, SizeInWords, Source) == 0;
}
