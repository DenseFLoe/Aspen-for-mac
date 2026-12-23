int __cdecl sub_100497C9(int a1)
{
  int result; // eax

  result = (int)*(&dword_1054F360 + a1);
  if ( result != 0 )
    return *(_DWORD *)(result + 8068);
  return result;
}
