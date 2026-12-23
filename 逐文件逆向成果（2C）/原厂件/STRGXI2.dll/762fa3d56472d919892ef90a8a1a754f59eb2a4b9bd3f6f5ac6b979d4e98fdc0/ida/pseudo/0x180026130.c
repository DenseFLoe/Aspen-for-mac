__int64 __fastcall sub_180026130(__int64 a1)
{
  _BYTE v3[272]; // [rsp+20h] [rbp-548h] BYREF
  char v4[1056]; // [rsp+130h] [rbp-438h] BYREF

  if ( a1 == 0 )
    return 4294967294LL;
  memset(v3, 0, 0x105u);
  memset(v4, 0, 0x411u);
  if ( (unsigned int)sub_18001F180(byte_1804F2D00, v4, 1041) != 0 || (unsigned int)sub_18002CE90(v4, v3, 261) != 0 )
    return 4294967294LL;
  else
    return (unsigned int)sub_18002C7D0(a1, v3, 21000) != 0 ? 0xFFFFFFFE : 0;
}
