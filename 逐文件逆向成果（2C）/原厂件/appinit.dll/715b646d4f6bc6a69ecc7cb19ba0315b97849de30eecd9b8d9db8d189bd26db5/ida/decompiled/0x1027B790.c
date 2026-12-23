wchar_t *__stdcall sub_1027B790(wchar_t *Str, wchar_t *SubStr)
{
  unsigned int v2; // eax
  unsigned int v3; // ecx

  v2 = 0;
  if ( SubStr != nullptr && *SubStr != 0 )
  {
    do
      ++v2;
    while ( SubStr[v2] != 0 );
  }
  v3 = 0;
  if ( Str == nullptr )
    return nullptr;
  if ( *Str != 0 )
  {
    do
      ++v3;
    while ( Str[v3] != 0 );
  }
  if ( SubStr != nullptr && v3 >= v2 )
    return wcsstr(Str, SubStr);
  else
    return nullptr;
}
