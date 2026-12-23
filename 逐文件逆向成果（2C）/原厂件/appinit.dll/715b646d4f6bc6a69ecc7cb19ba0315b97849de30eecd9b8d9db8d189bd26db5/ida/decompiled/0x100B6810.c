int __cdecl sub_100B6810(int a1, void *Src, size_t Size)
{
  int result; // eax
  char String1[260]; // [esp+4h] [ebp-108h] BYREF

  memset(String1, 0, sizeof(String1));
  result = Size;
  if ( Size <= 0x104 )
  {
    memmove(String1, Src, Size);
    result = sub_100A9130(String1, 0x104u);
    if ( result != 2 )
    {
      result = isgraph(String1[0]);
      if ( result != 0 )
      {
        result = _stricmp(String1, Default);
        if ( result != 0 )
          qmemcpy(unk_1054E140, String1, sizeof(unk_1054E140));
      }
    }
  }
  return result;
}
