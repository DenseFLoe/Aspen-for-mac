__int64 __fastcall sub_18004EF90(const CHAR *a1, HANDLE *a2)
{
  char v5[272]; // [rsp+20h] [rbp-548h] BYREF
  char v6[1056]; // [rsp+130h] [rbp-438h] BYREF

  if ( a2 == nullptr || a1 == nullptr )
    return 901;
  memset(v5, 0, 0x105u);
  memset(v6, 0, 0x411u);
  if ( (unsigned int)sub_18001F180(a1, v6, 1041) != 0 )
    return 906;
  if ( (unsigned int)sub_18002CE90((__int64)v6, v5, 0x105u) != 0 )
    return 938;
  return (unsigned int)sub_18002C7D0(a2, v5, 0x5208u) != 0 ? 0x3AA : 0;
}
