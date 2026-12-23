unsigned int __cdecl sub_10010683(char *Source)
{
  int v1; // edi
  unsigned int v2; // ecx
  int v3; // eax
  int i; // edx
  char Destination[12]; // [esp+4h] [ebp-Ch] BYREF

  if ( Source == nullptr || *Source == 0 )
    return -1;
  if ( isdigit(*Source) != 0 )
  {
    v1 = 2;
    strncpy(Destination, Source, 2u);
    Destination[2] = 0;
    v2 = unknown_libname_126(Destination);
    v3 = 1;
    do
    {
      v3 *= 10;
      --v1;
    }
    while ( v1 != 0 );
  }
  else
  {
    if ( *Source != 65 )
    {
      if ( *Source != 66 )
        return -1;
      strncpy(Destination, Source + 1, 0xAu);
      Destination[10] = 0;
      v2 = unknown_libname_126(Destination);
      if ( v2 > 0x7FFFFFFF )
        return -1;
      return v2;
    }
    strncpy(Destination, Source + 1, 5u);
    Destination[5] = 0;
    v2 = unknown_libname_126(Destination);
    v3 = 1;
    for ( i = 3; i != 0; --i )
      v3 *= 34;
  }
  if ( (int)v2 > v3 - 1 )
    return -1;
  return v2;
}
