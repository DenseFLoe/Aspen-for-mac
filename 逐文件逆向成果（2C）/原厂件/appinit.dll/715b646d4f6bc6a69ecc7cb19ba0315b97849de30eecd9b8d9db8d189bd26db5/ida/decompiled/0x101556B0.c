void __cdecl sub_101556B0(void *Block)
{
  if ( Block != nullptr )
  {
    sub_10153470(*(void ***)Block);
    sub_10153470(*((void ***)Block + 1));
    sub_10153470(*((void ***)Block + 2));
    sub_10153470(*((void ***)Block + 3));
    sub_10147FC0(*((LPCRITICAL_SECTION *)Block + 9));
    sub_100F4610(Block);
  }
}
