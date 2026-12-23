void sub_1002157A()
{
  void **v0; // esi

  v0 = &dword_104FE3DC;
  do
  {
    if ( *v0 != nullptr )
    {
      free(*v0);
      *v0 = nullptr;
    }
    ++v0;
  }
  while ( (int)v0 < (int)&dword_104FE3E8 );
}
