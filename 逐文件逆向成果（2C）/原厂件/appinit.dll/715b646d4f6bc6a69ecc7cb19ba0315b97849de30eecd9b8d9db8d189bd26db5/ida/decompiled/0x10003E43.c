int __cdecl sub_10003E43(char *Source, _DWORD *a2)
{
  int v3; // ebx
  int v4; // eax
  char Destination[1028]; // [esp+8h] [ebp-8D0h] BYREF
  char v6[1028]; // [esp+40Ch] [ebp-4CCh] BYREF
  char v7[200]; // [esp+810h] [ebp-C8h] BYREF

  if ( a2 == nullptr )
    return -2;
  if ( Source != nullptr && *Source != 0 )
  {
    v3 = sub_10003F8A(Source);
    if ( v3 < 0 )
      v3 = 0;
    if ( *a2 + v3 <= dword_103EC5C0 )
      return 0;
    if ( dword_104F220C != 0 )
    {
      if ( dword_104F2208 == 0 )
      {
        dword_104F2208 = 1;
        if ( sub_10002B87(v7, 0xC8u) != 0 )
          sub_1000293D(4, off_103EC5C8, 241, 22);
        else
          sub_1000293D(2, off_103EC5C8, 236, (int)"%s : File \"%s\" (%d) exceeds limit of %d, logging suspended.\n");
      }
      return -2;
    }
    strncpy(Destination, Source, 0x400u);
    if ( sub_10003FAD(Source, v6) == 0 )
    {
      strncpy(Source, v6, 0x400u);
      Source[1024] = 0;
      if ( sub_1000407E(Source, Destination, 2) == 0 )
      {
        v4 = sub_10003F8A(Source);
        *a2 = v4;
        if ( v4 < 0 )
          *a2 = 0;
        return 0;
      }
    }
  }
  else
  {
    *a2 = 0;
  }
  return -2;
}
