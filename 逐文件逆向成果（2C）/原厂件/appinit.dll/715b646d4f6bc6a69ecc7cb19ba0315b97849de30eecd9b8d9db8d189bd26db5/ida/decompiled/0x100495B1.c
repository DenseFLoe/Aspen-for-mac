int __cdecl sub_100495B1(int a1)
{
  int result; // eax

  result = (int)*(&dword_1054F360 + a1);
  if ( result != 0 )
    return *(_DWORD *)(result + 8088);
  return result;
}
