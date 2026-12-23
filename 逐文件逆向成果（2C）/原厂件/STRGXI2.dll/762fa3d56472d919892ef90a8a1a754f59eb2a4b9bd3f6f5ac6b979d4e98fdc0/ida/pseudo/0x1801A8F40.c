__int64 sub_1801A8F40()
{
  char Destination[112]; // [rsp+20h] [rbp-F8h] BYREF
  CHAR MultiByteStr[112]; // [rsp+90h] [rbp-88h] BYREF

  memset(Destination, 0, 0x64u);
  if ( (unsigned int)sub_1801EF240(MultiByteStr) != 0 )
    return 107;
  sub_1801ACBC0(MultiByteStr, Destination, 100);
  return (unsigned int)sub_18019F060(Destination) != 0 ? 0x6C : 0;
}
