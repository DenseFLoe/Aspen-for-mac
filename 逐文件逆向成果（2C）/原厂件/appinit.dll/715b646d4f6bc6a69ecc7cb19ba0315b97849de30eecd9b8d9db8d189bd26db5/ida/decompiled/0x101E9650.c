void __cdecl sub_101E9650(void *Block)
{
  if ( Block != nullptr )
  {
    sub_1015AC20(*((void ***)Block + 1));
    if ( (*(_BYTE *)Block & 4) == 0 )
      sub_10147BB0(*((void **)Block + 2), (void (__cdecl *)(_DWORD))sub_101E8B40);
    sub_10147BB0(*((void **)Block + 3), (void (__cdecl *)(_DWORD))sub_1015AC20);
    sub_100F4610(Block);
  }
}
