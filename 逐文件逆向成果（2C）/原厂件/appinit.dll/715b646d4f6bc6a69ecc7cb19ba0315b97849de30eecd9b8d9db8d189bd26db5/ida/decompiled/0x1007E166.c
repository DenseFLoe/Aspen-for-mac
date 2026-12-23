int __cdecl sub_1007E166(char *Str, int Size, char *Source)
{
  size_t v3; // esi

  if ( Source == nullptr || *Source == 0 || Str == nullptr || Size < 1 )
    return -2;
  v3 = strlen(Str);
  if ( (int)(v3 + 3 + strlen(Source)) >= Size )
    return -3;
  if ( *Str != 0 )
  {
    sub_10002A3F(Str, "\\\\", Size);
    if ( *Source == 92 )
      *(_WORD *)&Str[strlen(Str)] = 32;
    sub_10002A3F(Str, Source, Size);
  }
  else
  {
    memset(Str, 0, Size);
    strncpy(Str, Source, Size - 1);
  }
  return 0;
}
