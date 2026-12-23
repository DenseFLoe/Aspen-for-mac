int __cdecl sub_10163110(int *a1, int a2)
{
  int result; // eax

  if ( a2 != 0 && sub_100F5B70(a2) != 64 )
  {
    result = sub_101574B0();
    *a1 = result;
    if ( result == 0 )
      return result;
    sub_10157540(result, a2);
  }
  return 1;
}
