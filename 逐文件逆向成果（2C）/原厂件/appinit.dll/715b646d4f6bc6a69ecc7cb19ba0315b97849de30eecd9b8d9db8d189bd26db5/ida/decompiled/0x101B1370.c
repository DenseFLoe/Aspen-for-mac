int __cdecl sub_101B1370(_DWORD *a1, int *a2, int a3)
{
  int i; // esi
  int v4; // eax

  for ( i = 0; i < sub_10147B80((int)a2); ++i )
  {
    sub_10148E40((int)a1, (int)"%*s", a3 + 2, Default);
    v4 = sub_10147D40(a2, i);
    sub_101E2CB0(a1, v4);
    sub_101488F0(a1, (int)"\n");
  }
  return 1;
}
