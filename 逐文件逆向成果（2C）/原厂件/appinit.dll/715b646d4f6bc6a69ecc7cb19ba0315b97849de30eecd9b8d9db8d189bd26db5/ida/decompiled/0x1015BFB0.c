int __cdecl sub_1015BFB0(void *Block)
{
  void (__cdecl *v1)(void *); // eax

  if ( Block != nullptr && _InterlockedDecrement((volatile signed __int32 *)Block + 20) <= 0 )
  {
    sub_1014BB80((int)Block);
    sub_10163CB0(Block);
    v1 = *((void (__cdecl **)(void *))Block + 11);
    if ( v1 != nullptr )
      v1(Block);
    sub_10154E60(10, (int)Block, (int **)Block + 22);
    sub_100F4610(Block);
  }
  return 1;
}
