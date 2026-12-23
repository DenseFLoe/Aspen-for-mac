int __cdecl sub_101D2060(int a1, int a2)
{
  int v2; // eax
  int v3; // eax
  int *v4; // edi
  int v6; // esi
  int v7; // eax

  v2 = sub_100F6140(a1);
  v3 = sub_101A4420(a2, v2);
  v4 = (int *)v3;
  if ( v3 != 0 )
  {
    v6 = 0;
    if ( sub_10147B80(v3) <= 0 )
    {
      return 1;
    }
    else
    {
      while ( 1 )
      {
        v7 = sub_10147D40(v4, v6);
        if ( sub_101D1BD0(*(char **)(v7 + 4), *(_DWORD *)(v7 + 8), a2) == 0 )
          break;
        if ( ++v6 >= sub_10147B80((int)v4) )
          return 1;
      }
      return 0;
    }
  }
  else
  {
    sub_100F7360(38, 187, 148, (int)"crypto\\engine\\eng_cnf.c", 165);
    return 0;
  }
}
