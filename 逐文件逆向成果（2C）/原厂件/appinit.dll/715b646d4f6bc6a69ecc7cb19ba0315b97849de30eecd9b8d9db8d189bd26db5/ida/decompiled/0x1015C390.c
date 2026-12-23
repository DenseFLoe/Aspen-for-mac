int __cdecl sub_1015C390(void *Block, int a2)
{
  int v2; // ecx
  void (__cdecl *v3)(void *); // eax

  if ( Block != nullptr )
  {
    if ( a2 != 0 )
      v2 = _InterlockedDecrement((volatile signed __int32 *)Block + 20);
    else
      v2 = --*((_DWORD *)Block + 20);
    if ( v2 <= 0 )
    {
      sub_1014BB80((int)Block);
      sub_10163CB0(Block);
      v3 = *((void (__cdecl **)(void *))Block + 11);
      if ( v3 != nullptr )
        v3(Block);
      sub_10154E60(10, (int)Block, (int **)Block + 22);
      sub_100F4610(Block);
    }
  }
  return 1;
}
