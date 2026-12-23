void __cdecl sub_1014B270(char *Block)
{
  int v1; // eax
  void (__cdecl *v2)(char *); // eax

  if ( Block != nullptr && _InterlockedDecrement((volatile signed __int32 *)Block + 9) <= 0 )
  {
    v1 = *((_DWORD *)Block + 11);
    if ( v1 != 0 )
    {
      v2 = *(void (__cdecl **)(char *))(v1 + 28);
      if ( v2 != nullptr )
        v2(Block);
    }
    sub_10142760(*((_DWORD **)Block + 12));
    sub_10154E60(7, Block, Block + 40);
    sub_10147FC0(*((LPCRITICAL_SECTION *)Block + 13));
    sub_101531D0(*((void **)Block + 2));
    sub_101531D0(*((void **)Block + 3));
    sub_101531D0(*((void **)Block + 4));
    sub_101531D0(*((void **)Block + 5));
    sub_101531D0(*((void **)Block + 6));
    sub_100F4610(Block);
  }
}
