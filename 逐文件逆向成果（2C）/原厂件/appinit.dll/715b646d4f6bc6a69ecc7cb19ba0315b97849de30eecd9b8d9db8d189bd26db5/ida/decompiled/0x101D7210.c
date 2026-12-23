void __cdecl sub_101D7210(void *Block)
{
  if ( Block != nullptr )
  {
    if ( (*((_BYTE *)Block + 16) & 2) != 0 )
      (*(void (__cdecl **)(void *, _DWORD))(*(_DWORD *)Block + 28))(Block, *((_DWORD *)Block + 2));
    sub_10147BB0(*((void **)Block + 1), (void (__cdecl *)(_DWORD))sub_101D74B0);
    sub_10154E60(11, (int)Block, (int **)Block + 3);
    sub_10147FC0(*((LPCRITICAL_SECTION *)Block + 5));
    sub_100F4610(Block);
  }
}
