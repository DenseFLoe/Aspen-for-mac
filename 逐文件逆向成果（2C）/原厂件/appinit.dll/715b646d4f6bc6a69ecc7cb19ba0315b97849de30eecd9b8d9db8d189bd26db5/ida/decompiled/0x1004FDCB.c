int __cdecl sub_1004FDCB(int a1, void *a2, int a3)
{
  int v4; // esi
  _BYTE Src[16]; // [esp+4h] [ebp-20h] BYREF
  char Buffer[15]; // [esp+14h] [ebp-10h] BYREF
  char v7; // [esp+23h] [ebp-1h]

  memset(Buffer, 0, sizeof(Buffer));
  v7 = 0;
  memset(Src, 0, sizeof(Src));
  if ( a3 < 16 )
    return -1;
  sprintf_s(Buffer, 0xFu, "%d", a1);
  v7 = 0;
  v4 = sub_1006750F((int)Buffer, 16, &unk_10408C18, (int)&unk_10408C08, Src, 16);
  if ( v4 != 0 )
  {
    sub_100149D8(2, off_10405DE0[0], 163, "Error in Encryption");
    return v4;
  }
  else
  {
    memmove(a2, Src, 0x10u);
    return 0;
  }
}
