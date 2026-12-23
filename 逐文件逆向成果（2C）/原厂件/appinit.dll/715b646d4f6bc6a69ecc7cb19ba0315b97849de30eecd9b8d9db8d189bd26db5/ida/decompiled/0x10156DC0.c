int __cdecl sub_10156DC0(int a1)
{
  int i; // esi
  int v2; // eax

  sub_101816E0(*(void **)(a1 + 68));
  sub_101816E0(*(void **)(a1 + 72));
  sub_101816E0(*(void **)(a1 + 76));
  for ( i = 0; i < sub_10147B80(*(_DWORD *)(a1 + 48)); ++i )
  {
    v2 = sub_10147D40(*(int **)(a1 + 48), i);
    sub_101816E0(*(void **)(v2 + 16));
  }
  return 1;
}
