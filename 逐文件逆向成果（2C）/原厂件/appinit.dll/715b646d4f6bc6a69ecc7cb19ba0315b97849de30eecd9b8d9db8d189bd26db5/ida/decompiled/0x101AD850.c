int __cdecl sub_101AD850(int *a1, int a2, int a3, int a4)
{
  int v4; // esi
  int result; // eax

  v4 = 0;
  if ( a2 == 0 || (result = sub_10153360(a2, a1[9])) != 0 )
  {
    if ( (a3 == 0 || sub_10153360(a3, a1[16]) != 0) && (a4 == 0 || sub_10153360(a4, a1[17]) != 0) )
      return 1;
    return v4;
  }
  return result;
}
