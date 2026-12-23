int __cdecl sub_100B5C94(char *a1, size_t Size, void *a3, unsigned int a4)
{
  size_t v4; // esi
  char v6[300]; // [esp+4h] [ebp-14Ch] BYREF
  _BYTE Src[32]; // [esp+130h] [ebp-20h] BYREF

  if ( a1 == nullptr )
    return -2;
  if ( Size == 0 )
    return -2;
  if ( a3 == nullptr )
    return -2;
  v4 = a4;
  if ( a4 == 0 )
    return -2;
  sub_10018FD4(v6);
  sub_10018D37(v6, a1, Size);
  sub_10018DC8(v6, Src);
  if ( a4 > 0x20 )
    v4 = 32;
  if ( v4 != 0 )
    memmove(a3, Src, v4);
  return 0;
}
