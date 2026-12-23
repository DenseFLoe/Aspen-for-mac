void __cdecl sub_1014B640(void **Block)
{
  void *v1; // [esp-28h] [ebp-2Ch]

  if ( Block != nullptr )
  {
    sub_10167490(*Block);
    sub_10141B90(Block + 17, 0x20u);
    sub_10141B90(Block + 1, 0x20u);
    sub_10141B90(Block + 9, 0x20u);
    sub_10141B90(Block + 25, 0x20u);
    v1 = *Block;
    Block[33] = (void *)-1;
    sub_10167410(v1);
    sub_100F4610(Block);
  }
}
