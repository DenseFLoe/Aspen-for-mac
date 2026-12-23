int __cdecl sub_100094B1(char *Str, void *a2, int *a3)
{
  size_t v3; // eax
  _BYTE Src[300]; // [esp+Ch] [ebp-150h] BYREF
  int v6[8]; // [esp+138h] [ebp-24h] BYREF
  int v7; // [esp+158h] [ebp-4h] BYREF

  v7 = 17;
  if ( Str == nullptr || a3 == nullptr || a2 == nullptr || *a3 < 17 )
    return -2;
  sub_1001525F(Str);
  sub_100153A5(Str, 35);
  sub_10018FD4(Src);
  v3 = strlen(Str);
  sub_10018D37((int)Src, Str, v3);
  memset(v6, 0, 0x11u);
  sub_10018DC8(Src, v6);
  sub_1001533D((int)v6, 8, a2, (int)&v7);
  *a3 = 17;
  return 0;
}
