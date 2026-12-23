__int64 __fastcall sub_1801ABAB0(HANDLE *a1)
{
  char v3[272]; // [rsp+20h] [rbp-548h] BYREF
  char v4[1056]; // [rsp+130h] [rbp-438h] BYREF

  if ( a1 == nullptr )
    return 4294967294LL;
  memset(v3, 0, 0x105u);
  memset(v4, 0, 0x411u);
  if ( (unsigned int)sub_18018D460(byte_180558C40, v4, 1041) != 0
    || (unsigned int)sub_18018F5A0((__int64)v4, v3, 0x105u) != 0 )
  {
    return 4294967294LL;
  }
  else
  {
    return (unsigned int)sub_18018EEE0(a1, v3, 0x5208u) != 0 ? 0xFFFFFFFE : 0;
  }
}
