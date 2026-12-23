void *__cdecl sub_1016DEB0(int a1, void *a2)
{
  _BYTE v3[31]; // [esp+0h] [ebp-E0h] BYREF
  char v4; // [esp+1Fh] [ebp-C1h]
  _BYTE Src[160]; // [esp+40h] [ebp-A0h] BYREF

  sub_10146770(a2, 0x20u, v3);
  v3[0] &= 0xF8u;
  v4 = v4 & 0x3F | 0x40;
  sub_10173920(Src, (int)v3);
  sub_101738A0(a1, Src);
  return sub_10141B90(v3, 0x40u);
}
