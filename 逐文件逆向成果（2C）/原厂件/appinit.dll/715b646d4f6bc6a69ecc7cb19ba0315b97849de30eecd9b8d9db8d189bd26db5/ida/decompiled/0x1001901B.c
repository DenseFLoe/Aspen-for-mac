int __cdecl sub_1001901B(char *a1, size_t Size, void *a3, int a4)
{
  char v5[300]; // [esp+0h] [ebp-14Ch] BYREF
  _BYTE Src[32]; // [esp+12Ch] [ebp-20h] BYREF

  if ( a4 < 16 )
    return -1;
  sub_10018FD4(v5);
  sub_10018D37(v5, a1, Size);
  sub_10018DC8(v5, Src);
  memmove(a3, Src, 0x10u);
  return 0;
}
