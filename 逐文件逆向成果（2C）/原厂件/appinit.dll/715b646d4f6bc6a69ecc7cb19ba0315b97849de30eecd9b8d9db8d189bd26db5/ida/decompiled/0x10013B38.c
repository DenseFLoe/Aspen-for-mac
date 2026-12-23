size_t __cdecl sub_10013B38(wchar_t *Dest, unsigned int a2, char *Source, size_t MaxCount)
{
  if ( a2 <= 1 )
    return mbtowc(Dest, Source, MaxCount);
  else
    return mbstowcs(Dest, Source, MaxCount);
}
