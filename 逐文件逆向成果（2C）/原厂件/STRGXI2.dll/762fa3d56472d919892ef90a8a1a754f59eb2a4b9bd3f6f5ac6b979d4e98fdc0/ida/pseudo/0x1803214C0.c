__int64 __fastcall sub_1803214C0(unsigned int a1, __int64 a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-608h]
  int v4; // [rsp+24h] [rbp-604h]
  _DWORD v5[376]; // [rsp+30h] [rbp-5F8h] BYREF

  v3 = 0;
  if ( a1 != 0 )
  {
    v4 = sub_180321DB0(a1);
    memset(v5, 0, 0x5DFu);
    if ( (unsigned int)sub_18000AFA0(v5) == 0 )
    {
      v5[68] = v4;
      return (unsigned int)sub_18000B2A0((__int64)v5, 0x100u, a2) == 0;
    }
  }
  return v3;
}
