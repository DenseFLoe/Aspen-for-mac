int __cdecl sub_101DA350(int a1, _DWORD *a2, int a3, int a4)
{
  sub_101DA3B0(a1, *a2, a3, a4, "Permitted");
  sub_101DA3B0(a1, a2[1], a3, a4, "Excluded");
  return 1;
}
