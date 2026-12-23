int __cdecl sub_1017BD60(int a1, int a2)
{
  int result; // eax

  sub_10199E20(a1 + 64, a2 + 64, a2);
  sub_1019A730(a1, a2 + 64, a2);
  result = sub_1019A7B0(a1 + 192, a1 + 64, a1);
  qmemcpy((void *)(a1 + 128), unk_103912F8, 64);
  return result;
}
