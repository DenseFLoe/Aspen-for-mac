void __cdecl sub_10147BB0(void *Block, void (__cdecl *a2)(_DWORD))
{
  int i; // esi

  if ( Block != nullptr )
  {
    for ( i = 0; i < *(_DWORD *)Block; ++i )
    {
      if ( *(_DWORD *)(*((_DWORD *)Block + 1) + 4 * i) != 0 )
        a2(*(_DWORD *)(*((_DWORD *)Block + 1) + 4 * i));
    }
    sub_100F4610(*((void **)Block + 1));
    sub_100F4610(Block);
  }
}
