BOOL __cdecl sub_101DA520(int a1, void **a2, int a3, int a4)
{
  return sub_101DB170(a3, *a2, a4, (int)"Autonomous System Numbers") != 0
      && sub_101DB170(a3, a2[1], a4, (int)"Routing Domain Identifiers") != 0;
}
