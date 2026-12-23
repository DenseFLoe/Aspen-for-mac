int __cdecl sub_1017B460(int a1, int a2)
{
  _BYTE v3[64]; // [esp+8h] [ebp-80h] BYREF
  _BYTE v4[64]; // [esp+48h] [ebp-40h] BYREF

  sub_1019A7B0(v4, a1 + 64, a2);
  sub_1019A7B0(v3, a2 + 64, a1);
  return sub_1019A000(v4, v3);
}
