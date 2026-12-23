__int64 __fastcall sub_18000B020(unsigned int a1, __int64 a2, __int64 a3)
{
  unsigned int v7; // ebx

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  v7 = sub_18000F130(a1, a2, a3, 0);
  if ( v7 == 0 )
  {
    if ( (a1 & 8) != 0 && *(_BYTE *)(a2 + 72) != 0 )
    {
      sub_1800270B0((char *)(a2 + 72));
      sub_180027F40((LPCCH)(a2 + 72));
    }
    v7 = 0;
  }
  if ( dword_1804F2CF0 != 0 )
    v7 = 0xC8001007;
  sub_180025580(1);
  return v7;
}
