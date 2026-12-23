int __cdecl sub_10062330(char *Destination)
{
  char *v1; // esi
  int v2; // edi
  char v3; // al
  int i; // ecx
  unsigned int v5; // eax
  char v6; // dl
  _DWORD v8[4]; // [esp+Ch] [ebp-54h]
  char Source[64]; // [esp+1Ch] [ebp-44h] BYREF

  v1 = Destination;
  v2 = 0;
  while ( 1 )
  {
    v3 = *v1;
    for ( i = 0; *v1 != 0; ++i )
    {
      if ( v3 == 46 )
        break;
      ++v1;
      Source[i] = v3;
      v3 = *v1;
    }
    Source[i] = 0;
    if ( sub_100A92B0(Source) != 0 )
      return 101;
    v5 = unknown_libname_126(Source);
    v8[v2] = v5;
    if ( v5 >= 0x100 )
      break;
    if ( v2 < 3 )
    {
      v6 = *v1++;
      if ( v6 == 0 )
        break;
    }
    if ( ++v2 >= 4 )
    {
      if ( *v1 == 0 )
      {
        sub_100A56D0(Source, "%2x%2x%2x%2x", v8[0], v8[1], v8[2], v8[3]);
        sub_100A9300(Source, 32, 48);
        sub_100A9260(Source);
        strcpy_s(Destination, 0x40u, Source);
        return 0;
      }
      return 102;
    }
  }
  return 102;
}
