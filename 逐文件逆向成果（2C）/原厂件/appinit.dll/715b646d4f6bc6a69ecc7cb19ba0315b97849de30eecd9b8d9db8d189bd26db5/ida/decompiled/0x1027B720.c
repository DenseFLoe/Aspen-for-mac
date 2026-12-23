BOOL __stdcall sub_1027B720(wchar_t *Destination, rsize_t SizeInWords, wchar_t *Source, rsize_t MaxCount)
{
  wchar_t *v5; // ecx
  __int16 v6; // ax
  wchar_t *Destinationa; // [esp+Ch] [ebp+8h]

  if ( Destination == nullptr )
    return false;
  if ( Source == nullptr )
    return false;
  if ( MaxCount == 0 )
    return false;
  if ( MaxCount != -1 )
  {
    v5 = Destination;
    Destinationa = Destination + 1;
    do
      v6 = *v5++;
    while ( v6 != 0 );
    if ( SizeInWords < v5 - Destinationa + MaxCount + 1 )
      return false;
  }
  return wcsncat_s(Destination, SizeInWords, Source, MaxCount) == 0;
}
