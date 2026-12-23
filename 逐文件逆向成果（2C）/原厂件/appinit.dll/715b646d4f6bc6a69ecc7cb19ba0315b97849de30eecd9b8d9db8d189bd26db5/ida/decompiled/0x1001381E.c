size_t __cdecl sub_1001381E(char *Dest, size_t MaxCount, wchar_t *Source, unsigned int a4)
{
  size_t result; // eax

  if ( a4 <= 1 )
    return wctomb(Dest, *Source);
  result = wcstombs(Dest, Source, MaxCount);
  if ( MaxCount != 0 && Dest != nullptr )
    Dest[MaxCount - 1] = 0;
  return result;
}
