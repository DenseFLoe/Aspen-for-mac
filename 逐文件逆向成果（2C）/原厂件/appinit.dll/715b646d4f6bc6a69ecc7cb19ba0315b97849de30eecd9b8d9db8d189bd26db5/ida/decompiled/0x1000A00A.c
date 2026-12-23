int __cdecl sub_1000A00A(void *Src, int Size, void *a3, int *a4)
{
  _BYTE v5[300]; // [esp+8h] [ebp-150h] BYREF
  int v6[8]; // [esp+134h] [ebp-24h] BYREF
  int v7; // [esp+154h] [ebp-4h] BYREF

  v7 = 17;
  if ( Src == nullptr || a4 == nullptr || a3 == nullptr || Size <= 0 || *a4 < 17 )
    return -2;
  sub_10018FD4(v5);
  sub_10018D37((int)v5, Src, Size);
  memset(v6, 0, 0x11u);
  sub_10018DC8(v5, v6);
  sub_1001533D((int)v6, 8, a3, (int)&v7);
  *a4 = 17;
  return 0;
}
