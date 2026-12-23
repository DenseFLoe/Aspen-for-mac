__int64 sub_180170030()
{
  char v1[112]; // [rsp+20h] [rbp-F8h] BYREF
  char Destination[112]; // [rsp+90h] [rbp-88h] BYREF

  memset(v1, 0, 0x64u);
  if ( (unsigned int)sub_1801616F0(Destination, 100) != 0 )
    return 107;
  sub_180147990((__int64)Destination, v1, 100);
  return (unsigned int)sub_180166150(v1) != 0 ? 0x6C : 0;
}
