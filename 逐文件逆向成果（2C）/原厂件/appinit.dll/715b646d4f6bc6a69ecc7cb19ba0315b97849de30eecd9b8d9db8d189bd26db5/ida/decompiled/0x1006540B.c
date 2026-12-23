char __cdecl sub_1006540B(unsigned int a1, int a2)
{
  char Destination[200]; // [esp+0h] [ebp-C8h] BYREF

  switch ( a2 )
  {
    case 10:
      return a1 + 48;
    case 16:
      if ( a1 <= 9 )
        return a1 + 48;
      if ( a1 - 10 > 5 )
        return 48;
      return a1 + 55;
    case 34:
      sub_10022C39(a1, Destination, 200);
      return Destination[0];
    default:
      if ( a2 == 95 && a1 <= 0x5E )
        return a1 + 32;
      else
        return 65;
  }
}
