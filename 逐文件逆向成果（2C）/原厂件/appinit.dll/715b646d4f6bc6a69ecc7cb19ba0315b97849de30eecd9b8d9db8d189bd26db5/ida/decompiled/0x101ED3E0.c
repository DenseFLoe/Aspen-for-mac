int __cdecl sub_101ED3E0(int *a1, int a2, int a3)
{
  void *v3; // eax
  void **v5; // [esp-8h] [ebp-10h]
  void **v6; // [esp+0h] [ebp-8h] BYREF
  int v7; // [esp+4h] [ebp-4h] BYREF

  sub_101697D0(a1, &v7, &v6);
  v5 = v6;
  v3 = sub_1016D1B0();
  return sub_101D6170(v7, (int)v3, a2, a3, v5, 1);
}
