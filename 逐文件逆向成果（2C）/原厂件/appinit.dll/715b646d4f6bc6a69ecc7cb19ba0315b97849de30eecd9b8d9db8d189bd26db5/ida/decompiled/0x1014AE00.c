void __cdecl sub_1014AE00(char *Block)
{
  int v1; // eax
  void (__cdecl *v2)(char *); // eax

  if ( Block != nullptr && _InterlockedDecrement((volatile signed __int32 *)Block + 14) <= 0 )
  {
    v1 = *((_DWORD *)Block + 16);
    if ( v1 != 0 )
    {
      v2 = *(void (__cdecl **)(char *))(v1 + 20);
      if ( v2 != nullptr )
        v2(Block);
    }
    sub_10142760(*((_DWORD **)Block + 17));
    sub_10154E60(6, Block, Block + 60);
    sub_10147FC0(*((LPCRITICAL_SECTION *)Block + 18));
    sub_101531D0(*((void **)Block + 2));
    sub_101531D0(*((void **)Block + 3));
    sub_101531D0(*((void **)Block + 9));
    sub_101531D0(*((void **)Block + 10));
    sub_100F4610(*((void **)Block + 11));
    sub_101531D0(*((void **)Block + 13));
    sub_101531D0(*((void **)Block + 5));
    sub_101531D0(*((void **)Block + 6));
    sub_100F4610(Block);
  }
}
