int __cdecl sub_1017BDB0(int a1, int a2)
{
  _BYTE v3[64]; // [esp+10h] [ebp-40h] BYREF

  sub_10199E20(v3, a2 + 64, a2);
  sub_1019A730(a1 + 64, a2 + 64, a2);
  sub_1019A7B0(a1 + 192, a1 + 64, v3);
  sub_1019A7B0(a1, a2 + 192, a1 + 64);
  sub_1019A7B0(a1 + 64, a2 + 192, v3);
  return sub_1019AE40(a1 + 128, a2 + 192);
}
