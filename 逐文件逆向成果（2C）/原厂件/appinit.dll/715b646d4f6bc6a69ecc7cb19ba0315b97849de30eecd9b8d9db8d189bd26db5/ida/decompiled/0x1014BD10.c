int __cdecl sub_1014BD10(int *a1, int a2, int a3, int a4)
{
  int *v4; // esi
  int v6; // eax
  int v7; // eax

  v4 = (int *)a1[5];
  switch ( a2 )
  {
    case 1:
      v7 = a1[2];
      if ( v7 != 0 && sub_1014B5B0((int)v4, *(int **)(v7 + 24)) == 0 )
        return 0;
      v6 = sub_1014B7D0(v4, 0, 0, 0, 0);
      break;
    case 6:
      if ( a4 == 0 || a3 < 0 )
        return 0;
      v6 = sub_1014B7D0(v4, a4, a3, 0, 0);
      break;
    case 12:
      v6 = sub_1014B7D0(v4, 0, 0, a4, a1[1]);
      break;
    default:
      return -2;
  }
  return v6 != 0;
}
