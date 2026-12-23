void __cdecl sub_100F59D0(void *Block)
{
  if ( Block != nullptr && _InterlockedDecrement((volatile signed __int32 *)Block + 2) <= 0 )
  {
    sub_100F5A20(Block);
    sub_10147FC0(*((LPCRITICAL_SECTION *)Block + 9));
    sub_10147BB0(*((void **)Block + 8), (int)sub_1014B570);
    sub_100F4610(Block);
  }
}
