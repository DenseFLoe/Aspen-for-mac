void __cdecl sub_1017D440(void ***Block)
{
  if ( Block != nullptr )
  {
    sub_100F4E00(Block[2]);
    sub_100F4E00(Block[3]);
    sub_100F4E00(Block[1]);
    *Block = nullptr;
    Block[4] = nullptr;
    sub_10141B90(Block + 5, 0x90u);
    sub_100F4DC0(Block[2]);
    sub_100F4DC0(Block[3]);
    sub_100F4DC0(Block[1]);
    sub_100F4610(Block);
  }
}
