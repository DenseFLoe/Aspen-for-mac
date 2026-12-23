wchar_t *__cdecl wcsncat(wchar_t *Destination, const wchar_t *Source, size_t Count)
{
  wchar_t *v3; // r9
  __int16 v4; // ax
  wchar_t *v5; // rcx
  wchar_t v6; // ax

  v3 = Destination;
  do
    v4 = *Destination++;
  while ( v4 != 0 );
  v5 = Destination - 1;
  while ( Count != 0 )
  {
    v6 = *Source;
    --Count;
    ++Source;
    *v5++ = v6;
    if ( v6 == 0 )
      return v3;
  }
  *v5 = 0;
  return v3;
}
