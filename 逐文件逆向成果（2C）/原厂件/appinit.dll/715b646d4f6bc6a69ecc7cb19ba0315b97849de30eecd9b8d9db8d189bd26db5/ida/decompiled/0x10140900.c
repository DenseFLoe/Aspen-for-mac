int __cdecl sub_10140900(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int (__cdecl *v6)(int, int); // eax

  if ( a2 == 15 )
    return 11;
  if ( a2 == 17 )
  {
    v6 = (int (__cdecl *)(int, int))sub_10141540;
    if ( a1[4] == 0 )
      v6 = sub_101416C0;
    *a1 = v6;
    return 15;
  }
  else
  {
    if ( a2 == 18 && (*(int (__cdecl **)(int, int, int, const char *))(a5 + 28))(a5, a3, a4, "NDATA") != 0 )
    {
      *a1 = sub_101404B0;
      return 11;
    }
    if ( a1[4] != 0 || a2 != 28 )
    {
      *a1 = sub_101F47F0;
      return -1;
    }
    else
    {
      return 59;
    }
  }
}
