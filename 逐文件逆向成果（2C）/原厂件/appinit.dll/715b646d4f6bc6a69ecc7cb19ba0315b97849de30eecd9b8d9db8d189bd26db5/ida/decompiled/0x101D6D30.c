void __cdecl sub_101D6D30(void *Block)
{
  if ( Block != nullptr )
  {
    switch ( *(_DWORD *)Block )
    {
      case 0xFFFFFFFF:
        sub_1018A800(*((_DWORD **)Block + 1));
        sub_100F4610(*((void **)Block + 2));
        break;
      case 1:
        sub_100F4610(*((void **)Block + 1));
        sub_100F4610(*((void **)Block + 2));
        break;
      case 2:
      case 3:
        sub_100F59D0(*((void **)Block + 1));
        break;
      case 4:
        sub_101A98B0(*((_DWORD *)Block + 1));
        break;
      case 5:
        sub_101A9D70(*((_DWORD *)Block + 1));
        break;
      default:
        break;
    }
    sub_100F4610(Block);
  }
}
