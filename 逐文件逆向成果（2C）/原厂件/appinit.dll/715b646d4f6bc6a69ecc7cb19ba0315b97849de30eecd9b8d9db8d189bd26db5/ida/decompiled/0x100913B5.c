int __cdecl sub_100913B5(int a1, int a2, _DWORD *a3, int a4)
{
  if ( a1 == 0 || a2 == 0 || a3 == nullptr || a4 < 12 )
    return 3501;
  if ( sub_1000FABC() == 2 )
  {
    *a3 = 0;
    a3[1] = 0;
    a3[2] = 0;
  }
  else
  {
    *a3 = 2;
    a3[1] = 2;
    a3[2] = 2;
  }
  return 0;
}
