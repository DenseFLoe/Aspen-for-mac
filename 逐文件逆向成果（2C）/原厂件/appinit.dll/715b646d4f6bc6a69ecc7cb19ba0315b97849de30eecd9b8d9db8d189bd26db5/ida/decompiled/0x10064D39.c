int __cdecl sub_10064D39(char a1, int a2)
{
  int v3; // eax

  switch ( a2 )
  {
    case 10:
      v3 = a1;
      break;
    case 16:
      if ( (unsigned __int8)(a1 - 48) > 9u )
      {
        if ( (unsigned __int8)(a1 - 65) <= 5u )
          return a1 - 55;
        if ( (unsigned __int8)(a1 - 97) <= 5u )
          return a1 - 87;
        return -1;
      }
      v3 = a1;
      break;
    case 34:
      return sub_10022D07(a1);
    case 95:
      if ( (unsigned __int8)(a1 - 32) <= 0x5Eu )
        return a1 - 32;
      return -1;
    default:
      return 0;
  }
  return v3 - 48;
}
