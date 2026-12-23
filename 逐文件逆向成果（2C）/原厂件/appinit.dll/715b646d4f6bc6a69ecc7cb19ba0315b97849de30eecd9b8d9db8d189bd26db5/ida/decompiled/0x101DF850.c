int __cdecl sub_101DF850(int a1, int a2, char a3)
{
  int v3; // edi
  int v4; // esi
  int v5; // eax
  int v6; // eax
  int v7; // esi
  int v8; // eax
  int v9; // eax
  int result; // eax

  v3 = *(_DWORD *)(a2 + 196);
  if ( v3 == 0 )
    goto LABEL_22;
  if ( *(_DWORD *)(v3 + 4) != 0 )
  {
    v4 = 0;
    if ( sub_10147B80(*(_DWORD *)(v3 + 4)) > 0 )
    {
      do
      {
        v5 = sub_10147D40(*(int **)(v3 + 4), v4);
        v6 = sub_10142F80(v5);
        if ( v6 == a1 || v6 == 910 && (a3 & 0x10) != 0 )
          return 2;
      }
      while ( ++v4 < sub_10147B80(*(_DWORD *)(v3 + 4)) );
    }
  }
  if ( *(_DWORD *)v3 != 0 )
  {
    v7 = 0;
    if ( sub_10147B80(*(_DWORD *)v3) <= 0 )
      return 2;
    while ( 1 )
    {
      v8 = sub_10147D40(*(int **)v3, v7);
      v9 = sub_10142F80(v8);
      if ( v9 == a1 || v9 == 910 && (a3 & 0x10) != 0 )
        break;
      if ( ++v7 >= sub_10147B80(*(_DWORD *)v3) )
        return 2;
    }
    return 1;
  }
  else
  {
LABEL_22:
    if ( (a3 & 8) == 0 )
      return 3;
    sub_101990E0(a2, -1, 0);
    if ( (a3 & 4) != 0 )
      return 3;
    result = 1;
    if ( (*(_DWORD *)(a2 + 128) & 0x2000) == 0 )
      return 3;
  }
  return result;
}
