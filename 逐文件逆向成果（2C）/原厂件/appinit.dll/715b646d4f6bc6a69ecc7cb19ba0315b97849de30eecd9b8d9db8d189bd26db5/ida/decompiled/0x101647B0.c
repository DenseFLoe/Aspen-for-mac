void __cdecl sub_101647B0(void **Block)
{
  void (__cdecl *v1)(void **); // eax
  void *v2; // edi
  void (__cdecl *v3)(void *); // eax
  void *v4; // [esp-8h] [ebp-Ch]

  if ( Block != nullptr )
  {
    v1 = *((void (__cdecl **)(void **))*Block + 4);
    if ( v1 != nullptr || (v1 = *((void (__cdecl **)(void **))*Block + 3)) != nullptr )
      v1(Block);
    if ( Block[23] == (void *)5 )
      sub_10190AB0(Block[24]);
    v4 = Block[22];
    Block[24] = nullptr;
    sub_101816E0(v4);
    v2 = Block[1];
    if ( v2 != nullptr )
    {
      v3 = *(void (__cdecl **)(void *))(*(_DWORD *)v2 + 52);
      if ( v3 != nullptr || (v3 = *(void (__cdecl **)(void *))(*(_DWORD *)v2 + 48)) != nullptr )
        v3(Block[1]);
      sub_100F46D0(v2, 0x18u);
    }
    sub_101531D0((void **)Block[2]);
    sub_101531D0((void **)Block[3]);
    sub_100F46D0(Block[7], (size_t)Block[8]);
    sub_100F46D0(Block, 0x64u);
  }
}
