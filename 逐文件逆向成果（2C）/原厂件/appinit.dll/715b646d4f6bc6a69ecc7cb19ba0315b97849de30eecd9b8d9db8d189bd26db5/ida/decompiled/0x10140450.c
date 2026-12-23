int __cdecl sub_10140450(_DWORD *a1, int a2)
{
  int (__cdecl *v3)(int, int); // eax

  if ( a2 == 15 )
    return a1[2];
  if ( a2 == 17 )
  {
    v3 = (int (__cdecl *)(int, int))sub_10141540;
    if ( a1[4] == 0 )
      v3 = sub_101416C0;
    *a1 = v3;
    return a1[2];
  }
  else if ( a1[4] != 0 || a2 != 28 )
  {
    *a1 = sub_101F47F0;
    return -1;
  }
  else
  {
    return 59;
  }
}
