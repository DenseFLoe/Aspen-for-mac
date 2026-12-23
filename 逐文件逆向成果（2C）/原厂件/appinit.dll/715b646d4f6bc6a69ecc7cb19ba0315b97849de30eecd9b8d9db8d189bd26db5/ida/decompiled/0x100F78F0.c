void __cdecl sub_100F78F0(char *Block)
{
  int v1; // eax
  void (__cdecl *v2)(char *); // eax

  if ( Block != nullptr && _InterlockedDecrement((volatile signed __int32 *)Block + 15) <= 0 )
  {
    v1 = *((_DWORD *)Block + 2);
    if ( v1 != 0 )
    {
      v2 = *(void (__cdecl **)(char *))(v1 + 32);
      if ( v2 != nullptr )
        v2(Block);
    }
    sub_10142760(*((void **)Block + 3));
    sub_10154E60(9, Block, Block + 56);
    sub_10147FC0(*((LPCRITICAL_SECTION *)Block + 23));
    sub_10153470(*((void **)Block + 4));
    sub_10153470(*((void **)Block + 5));
    sub_101531D0(*((void **)Block + 6));
    sub_101531D0(*((void **)Block + 7));
    sub_101531D0(*((void **)Block + 8));
    sub_101531D0(*((void **)Block + 9));
    sub_101531D0(*((void **)Block + 10));
    sub_101531D0(*((void **)Block + 11));
    sub_100F7CA0(*((_DWORD *)Block + 13));
    sub_10147BB0(*((void **)Block + 12), (int)sub_10157090);
    sub_101556B0(*((void **)Block + 21));
    sub_101556B0(*((void **)Block + 22));
    sub_100F4610(*((void **)Block + 20));
    sub_100F4610(Block);
  }
}
