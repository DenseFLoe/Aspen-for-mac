int __cdecl sub_10065341(char *a1, char *Source)
{
  char v3[9000]; // [esp+0h] [ebp-2328h] BYREF

  if ( *a1 != 0 )
  {
    sub_10064A77(a1, v3);
    sub_10064FAB(v3, v3, 34);
    sub_1006539F(v3, v3, 95);
    sub_100651BD(v3, Source);
  }
  else
  {
    *Source = 0;
  }
  return 0;
}
