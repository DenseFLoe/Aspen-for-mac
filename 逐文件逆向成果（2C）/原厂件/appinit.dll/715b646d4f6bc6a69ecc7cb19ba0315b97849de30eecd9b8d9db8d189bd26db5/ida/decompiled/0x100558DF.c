int sub_100558DF()
{
  void **v0; // eax

  if ( dword_1051D510 == 0 )
  {
    v0 = &dword_1051D518;
    do
    {
      if ( *v0 != nullptr )
        *v0 = nullptr;
      ++v0;
    }
    while ( (int)v0 < (int)&unk_1051D6A8 );
    dword_1051D514 = 0;
    dword_1051D510 = 1;
  }
  return 0;
}
