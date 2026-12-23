void __cdecl sub_1014A660(char *Block)
{
  void (__cdecl *v1)(char *); // eax
  int v2; // eax
  void (__cdecl *v3)(char *); // eax

  if ( Block != nullptr && _InterlockedDecrement((volatile signed __int32 *)Block + 8) <= 0 )
  {
    if ( *(_DWORD *)Block != 0 )
    {
      v1 = *(void (__cdecl **)(char *))(*(_DWORD *)Block + 12);
      if ( v1 != nullptr )
        v1(Block);
    }
    sub_10142760(*((_DWORD **)Block + 1));
    v2 = *((_DWORD *)Block + 3);
    if ( v2 != 0 )
    {
      v3 = *(void (__cdecl **)(char *))(*(_DWORD *)v2 + 192);
      if ( v3 != nullptr )
        v3(Block);
    }
    sub_10154E60(8, Block, Block + 40);
    sub_10147FC0(*((LPCRITICAL_SECTION *)Block + 11));
    sub_10164C60(*((void **)Block + 3));
    sub_101652F0(*((void **)Block + 4));
    sub_101531D0(*((void **)Block + 5));
    sub_100F46D0(Block, 0x30u);
  }
}
