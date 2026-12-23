void sub_180079690()
{
  int v0; // esi
  int v1; // ebx
  void **v2; // rdi
  bool v3; // cc

  v0 = dword_180518158;
  if ( dword_180518158 != 0 )
  {
    v1 = 0;
    v2 = (void **)&unk_180518160;
    v3 = true;
    do
    {
      if ( v3 && *v2 != nullptr )
      {
        free(*v2);
        *v2 = nullptr;
        --v0;
      }
      ++v1;
      ++v2;
      v3 = (unsigned int)v1 <= 0x7D0;
    }
    while ( v1 < 2000 );
    dword_180518158 = v0;
  }
}
