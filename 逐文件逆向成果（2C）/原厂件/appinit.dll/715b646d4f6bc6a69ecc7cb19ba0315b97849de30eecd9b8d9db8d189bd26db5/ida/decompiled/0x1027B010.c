int __stdcall sub_1027B010(wchar_t *Destination, rsize_t SizeInWords, wchar_t *Source, rsize_t MaxCount)
{
  rsize_t v4; // ecx
  rsize_t v5; // edx
  rsize_t v6; // edi

  if ( Destination != nullptr && Source != nullptr && SizeInWords != 0 )
  {
    v4 = MaxCount;
    if ( MaxCount == 0 )
      return 1;
    v5 = 0;
    if ( *Source != 0 )
    {
      do
        ++v5;
      while ( Source[v5] != 0 );
    }
    if ( v5 < MaxCount )
    {
      v4 = 0;
      if ( *Source != 0 )
      {
        do
          ++v4;
        while ( Source[v4] != 0 );
      }
    }
    v6 = SizeInWords - 1;
    if ( v4 + 1 <= SizeInWords )
      v6 = v4;
    if ( wcsncpy_s(Destination, SizeInWords, Source, v6) == 0 )
    {
      Destination[v6] = 0;
      return 1;
    }
  }
  return 0;
}
