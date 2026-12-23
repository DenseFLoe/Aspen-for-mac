int __cdecl sub_1019A450(const void *a1)
{
  _BYTE v2[64]; // [esp+8h] [ebp-40h] BYREF

  qmemcpy(v2, a1, sizeof(v2));
  sub_1019A530(v2);
  return -(v2[0] & 1);
}
