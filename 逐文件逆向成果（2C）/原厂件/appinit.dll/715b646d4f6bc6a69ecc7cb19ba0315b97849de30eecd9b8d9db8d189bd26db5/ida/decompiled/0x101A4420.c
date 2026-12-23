int __cdecl sub_101A4420(int a1, int a2)
{
  if ( a1 != 0 )
  {
    if ( a2 != 0 )
    {
      return sub_101D39A0(a1, a2);
    }
    else
    {
      sub_100F7360(14, 108, 107, (int)"crypto\\conf\\conf_lib.c", 250);
      return 0;
    }
  }
  else
  {
    sub_100F7360(14, 108, 105, (int)"crypto\\conf\\conf_lib.c", 245);
    return 0;
  }
}
