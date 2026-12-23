void __cdecl sub_101A6420(void **Block)
{
  void (__cdecl **v1)(char *); // eax

  if ( *Block == (void *)2 )
  {
    sub_100F4610(Block[5]);
  }
  else
  {
    v1 = (void (__cdecl **)(char *))Block[4];
    if ( v1 != nullptr )
    {
      v1[3]((char *)Block + 20);
      Block[5] = nullptr;
      Block[4] = nullptr;
    }
  }
  sub_100F4610(Block);
}
