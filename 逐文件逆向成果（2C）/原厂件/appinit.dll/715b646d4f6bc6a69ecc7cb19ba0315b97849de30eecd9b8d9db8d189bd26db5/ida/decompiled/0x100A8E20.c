int __cdecl sub_100A8E20(const unsigned __int16 *a1, char *Destination, rsize_t SizeInBytes)
{
  int v3; // ebx
  int v4; // esi
  int v5; // eax
  int v7; // [esp+8h] [ebp-8h]
  char Source[4]; // [esp+Ch] [ebp-4h] BYREF

  v7 = 0;
  if ( a1 != nullptr && Destination != nullptr )
  {
    strcpy_s(Destination, SizeInBytes, Default);
    v3 = wcslen(a1);
    v4 = 0;
    if ( v3 <= 0 )
      return v7;
    while ( 1 )
    {
      v5 = sub_100A8CC0(a1[v4], Source, 4);
      if ( v5 <= 0 )
      {
        if ( v5 != -2 )
          return -1;
        strcat_s(Destination, SizeInBytes, "?");
        v7 = -1;
      }
      else
      {
        strcat_s(Destination, SizeInBytes, Source);
      }
      if ( ++v4 >= v3 )
        return v7;
    }
  }
  return -1;
}
