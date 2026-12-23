__int64 sub_180015480()
{
  char Destination[112]; // [rsp+20h] [rbp-F8h] BYREF
  char v2[112]; // [rsp+90h] [rbp-88h] BYREF

  memset(Destination, 0, 0x64u);
  if ( (unsigned int)sub_1800293D0(v2) != 0 )
    return 107;
  sub_180026F30(v2, Destination, 100);
  return (unsigned int)sub_18000B480(Destination) != 0 ? 0x6C : 0;
}
