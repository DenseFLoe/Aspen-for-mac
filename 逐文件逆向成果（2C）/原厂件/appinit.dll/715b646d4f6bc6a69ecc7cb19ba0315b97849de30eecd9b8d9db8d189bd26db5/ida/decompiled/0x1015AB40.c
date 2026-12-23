int __cdecl sub_1015AB40(int *a1, int a2, int *a3)
{
  int *v3; // esi
  int v4; // eax
  int v6; // eax
  int *v7; // eax

  v3 = a3;
  if ( a3 == nullptr || a2 == 1 )
  {
    v7 = a1;
    a3 = a1;
    if ( a1[1] != 0 )
    {
      sub_101584D0(&a3, 0, 0);
      v7 = a3;
    }
    *v7 = a2;
    if ( a2 == 1 )
      v3 = (int *)(unsigned __int8)-(v3 != nullptr);
    a3[1] = (int)v3;
    return 1;
  }
  else if ( a2 == 6 )
  {
    v4 = sub_1015DBF0(a3);
    if ( v4 == 0 )
      return 0;
    sub_1015AB00(a1, 6, v4);
    return 1;
  }
  else
  {
    v6 = sub_1015D5E0(a3);
    if ( v6 == 0 )
      return 0;
    sub_1015AB00(a1, a2, v6);
    return 1;
  }
}
