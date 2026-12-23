void __cdecl sub_101822F0(void *Block)
{
  int v1; // eax

  if ( Block != nullptr )
  {
    v1 = *((_DWORD *)Block + 60);
    if ( v1 != 0 )
      (*(void (__cdecl **)(void *))(v1 + 12))(Block);
    sub_1016DDD0(*((void **)Block + 7));
    sub_10147FC0(*(LPCRITICAL_SECTION *)Block);
    sub_10154E60(15, (int)Block, (int **)Block + 26);
    if ( *((_DWORD *)Block + 2) != 0 )
      sub_1016CD70(Block, 0x108u);
    else
      sub_100F46D0(Block, 0x108u);
  }
}
