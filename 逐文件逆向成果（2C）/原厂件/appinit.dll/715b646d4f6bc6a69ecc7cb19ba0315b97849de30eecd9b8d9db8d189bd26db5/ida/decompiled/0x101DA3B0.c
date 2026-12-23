int __cdecl sub_101DA3B0(int a1, int a2, _DWORD *a3, int a4, const char *a5)
{
  int *v5; // ebx
  int i; // ebp
  _DWORD *v7; // esi
  int *v8; // eax
  unsigned __int8 *v9; // ebx
  int v10; // esi
  int j; // esi

  if ( sub_10147B80(a2) > 0 )
    sub_10148E40((int)a3, (int)"%*s%s:\n", a4, Default, a5);
  v5 = (int *)a2;
  for ( i = 0; i < sub_10147B80(a2); v5 = (int *)a2 )
  {
    v7 = (_DWORD *)sub_10147D40(v5, i);
    sub_10148E40((int)a3, (int)"%*s", a4 + 2, Default);
    if ( *(_DWORD *)*v7 == 7 )
    {
      v8 = *(int **)(*v7 + 4);
      v9 = (unsigned __int8 *)v8[2];
      v10 = *v8;
      sub_101488F0(a3, (int)"IP:");
      if ( v10 == 8 )
      {
        sub_10148E40((int)a3, (int)"%d.%d.%d.%d/%d.%d.%d.%d", *v9, v9[1], v9[2], v9[3], v9[4], v9[5], v9[6], v9[7]);
      }
      else if ( v10 == 32 )
      {
        for ( j = 0; j < 16; ++j )
        {
          sub_10148E40((int)a3, (int)"%X", v9[1] | (*v9 << 8));
          v9 += 2;
          if ( j == 7 )
          {
            sub_101488F0(a3, (int)"/");
          }
          else if ( j != 15 )
          {
            sub_101488F0(a3, (int)":");
          }
        }
      }
      else
      {
        sub_10148E40((int)a3, (int)"IP Address:<invalid>");
      }
    }
    else
    {
      sub_101E2CB0(a3, *v7);
    }
    sub_101488F0(a3, (int)"\n");
    ++i;
  }
  return 1;
}
