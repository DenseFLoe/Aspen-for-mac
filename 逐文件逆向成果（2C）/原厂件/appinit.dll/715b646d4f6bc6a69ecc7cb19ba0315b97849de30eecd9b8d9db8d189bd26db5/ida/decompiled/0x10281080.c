void *sub_10281080()
{
  void **v0; // esi
  void *result; // eax

  if ( dword_104DDA44 == 0 )
  {
    v0 = (void **)&dword_104DD984;
    do
    {
      if ( *(v0 - 1) != nullptr )
        sub_1027BC80(*(v0 - 1));
      result = *v0;
      if ( *v0 != nullptr )
        result = (void *)sub_1027BC80(*v0);
      v0 += 4;
    }
    while ( (int)v0 < (int)&unk_104DD9C4 );
    dword_104DDA44 = 1;
  }
  return result;
}
