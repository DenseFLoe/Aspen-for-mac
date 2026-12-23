int __cdecl sub_10140590(_DWORD *a1, int a2)
{
  int (__cdecl *v3)(int, int); // eax

  switch ( a2 )
  {
    case 15:
      return 17;
    case 17:
      v3 = (int (__cdecl *)(int, int))sub_10141540;
      if ( a1[4] == 0 )
        v3 = sub_101416C0;
      *a1 = v3;
      return 20;
    case 27:
      *a1 = sub_10140450;
      a1[2] = 17;
      return 19;
    default:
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
