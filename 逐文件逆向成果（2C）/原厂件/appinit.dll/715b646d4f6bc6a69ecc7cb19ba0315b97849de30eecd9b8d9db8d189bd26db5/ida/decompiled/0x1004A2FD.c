int __cdecl sub_1004A2FD(int *a1, char *Str2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  int v9; // ebx
  int v10; // esi

  if ( sub_100224D0(*a1) )
    return 0;
  v9 = *a1;
  if ( sub_100224D0(*a1) )
    return 1;
  while ( 1 )
  {
    v10 = sub_10022532(v9);
    if ( strcmp((const char *)v10, Str2) == 0
      && a3 == *(_DWORD *)(v10 + 32)
      && a4 == *(_DWORD *)(v10 + 36)
      && a5 == *(_DWORD *)(v10 + 44)
      && a6 == *(_DWORD *)(v10 + 40)
      && a7 == *(_DWORD *)(v10 + 52)
      && a8 == *(_DWORD *)(v10 + 56) )
    {
      break;
    }
    v9 = sub_100225FE(v9);
    if ( sub_100224D0(v9) )
      return 1;
  }
  sub_100225B3((void **)a1, v10);
  free((void *)v10);
  return 0;
}
