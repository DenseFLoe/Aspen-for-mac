int __cdecl sub_101E9DE0(int a1, int a2, int a3, int a4)
{
  int v4; // eax
  int i; // ebx
  int v6; // edi
  char *v7; // esi

  v4 = sub_10189B40(*(_DWORD *)a2);
  sub_10148E40(a3, (int)"%*sVersion: %ld (0x%lX)", a4, Default, v4 + 1, v4);
  for ( i = 0; i < sub_10147B80(*(_DWORD *)(a2 + 4)); ++i )
  {
    v6 = sub_10147D40(*(int **)(a2 + 4), i);
    v7 = (char *)sub_101DF0A0(0, *(_DWORD *)v6);
    sub_10148E40(a3, (int)"\n%*sZone: %s, User: ", a4, Default, v7);
    sub_100F4610(v7);
    sub_101DE510(a3, *(int **)(v6 + 4));
  }
  return 1;
}
