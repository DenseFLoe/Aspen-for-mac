BOOL __cdecl sub_1000F4E0(int a1)
{
  return a1 % 4 == 0 && a1 % 100 != 0 || a1 % 400 == 0;
}
