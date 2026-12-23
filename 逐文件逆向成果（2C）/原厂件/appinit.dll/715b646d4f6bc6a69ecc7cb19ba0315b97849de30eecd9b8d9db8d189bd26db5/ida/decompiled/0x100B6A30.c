void __cdecl sub_100B6A30(int a1, void *Src, size_t Size)
{
  char String1[260]; // [esp+8h] [ebp-108h] BYREF

  if ( Size <= 0x104 )
  {
    memset(String1, 0, sizeof(String1));
    memmove(String1, Src, Size);
    if ( sub_100A9130(String1, 0x104u) != 2 && isgraph(String1[0]) != 0 && _stricmp(String1, Default) != 0 )
    {
      if ( _stricmp(String1, "0xFFFFFFFF") == 0 )
        dword_1054E200 = -1;
      else
        dword_1054E200 = unknown_libname_126(String1);
    }
  }
}
