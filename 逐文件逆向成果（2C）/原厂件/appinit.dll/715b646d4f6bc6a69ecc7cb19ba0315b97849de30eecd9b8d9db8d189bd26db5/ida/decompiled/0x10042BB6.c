int __cdecl sub_10042BB6(int *a1, char *Str2, char *a3, int a4, int a5)
{
  int v5; // ebx
  const char *v6; // eax
  int v7; // esi

  if ( a1 == nullptr )
    return -1;
  if ( Str2 == nullptr )
    return -1;
  if ( a3 == nullptr )
    return -1;
  v5 = *a1;
  if ( sub_100224D0(*a1) )
    return -1;
  while ( 1 )
  {
    v6 = (const char *)sub_10022532(v5);
    v7 = (int)v6;
    if ( v6 != nullptr
      && strncmp(v6, Str2, 0x40u) == 0
      && strncmp((const char *)(v7 + 65), a3, 0x40u) == 0
      && *(_DWORD *)(v7 + 132) == a4
      && *(_DWORD *)(v7 + 136) == a5 )
    {
      break;
    }
    v5 = sub_100225FE(v5);
    if ( sub_100224D0(v5) )
      return -1;
  }
  sub_100225B3((void **)a1, v7);
  free((void *)v7);
  return 0;
}
