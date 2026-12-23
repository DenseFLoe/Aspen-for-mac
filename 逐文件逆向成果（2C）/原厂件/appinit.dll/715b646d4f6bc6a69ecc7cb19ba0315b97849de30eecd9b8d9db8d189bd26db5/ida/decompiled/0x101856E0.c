int __cdecl sub_101856E0(int **a1, int a2, int a3, _DWORD *a4)
{
  int result; // eax
  int v5; // ebx
  _DWORD *v6; // ebp
  int v7; // esi
  int v8; // ebp

  if ( a1 == (int **)a2 || (result = sub_10153360((int)a1, a2)) != 0 )
  {
    v5 = a3;
    if ( a3 <= 0 )
    {
      return 1;
    }
    else
    {
      v6 = a4;
      while ( 1 )
      {
        v7 = sub_10153680(a1);
        v8 = sub_10153680(v6) - v7;
        if ( v8 < 0 )
          break;
        if ( v8 > v5 )
          v8 = v5;
        if ( v8 != 0 )
        {
          if ( sub_1015C7C0(a1, (int)a1, v8) == 0 )
            return 0;
          v5 -= v8;
        }
        else
        {
          if ( sub_1015C810(a1, a1) == 0 )
            return 0;
          --v5;
        }
        v6 = a4;
        if ( sub_10153220(a1, a4) >= 0 && sub_10187BC0(a1, a1, a4) == 0 )
          return 0;
        if ( v5 <= 0 )
          return 1;
      }
      sub_100F7360(3, 119, 110, (int)"crypto\\bn\\bn_mod.c", 294);
      return 0;
    }
  }
  return result;
}
