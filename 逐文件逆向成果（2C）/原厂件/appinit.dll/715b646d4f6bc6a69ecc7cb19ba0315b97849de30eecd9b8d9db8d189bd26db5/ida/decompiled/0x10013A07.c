wchar_t *__cdecl sub_10013A07(wchar_t *Destination, const wchar_t *Source, size_t Count)
{
  if ( Count == -1 )
    return wcscat(Destination, Source);
  else
    return wcsncat(Destination, Source, Count);
}
