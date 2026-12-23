int __cdecl sub_1018F680(int a1)
{
  int i; // edi
  int v2; // eax
  int j; // edi
  int v4; // edi
  int result; // eax
  int v6; // eax

  for ( i = 0; i < sub_10147B80(*(_DWORD *)(a1 + 12)); ++i )
  {
    v2 = *(_DWORD *)sub_10147D40(*(int **)(a1 + 12), i);
    if ( v2 == 4 )
    {
      if ( *(int *)a1 < 5 )
        *(_DWORD *)a1 = 5;
    }
    else if ( v2 == 3 )
    {
      if ( *(int *)a1 < 4 )
        *(_DWORD *)a1 = 4;
    }
    else if ( v2 == 2 && *(int *)a1 < 3 )
    {
      *(_DWORD *)a1 = 3;
    }
  }
  for ( j = 0; j < sub_10147B80(*(_DWORD *)(a1 + 16)); ++j )
  {
    if ( *(_DWORD *)sub_10147D40(*(int **)(a1 + 16), j) == 1 && *(int *)a1 < 5 )
      *(_DWORD *)a1 = 5;
  }
  if ( sub_10142F80(**(_DWORD **)(a1 + 8)) != 21 && *(int *)a1 < 3 )
    *(_DWORD *)a1 = 3;
  v4 = 0;
  result = sub_10147B80(*(_DWORD *)(a1 + 20));
  if ( result > 0 )
  {
    do
    {
      v6 = sub_10147D40(*(int **)(a1 + 20), v4);
      if ( **(_DWORD **)(v6 + 4) == 1 )
      {
        if ( *(int *)v6 < 3 )
          *(_DWORD *)v6 = 3;
        if ( *(int *)a1 < 3 )
          *(_DWORD *)a1 = 3;
      }
      else if ( *(int *)v6 < 1 )
      {
        *(_DWORD *)v6 = 1;
      }
      ++v4;
      result = sub_10147B80(*(_DWORD *)(a1 + 20));
    }
    while ( v4 < result );
  }
  if ( *(int *)a1 < 1 )
    *(_DWORD *)a1 = 1;
  return result;
}
