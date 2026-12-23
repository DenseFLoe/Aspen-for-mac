int __cdecl sub_101EA0D0(int a1, _DWORD *a2)
{
  int v2; // esi
  int v3; // ebx

  v2 = 0;
  if ( sub_10147B80(*(_DWORD *)(a1 + 4)) <= 0 )
    return 0;
  while ( 1 )
  {
    v3 = sub_10147D40(*(int **)(a1 + 4), v2);
    if ( sub_10189B00(*(unsigned int **)v3, a2) == 0 )
      break;
    if ( ++v2 >= sub_10147B80(*(_DWORD *)(a1 + 4)) )
      return 0;
  }
  return *(_DWORD *)(v3 + 4);
}
