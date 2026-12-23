int __cdecl sub_100278AC(unsigned int *a1, int a2)
{
  int result; // eax
  int v3; // eax

  if ( a1 == nullptr )
    return 30;
  *a1 = 0xFFFFFFFF;
  if ( dword_10503428 > 1000 )
    return 31;
  if ( sub_101F47F0() == -1 )
    return 59;
  if ( dword_1040595C == 1 )
  {
    sub_1002788A();
    result = sub_10027796(a1);
    if ( result != 0 )
      return result;
    if ( sub_1005F81F(a2) != 0 )
    {
      v3 = sub_10027874(*a1);
      sub_1003063B(v3, &off_10405B08, 40, 2);
      sub_10015569(3);
      return 40;
    }
    dword_1040595C = 0;
  }
  else
  {
    result = sub_10027796(a1);
    if ( result != 0 )
      return result;
  }
  return 0;
}
