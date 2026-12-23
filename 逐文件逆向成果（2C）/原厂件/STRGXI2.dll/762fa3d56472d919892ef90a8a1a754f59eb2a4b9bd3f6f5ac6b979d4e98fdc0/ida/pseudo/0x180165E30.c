__int64 __fastcall sub_180165E30(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v7; // ebx
  char Buffer[112]; // [rsp+20h] [rbp-98h] BYREF

  if ( (unsigned int)sub_180145A70(1) != 0 )
    return 133;
  memset(Buffer, 0, 0x65u);
  if ( a1 != 0 && a3 != 0 )
  {
    v7 = sub_180169D10(a1, a2, 0, Buffer);
    if ( v7 == 0 )
      sscanf(Buffer, "%lx", a3);
  }
  else
  {
    v7 = 11;
  }
  if ( dword_18053E68C != 0 )
    v7 = 0xC8001007;
  sub_180145B20(1);
  return v7;
}
