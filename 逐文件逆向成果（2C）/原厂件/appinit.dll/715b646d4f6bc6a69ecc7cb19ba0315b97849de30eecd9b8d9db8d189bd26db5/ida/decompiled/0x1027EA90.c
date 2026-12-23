void *sub_1027EA90()
{
  void **v0; // esi
  void *result; // eax

  if ( dword_104D5424 == 0 )
  {
    v0 = (void **)&dword_104D51C4;
    do
    {
      if ( *(v0 - 1) != nullptr )
        sub_1027BC80(*(v0 - 1));
      result = *v0;
      if ( *v0 != nullptr )
        result = (void *)sub_1027BC80(*v0);
      v0 += 4;
    }
    while ( (int)v0 < (int)&unk_104D5224 );
    dword_104D5424 = 1;
  }
  return result;
}
