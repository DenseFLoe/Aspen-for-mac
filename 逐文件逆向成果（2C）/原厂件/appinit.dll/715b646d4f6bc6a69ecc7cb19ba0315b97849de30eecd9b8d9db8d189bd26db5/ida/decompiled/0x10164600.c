int __cdecl sub_10164600(int a1, void **a2, _DWORD *a3)
{
  int v3; // ebx
  int v4; // esi

  v3 = 100;
  if ( a3[3] != 0 || sub_101535C0((int)a3) )
  {
    sub_100F7360(3, 138, 115, (int)"crypto\\bn\\bn_rand.c", 119);
    return 0;
  }
  else
  {
    v4 = sub_10153680(a3);
    if ( v4 == 1 )
    {
      sub_101538B0((int)a2, 0);
      return 1;
    }
    else
    {
      if ( sub_10153500(a3, v4 - 2) != 0 || sub_10153500(a3, v4 - 3) != 0 )
      {
        while ( sub_10164450(a1, a2, v4, -1, 0) != 0 )
        {
          if ( --v3 == 0 )
          {
            sub_100F7360(3, 138, 113, (int)"crypto\\bn\\bn_rand.c", 166);
            return 0;
          }
          if ( sub_10153220(a2, a3) < 0 )
            return 1;
        }
      }
      else
      {
        while ( sub_10164450(a1, a2, v4 + 1, -1, 0) != 0
             && (sub_10153220(a2, a3) < 0
              || sub_10187BC0(a2, a2, a3) != 0 && (sub_10153220(a2, a3) < 0 || sub_10187BC0(a2, a2, a3) != 0)) )
        {
          if ( --v3 == 0 )
          {
            sub_100F7360(3, 138, 113, (int)"crypto\\bn\\bn_rand.c", 153);
            return 0;
          }
          if ( sub_10153220(a2, a3) < 0 )
            return 1;
        }
      }
      return 0;
    }
  }
}
