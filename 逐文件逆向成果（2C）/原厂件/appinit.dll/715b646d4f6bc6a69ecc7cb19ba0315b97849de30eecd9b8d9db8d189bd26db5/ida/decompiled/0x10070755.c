int __cdecl sub_10070755(int (__cdecl **a1)(), int a2)
{
  int result; // eax

  if ( a2 == 15 )
    return 17;
  result = 18;
  if ( a2 == 18 )
  {
    *a1 = (int (__cdecl *)())sub_10070782;
  }
  else
  {
    *a1 = sub_101F47F0;
    return -1;
  }
  return result;
}
