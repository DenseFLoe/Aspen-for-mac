wchar_t *__cdecl sub_10013AE5(wchar_t *Destination, size_t Count, wchar_t *Source, int a4)
{
  if ( a4 == -1 )
    return wcscpy(Destination, Source);
  wcsncpy(Destination, Source, Count);
  Destination[Count] = 0;
  return Destination;
}
