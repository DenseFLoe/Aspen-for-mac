int __cdecl sub_101A4480(int a1, int a2, int a3)
{
  int result; // eax

  result = sub_101D39F0(a1, a2, a3);
  if ( result == 0 )
  {
    if ( a1 != 0 )
    {
      sub_100F7360(14, 109, 108, (int)"crypto\\conf\\conf_lib.c", 273);
      sub_100F6B60(4, "group=", a2, " name=", a3);
    }
    else
    {
      sub_100F7360(14, 109, 106, (int)"crypto\\conf\\conf_lib.c", 270);
    }
    return 0;
  }
  return result;
}
