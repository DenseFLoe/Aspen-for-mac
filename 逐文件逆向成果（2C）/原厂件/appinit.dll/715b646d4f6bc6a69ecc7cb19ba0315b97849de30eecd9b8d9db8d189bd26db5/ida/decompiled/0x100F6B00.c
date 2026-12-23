void __cdecl sub_100F6B00(char *Block)
{
  _BYTE *v1; // esi
  int i; // edi

  if ( Block != nullptr )
  {
    v1 = Block + 192;
    for ( i = 16; i != 0; --i )
    {
      if ( (*v1 & 1) != 0 )
      {
        sub_100F4610(*((void **)v1 - 16));
        *((_DWORD *)v1 - 16) = 0;
      }
      *(_DWORD *)v1 = 0;
      v1 += 4;
    }
    sub_100F4610(Block);
  }
}
