int __cdecl sub_1005037A(int a1, void *a2, int Size)
{
  int v4; // esi
  _BYTE Src[20]; // [esp+4h] [ebp-14h] BYREF

  memset(Src, 0, 17);
  if ( Size < 17 )
    return -1;
  memset(a2, 0, Size);
  memset(Src, 0, 0x11u);
  v4 = sub_1004FDCB(a1, Src, 16);
  if ( v4 != 0 )
  {
    sub_100149D8(2, off_10405DE8[0], 185, "Error in Encryption");
    return v4;
  }
  v4 = sub_1000A00A(Src, 16, a2, &Size);
  if ( v4 != 0 )
  {
    sub_100149D8(2, off_10405DE8[0], 192, "Error in Hashing");
    return v4;
  }
  return 0;
}
