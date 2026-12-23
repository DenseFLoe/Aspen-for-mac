void __cdecl sub_10143710(void *Block)
{
  int v1; // eax

  v1 = *((_DWORD *)Block + 1);
  if ( (*(_DWORD *)(v1 + 8))-- == 1 )
    sub_1015AC20(*((void **)Block + 1));
  sub_100F4610(Block);
}
