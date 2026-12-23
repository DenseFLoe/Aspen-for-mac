char __fastcall sub_180112640(unsigned int a1, int a2)
{
  char v3[208]; // [rsp+20h] [rbp-E8h] BYREF

  switch ( a2 )
  {
    case 10:
      return a1 + 48;
    case 16:
      if ( a1 > 9 )
      {
        if ( a1 - 10 > 5 )
          return 48;
        else
          return a1 + 55;
      }
      else
      {
        return a1 + 48;
      }
    case 34:
      sub_180050270(a1, v3, 200);
      return v3[0];
    case 95:
      if ( a1 > 0x5E )
        return 65;
      else
        return a1 + 32;
    default:
      return 65;
  }
}
