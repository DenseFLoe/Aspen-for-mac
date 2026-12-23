int __cdecl VLSmachineIDtoLockCode(int a1, int a2, int a3)
{
  int v4; // esi
  char Buffer[104]; // [esp+0h] [ebp-68h] BYREF

  if ( sub_10014664(1) != 0 )
    return 133;
  memset(Buffer, 0, 0x65u);
  if ( a1 != 0 && a3 != 0 )
  {
    v4 = sub_10005C53(a1, a2, 0, Buffer);
    if ( v4 == 0 )
      sub_1021FEA0(Buffer, (int)"%lx", a3);
  }
  else
  {
    v4 = 11;
  }
  if ( dword_104F6D8C != 0 )
    v4 = -939519993;
  sub_10014704(1);
  return v4;
}
