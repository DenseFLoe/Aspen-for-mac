wchar_t *__stdcall sub_10261E20(wchar_t *Str)
{
  wchar_t *v1; // esi
  int v2; // eax
  bool v3; // zf

  if ( Str == nullptr )
    return nullptr;
  v1 = wcsrchr(Str, 0x5Cu);
  if ( v1 == nullptr )
    return Str;
  v2 = sub_1027AFE0(Str) - 1;
  if ( Str[v2] == 92 )
  {
    while ( 1 )
    {
      v3 = v2 == 0;
      if ( v2 <= 0 )
        break;
      if ( Str[--v2] != 92 )
      {
        v3 = v2 == 0;
        break;
      }
    }
    if ( !v3 )
    {
      Str[v2 + 1] = 0;
      return Str;
    }
    return nullptr;
  }
  for ( ; *v1 == 92; ++v1 )
    ;
  return v1;
}
