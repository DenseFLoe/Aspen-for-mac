void __cdecl sub_10165110(void *Block)
{
  void (__cdecl *v1)(void *); // eax

  if ( Block != nullptr )
  {
    v1 = *(void (__cdecl **)(void *))(*(_DWORD *)Block + 52);
    if ( v1 != nullptr || (v1 = *(void (__cdecl **)(void *))(*(_DWORD *)Block + 48)) != nullptr )
      v1(Block);
    sub_100F46D0(Block, 0x18u);
  }
}
