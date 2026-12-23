void __cdecl sub_1015D650(void *Block)
{
  int v1; // edi

  if ( Block != nullptr )
  {
    v1 = *((_DWORD *)Block + 3) & 0x80;
    if ( (*((_DWORD *)Block + 3) & 0x10) == 0 )
      sub_100F4610(*((void **)Block + 2));
    if ( v1 == 0 )
      sub_100F4610(Block);
  }
}
