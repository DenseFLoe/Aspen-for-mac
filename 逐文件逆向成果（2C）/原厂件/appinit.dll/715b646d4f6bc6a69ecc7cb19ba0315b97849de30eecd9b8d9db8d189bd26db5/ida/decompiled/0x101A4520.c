int __cdecl sub_101A4520(int a1)
{
  int v1; // eax
  int result; // eax

  v1 = a1;
  if ( a1 == 0 )
    v1 = sub_101D2E40();
  result = (*(int (__cdecl **)(int))(v1 + 4))(v1);
  if ( result == 0 )
  {
    sub_100F7360(14, 111, 65, (int)"crypto\\conf\\conf_lib.c", 186);
    return 0;
  }
  return result;
}
