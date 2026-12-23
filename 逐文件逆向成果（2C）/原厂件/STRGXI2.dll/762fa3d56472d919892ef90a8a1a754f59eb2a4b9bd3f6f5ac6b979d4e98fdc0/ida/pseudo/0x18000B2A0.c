__int64 __fastcall sub_18000B2A0(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v7; // ebx
  char Buffer[112]; // [rsp+20h] [rbp-98h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  memset(Buffer, 0, 0x65u);
  if ( a1 != 0 && a3 != 0 )
  {
    v7 = sub_18000EFC0(a1, a2, 0, Buffer);
    if ( v7 == 0 )
      sscanf(Buffer, "%lx", a3);
  }
  else
  {
    v7 = 11;
  }
  if ( dword_1804F2CF0 != 0 )
    v7 = 0xC8001007;
  sub_180025580(1);
  return v7;
}
