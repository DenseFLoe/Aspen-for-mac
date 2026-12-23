int __cdecl sub_101A4740(void *Block)
{
  int (__cdecl *v1)(void *); // eax
  int (__cdecl *v3)(void *); // eax

  if ( Block != nullptr && _InterlockedDecrement((volatile signed __int32 *)Block + 2) <= 0 )
  {
    if ( (*((_BYTE *)Block + 12) & 4) == 0 )
    {
      v1 = *(int (__cdecl **)(void *))(*(_DWORD *)Block + 8);
      if ( v1 != nullptr && v1(Block) == 0 )
      {
        sub_100F7360(37, 111, 107, (int)"crypto\\dso\\dso_lib.c", 79);
        return 0;
      }
    }
    v3 = *(int (__cdecl **)(void *))(*(_DWORD *)Block + 32);
    if ( v3 != nullptr && v3(Block) == 0 )
    {
      sub_100F7360(37, 111, 102, (int)"crypto\\dso\\dso_lib.c", 85);
      return 0;
    }
    sub_10147A00(*((void ***)Block + 1));
    sub_100F4610(*((void **)Block + 7));
    sub_100F4610(*((void **)Block + 8));
    sub_10147FC0(*((LPCRITICAL_SECTION *)Block + 9));
    sub_100F4610(Block);
  }
  return 1;
}
