void __cdecl sub_100B68D0(int a1, void *Src, size_t Size)
{
  char String1[260]; // [esp+8h] [ebp-108h] BYREF

  if ( Size <= 0x104 )
  {
    memset(String1, 0, sizeof(String1));
    memmove(String1, Src, Size);
    if ( sub_100A9130(String1, 0x104u) != 2 && isgraph(String1[0]) != 0 && _stricmp(String1, Default) != 0 )
      qmemcpy(unk_1054E180, String1, sizeof(unk_1054E180));
  }
}
