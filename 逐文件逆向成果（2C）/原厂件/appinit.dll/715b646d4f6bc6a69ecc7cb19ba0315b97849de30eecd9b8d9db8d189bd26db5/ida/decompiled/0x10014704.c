int __cdecl sub_10014704(int a1)
{
  int result; // eax

  result = a1;
  if ( a1 >= 1 && a1 <= 2 || a1 == 8 || a1 == 9 || a1 == 10 )
  {
    if ( a1 == 1 || a1 == 8 || a1 == 9 || a1 == 10 )
    {
      dword_104F6D8C = 0;
    }
    else
    {
      dword_104F6D88 = 0;
      dword_104F6D90 = 0;
    }
    return sub_10015569(a1);
  }
  return result;
}
