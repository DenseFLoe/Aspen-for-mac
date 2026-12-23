__int64 __fastcall sub_18019ED40(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v7; // ebx
  char Buffer[112]; // [rsp+20h] [rbp-98h] BYREF

  if ( (unsigned int)sub_18019E2E0(1) != 0 )
    return 133;
  memset(Buffer, 0, 0x65u);
  if ( a1 != 0 && a3 != 0 )
  {
    v7 = sub_1801A2C20(a1, a2, 0, Buffer);
    if ( v7 == 0 )
      sscanf(Buffer, "%lx", a3);
  }
  else
  {
    v7 = 11;
  }
  if ( dword_1805589D4 != 0 )
    v7 = 0xC8001007;
  sub_18019E390(1);
  return v7;
}
