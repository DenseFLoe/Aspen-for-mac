int __cdecl sub_1015D9A0(int *a1)
{
  int v1; // eax

  v1 = *a1 + 2;
  *(_WORD *)(v1 - 2) = 0;
  *a1 = v1;
  return 2;
}
