int __cdecl sub_10199020(int a1, int a2)
{
  unsigned int *v3; // eax
  int *v4; // edi
  int v5; // esi
  _DWORD *v6; // eax
  int v7; // esi
  int v8; // eax
  _DWORD *v9; // [esp-8h] [ebp-Ch]

  if ( a2 == 0 )
    return 0;
  if ( *(_DWORD *)a2 != 0
    && *(_DWORD *)(a1 + 144) != 0
    && sub_1017D270(*(unsigned int **)a2, *(_DWORD **)(a1 + 144)) != 0 )
  {
    return 30;
  }
  if ( *(_DWORD *)(a2 + 8) != 0 )
  {
    v9 = *(_DWORD **)(a2 + 8);
    v3 = (unsigned int *)sub_101A74C0(a1);
    if ( sub_10189B00(v3, v9) != 0 )
      return 31;
  }
  v4 = *(int **)(a2 + 4);
  if ( v4 == nullptr )
    return 0;
  v5 = 0;
  if ( sub_10147B80((int)v4) <= 0 )
    return 0;
  while ( 1 )
  {
    v6 = (_DWORD *)sub_10147D40(v4, v5);
    if ( *v6 == 4 )
      break;
    if ( ++v5 >= sub_10147B80((int)v4) )
      return 0;
  }
  v7 = v6[1];
  if ( v7 != 0 && (v8 = sub_1014A760(a1), sub_101A72D0(v7, v8) != 0) )
    return 31;
  else
    return 0;
}
