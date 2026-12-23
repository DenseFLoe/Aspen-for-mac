__int64 __fastcall sub_180158F40(HANDLE *a1)
{
  char v3[272]; // [rsp+20h] [rbp-548h] BYREF
  _BYTE v4[1056]; // [rsp+130h] [rbp-438h] BYREF

  if ( a1 == nullptr )
    return 4294967294LL;
  memset(v3, 0, 0x105u);
  memset(v4, 0, 0x411u);
  if ( (unsigned int)sub_18015C5F0(byte_180541390, v4, 1041) != 0
    || (unsigned int)sub_180148F40((__int64)v4, v3, 0x105u) != 0 )
  {
    return 4294967294LL;
  }
  else
  {
    return (unsigned int)sub_180148880(a1, v3, 0x5208u) != 0 ? 0xFFFFFFFE : 0;
  }
}
